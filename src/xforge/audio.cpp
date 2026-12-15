#include "xforge/audio.h"

#include <SDL.h>

#define JAR_XM_IMPLEMENTATION
#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wunused-function"
#pragma GCC diagnostic ignored "-Wsign-compare"
#pragma GCC diagnostic ignored "-Wunused-variable"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#pragma GCC diagnostic ignored "-Wimplicit-fallthrough"
#endif
#include "jar_xm.h"
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

#include <algorithm>
#include <cmath>
#include <cstring>

namespace xf {

namespace {

uint16_t rd_u16(const uint8_t* p) {
    return static_cast<uint16_t>(p[0] | (static_cast<uint16_t>(p[1]) << 8));
}

uint32_t rd_u32(const uint8_t* p) {
    return static_cast<uint32_t>(p[0]) |
           (static_cast<uint32_t>(p[1]) << 8) |
           (static_cast<uint32_t>(p[2]) << 16) |
           (static_cast<uint32_t>(p[3]) << 24);
}

} /* namespace */

bool decode_wav_buffer(const std::vector<uint8_t>& data, WavClip& out) {
    if (data.size() < 44) return false;
    if (std::memcmp(data.data(), "RIFF", 4) != 0 ||
        std::memcmp(data.data() + 8, "WAVE", 4) != 0) {
        return false;
    }

    uint16_t audio_fmt = 0;
    uint16_t channels = 0;
    uint32_t sample_rate = 0;
    uint16_t bits_per_sample = 0;
    const uint8_t* pcm_ptr = nullptr;
    uint32_t pcm_size = 0;

    size_t pos = 12;
    while (pos + 8 <= data.size()) {
        const uint32_t chunk_sz = rd_u32(data.data() + pos + 4);
        const uint8_t* body = data.data() + pos + 8;
        if (pos + 8 + chunk_sz > data.size()) break;

        if (std::memcmp(data.data() + pos, "fmt ", 4) == 0 && chunk_sz >= 16) {
            audio_fmt = rd_u16(body + 0);
            channels = rd_u16(body + 2);
            sample_rate = rd_u32(body + 4);
            bits_per_sample = rd_u16(body + 14);
        } else if (std::memcmp(data.data() + pos, "data", 4) == 0) {
            pcm_ptr = body;
            pcm_size = chunk_sz;
        }
        pos += 8 + chunk_sz + (chunk_sz & 1u);
    }

    if (audio_fmt != 1 || !pcm_ptr || pcm_size == 0 || channels == 0 || channels > 2 || sample_rate == 0) {
        return false;
    }

    out.sample_rate = sample_rate;
    out.channels = channels;
    out.samples.clear();

    if (bits_per_sample == 8) {
        out.samples.resize(pcm_size);
        for (uint32_t i = 0; i < pcm_size; ++i) {
            out.samples[i] = (static_cast<float>(pcm_ptr[i]) - 128.0f) / 128.0f;
        }
        return true;
    } else if (bits_per_sample == 16) {
        const uint32_t cnt = pcm_size / 2;
        out.samples.resize(cnt);
        for (uint32_t i = 0; i < cnt; ++i) {
            int16_t s = static_cast<int16_t>(rd_u16(pcm_ptr + i * 2));
            out.samples[i] = static_cast<float>(s) / 32768.0f;
        }
        return true;
    }
    return false;
}

AudioEngine::~AudioEngine() {
    shutdown();
}

bool AudioEngine::init(bool open_device) {
    if (!open_device) return true;
    if (SDL_InitSubSystem(SDL_INIT_AUDIO) != 0) {
        return false;
    }

    SDL_AudioSpec want{};
    want.freq = output_rate_;
    want.format = AUDIO_F32SYS;
    want.channels = 2;
    want.samples = 1024;
    want.callback = &AudioEngine::sdl_audio_callback;
    want.userdata = this;

    SDL_AudioSpec have{};
    device_id_ = SDL_OpenAudioDevice(nullptr, 0, &want, &have, 0);
    if (device_id_ == 0) {
        return false;
    }
    output_rate_ = have.freq;
    SDL_PauseAudioDevice(device_id_, 0);
    return true;
}

void AudioEngine::shutdown() {
    if (device_id_ != 0) {
        SDL_CloseAudioDevice(device_id_);
        device_id_ = 0;
    }
    std::lock_guard<std::mutex> lock(mutex_);
    if (xm_ctx_) {
        jar_xm_free_context(xm_ctx_);
        xm_ctx_ = nullptr;
    }
    voices_.clear();
}

bool AudioEngine::play_xm(const std::vector<uint8_t>& xm_data, const std::string& label) {
    if (xm_data.empty()) return false;
    jar_xm_context_t* next_ctx = nullptr;
    const int rc = jar_xm_create_context_safe(
        &next_ctx,
        reinterpret_cast<const char*>(xm_data.data()),
        xm_data.size(),
        static_cast<uint32_t>(output_rate_));
    if (rc != 0 || !next_ctx) {
        return false;
    }
    jar_xm_set_max_loop_count(next_ctx, 0);

    std::lock_guard<std::mutex> lock(mutex_);
    if (xm_ctx_) {
        jar_xm_free_context(xm_ctx_);
    }
    xm_ctx_ = next_ctx;
    current_track_ = label;
    return true;
}

void AudioEngine::stop_xm() {
    std::lock_guard<std::mutex> lock(mutex_);
    if (xm_ctx_) {
        jar_xm_free_context(xm_ctx_);
        xm_ctx_ = nullptr;
    }
    current_track_.clear();
}

bool AudioEngine::play_wav(const std::vector<uint8_t>& wav_data) {
    WavClip clip;
    if (!decode_wav_buffer(wav_data, clip)) return false;

    std::lock_guard<std::mutex> lock(mutex_);
    if (voices_.size() >= 16) {
        voices_.erase(voices_.begin());
    }
    ActiveVoice v;
    v.clip = std::move(clip);
    v.frame_pos = 0.0;
    v.gain = 1.0f;
    voices_.push_back(std::move(v));
    return true;
}

bool AudioEngine::test_xm_decode(const std::vector<uint8_t>& xm_data) {
    jar_xm_context_t* ctx = nullptr;
    const int rc = jar_xm_create_context_safe(
        &ctx,
        reinterpret_cast<const char*>(xm_data.data()),
        xm_data.size(),
        44100);
    if (rc != 0 || !ctx) return false;
    float tmp[512];
    jar_xm_generate_samples(ctx, tmp, 256);
    jar_xm_free_context(ctx);
    return true;
}

void AudioEngine::sdl_audio_callback(void* userdata, uint8_t* stream, int len) {
    auto* self = static_cast<AudioEngine*>(userdata);
    const int num_frames = len / (2 * static_cast<int>(sizeof(float)));
    self->mix(reinterpret_cast<float*>(stream), num_frames);
}

void AudioEngine::mix(float* out_stereo, int num_frames) {
    std::memset(out_stereo, 0, static_cast<size_t>(num_frames) * 2 * sizeof(float));
    if (muted_) return;

    std::lock_guard<std::mutex> lock(mutex_);
    if (xm_ctx_) {
        jar_xm_generate_samples(xm_ctx_, out_stereo, static_cast<size_t>(num_frames));
        for (int i = 0; i < num_frames * 2; ++i) {
            out_stereo[i] *= bgm_volume_;
        }
    }

    for (size_t vi = 0; vi < voices_.size(); ) {
        auto& v = voices_[vi];
        const size_t total_frames = v.clip.samples.size() / v.clip.channels;
        const double step = static_cast<double>(v.clip.sample_rate) / static_cast<double>(output_rate_);
        for (int i = 0; i < num_frames; ++i) {
            const size_t f0 = static_cast<size_t>(v.frame_pos);
            if (f0 >= total_frames) break;
            float l = 0.0f, r = 0.0f;
            if (v.clip.channels == 1) {
                l = r = v.clip.samples[f0];
            } else {
                l = v.clip.samples[f0 * 2 + 0];
                r = v.clip.samples[f0 * 2 + 1];
            }
            out_stereo[i * 2 + 0] += l * sfx_volume_ * v.gain;
            out_stereo[i * 2 + 1] += r * sfx_volume_ * v.gain;
            v.frame_pos += step;
        }
        if (static_cast<size_t>(v.frame_pos) >= total_frames) {
            voices_.erase(voices_.begin() + static_cast<ptrdiff_t>(vi));
        } else {
            ++vi;
        }
    }

    for (int i = 0; i < num_frames * 2; ++i) {
        out_stereo[i] = std::clamp(out_stereo[i], -1.0f, 1.0f);
    }
}

} /* namespace xf */

#ifndef XF_AUDIO_H
#define XF_AUDIO_H

#include <cstdint>
#include <mutex>
#include <string>
#include <vector>

struct jar_xm_context_s;

namespace xf {

struct WavClip {
    uint32_t sample_rate = 22050;
    uint16_t channels = 1;
    std::vector<float> samples; /* interleaved float [-1, 1] */
};

/* Decode a standard RIFF PCM WAV buffer (8-bit unsigned or 16-bit signed). */
bool decode_wav_buffer(const std::vector<uint8_t>& data, WavClip& out);

/*
 * Native SDL2 audio engine mixing XM tracker BGM (via jar_xm) and WAV SFX/voice
 * one-shots at 44100 Hz stereo float.
 */
class AudioEngine {
public:
    AudioEngine() = default;
    ~AudioEngine();

    bool init(bool open_device = true);
    void shutdown();

    bool play_xm(const std::vector<uint8_t>& xm_data, const std::string& label);
    void stop_xm();

    bool play_wav(const std::vector<uint8_t>& wav_data);

    void set_bgm_volume(float v) { bgm_volume_ = v; }
    void set_sfx_volume(float v) { sfx_volume_ = v; }
    void set_muted(bool m) { muted_ = m; }
    bool is_muted() const { return muted_; }
    const std::string& current_track() const { return current_track_; }

    /* Standalone validation helper (does not require an open audio device). */
    static bool test_xm_decode(const std::vector<uint8_t>& xm_data);

private:
    struct ActiveVoice {
        WavClip clip;
        double frame_pos = 0.0;
        float gain = 1.0f;
    };

    static void sdl_audio_callback(void* userdata, uint8_t* stream, int len);
    void mix(float* out_stereo, int num_frames);

    uint32_t device_id_ = 0;
    int output_rate_ = 44100;
    std::mutex mutex_;
    jar_xm_context_s* xm_ctx_ = nullptr;
    std::string current_track_;
    std::vector<ActiveVoice> voices_;
    float bgm_volume_ = 0.65f;
    float sfx_volume_ = 0.85f;
    bool muted_ = false;
};

} /* namespace xf */

#endif /* XF_AUDIO_H */

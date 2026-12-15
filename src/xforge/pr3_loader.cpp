#include "xforge/pr3_loader.h"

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

float rd_f32(const uint8_t* p) {
    uint32_t u = rd_u32(p);
    float f = 0.0f;
    std::memcpy(&f, &u, sizeof(float));
    return f;
}

} /* namespace */

bool parse_pr3_buffer(const std::vector<uint8_t>& data,
                      const std::string& source_name,
                      Pr3ParticleSpec& out_spec,
                      std::vector<std::string>* out_frames) {
    if (data.size() < 32) return false;
    if (!(data[0] == 'P' && data[1] == 'S' && data[2] == 0x00 && data[3] == 0x03)) {
        return false;
    }

    out_spec = Pr3ParticleSpec{};
    out_spec.source_path = source_name;
    out_spec.version = 3;
    out_spec.flags = rd_u16(data.data() + 4);
    out_spec.emit_rate = 12.0f;
    out_spec.lifetime = 1.2f;
    out_spec.gravity = -9.8f;
    out_spec.size_start = 1.5f;
    out_spec.size_end = 0.25f;

    /* Extract embedded pipe-delimited .pcx/.tga texture names (e.g. "explosion_0001.pcx|...|") */
    std::vector<std::string> frames;
    std::string raw(reinterpret_cast<const char*>(data.data()), data.size());
    size_t search = 0;
    while (search < raw.size()) {
        size_t pcx = raw.find(".pcx", search);
        size_t tga = raw.find(".tga", search);
        size_t hit = std::min(pcx, tga);
        if (hit == std::string::npos) break;

        size_t start = hit;
        while (start > 0) {
            unsigned char c = static_cast<unsigned char>(raw[start - 1]);
            if (std::isalnum(c) || c == '_' || c == '-' || c == '.') {
                --start;
            } else {
                break;
            }
        }
        std::string tex = raw.substr(start, hit + 4 - start);
        if (!tex.empty()) {
            frames.push_back(tex);
        }
        search = hit + 4;
    }

    if (!frames.empty()) {
        out_spec.texture_name = frames.front();
    }
    if (out_frames) {
        *out_frames = std::move(frames);
    }

    /* Read representative float parameters if present in header */
    if (data.size() >= 64) {
        float cand_life = rd_f32(data.data() + 16);
        if (std::isfinite(cand_life) && cand_life > 0.05f && cand_life < 30.0f) {
            out_spec.lifetime = cand_life;
        }
    }
    return true;
}

void Pr3Emitter::update(float dt, const Vec3& origin) {
    for (auto& pt : particles) {
        pt.age += dt;
        pt.vel.y += spec.gravity * dt;
        pt.pos.x += pt.vel.x * dt;
        pt.pos.y += pt.vel.y * dt;
        pt.pos.z += pt.vel.z * dt;
        float t = (pt.max_age > 0.0f) ? (pt.age / pt.max_age) : 1.0f;
        pt.size = spec.size_start + (spec.size_end - spec.size_start) * t;
    }

    size_t write = 0;
    for (size_t i = 0; i < particles.size(); ++i) {
        if (particles[i].age < particles[i].max_age) {
            particles[write++] = particles[i];
        }
    }
    particles.resize(write);

    emit_accum += dt * spec.emit_rate;
    uint32_t seed = static_cast<uint32_t>(particles.size() * 2654435761u + 17u);
    while (emit_accum >= 1.0f && particles.size() < 64) {
        emit_accum -= 1.0f;
        seed = seed * 1664525u + 1013904223u;
        float rx = (static_cast<float>(seed & 0xFFFF) / 32768.0f) - 1.0f;
        seed = seed * 1664525u + 1013904223u;
        float rz = (static_cast<float>(seed & 0xFFFF) / 32768.0f) - 1.0f;
        Pr3Particle np;
        np.pos = origin;
        np.vel = {rx * 4.0f, 6.0f, rz * 4.0f};
        np.age = 0.0f;
        np.max_age = spec.lifetime;
        np.size = spec.size_start;
        particles.push_back(np);
    }
}

} /* namespace xf */

#ifndef XF_PR3_LOADER_H
#define XF_PR3_LOADER_H

#include "xforge/xf_api.h"

#include <cstdint>
#include <string>
#include <vector>

namespace xf {

struct Pr3Particle {
    Vec3 pos;
    Vec3 vel;
    float age = 0.0f;
    float max_age = 1.0f;
    float size = 1.0f;
};

struct Pr3Emitter {
    Pr3ParticleSpec spec;
    std::vector<std::string> frame_textures;
    std::vector<Pr3Particle> particles;
    float emit_accum = 0.0f;

    void update(float dt, const Vec3& origin);
};

/* Parse a Fathammer X-Forge PR3 v3 particle definition ("PS\0\3"). */
bool parse_pr3_buffer(const std::vector<uint8_t>& data,
                      const std::string& source_name,
                      Pr3ParticleSpec& out_spec,
                      std::vector<std::string>* out_frames = nullptr);

} /* namespace xf */

#endif /* XF_PR3_LOADER_H */

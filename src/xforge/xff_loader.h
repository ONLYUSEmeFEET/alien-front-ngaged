#ifndef XF_XFF_LOADER_H
#define XF_XFF_LOADER_H

#include "xforge/xf_api.h"

#include <cstdint>
#include <string>
#include <vector>

namespace xf {

/*
 * Parse a Fathammer X-Forge XFF v2.1 binary buffer into an XffScene.
 * Supports all 20 standard X-Forge chunk types plus Lavastorm's custom
 * Group-derived entity chunks (0x07D0+), and computes world transforms.
 */
bool parse_xff_buffer(const std::vector<uint8_t>& data,
                      const std::string& source_name,
                      XffScene& out_scene,
                      std::string* out_error = nullptr);

/* Matrix / quaternion math helpers (column-major OpenGL layout). */
Mat4 mat4_identity();
Mat4 mat4_mul(const Mat4& a, const Mat4& b);
Mat4 mat4_from_trs(const Vec3& pos, const Quat& rot, const Vec3& scale);
Vec3 mat4_transform_point(const Mat4& m, const Vec3& v);
Vec3 mat4_transform_dir(const Mat4& m, const Vec3& v);

} /* namespace xf */

#endif /* XF_XFF_LOADER_H */

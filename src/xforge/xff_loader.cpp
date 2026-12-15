#include "xforge/xff_loader.h"

#include <cmath>
#include <cstring>
#include <unordered_map>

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

int32_t rd_i32(const uint8_t* p) {
    return static_cast<int32_t>(rd_u32(p));
}

float rd_f32(const uint8_t* p) {
    uint32_t u = rd_u32(p);
    float f = 0.0f;
    std::memcpy(&f, &u, sizeof(float));
    return f;
}

bool rd_pstr(const uint8_t* p, size_t len, size_t& off, std::string& out) {
    if (off >= len) return false;
    const uint8_t n = p[off++];
    if (off + n > len) return false;
    out.assign(reinterpret_cast<const char*>(p + off), n);
    while (!out.empty() && out.back() == '\0') out.pop_back();
    off += n;
    return true;
}

bool rd_trs(const uint8_t* p, size_t len, size_t& off, Vec3& pos, Quat& rot, Vec3& scale) {
    if (off + 40 > len) return false;
    pos.x = rd_f32(p + off + 0);
    pos.y = rd_f32(p + off + 4);
    pos.z = rd_f32(p + off + 8);
    rot.x = rd_f32(p + off + 12);
    rot.y = rd_f32(p + off + 16);
    rot.z = rd_f32(p + off + 20);
    rot.w = rd_f32(p + off + 24);
    scale.x = rd_f32(p + off + 28);
    scale.y = rd_f32(p + off + 32);
    scale.z = rd_f32(p + off + 36);
    off += 40;
    return true;
}

} /* namespace */

Mat4 mat4_identity() {
    Mat4 r;
    std::memset(r.m, 0, sizeof(r.m));
    r.m[0] = r.m[5] = r.m[10] = r.m[15] = 1.0f;
    return r;
}

Mat4 mat4_mul(const Mat4& a, const Mat4& b) {
    Mat4 r;
    for (int col = 0; col < 4; ++col) {
        for (int row = 0; row < 4; ++row) {
            float sum = 0.0f;
            for (int k = 0; k < 4; ++k) {
                sum += a.m[k * 4 + row] * b.m[col * 4 + k];
            }
            r.m[col * 4 + row] = sum;
        }
    }
    return r;
}

Mat4 mat4_from_trs(const Vec3& pos, const Quat& rot, const Vec3& scale) {
    float qx = rot.x, qy = rot.y, qz = rot.z, qw = rot.w;
    const float qlen = std::sqrt(qx * qx + qy * qy + qz * qz + qw * qw);
    if (qlen > 1e-6f) {
        qx /= qlen; qy /= qlen; qz /= qlen; qw /= qlen;
    } else {
        qx = qy = qz = 0.0f; qw = 1.0f;
    }

    const float xx = qx * qx, yy = qy * qy, zz = qz * qz;
    const float xy = qx * qy, xz = qx * qz, yz = qy * qz;
    const float wx = qw * qx, wy = qw * qy, wz = qw * qz;

    Mat4 r = mat4_identity();
    /* Column 0 */
    r.m[0] = (1.0f - 2.0f * (yy + zz)) * scale.x;
    r.m[1] = (2.0f * (xy + wz)) * scale.x;
    r.m[2] = (2.0f * (xz - wy)) * scale.x;
    r.m[3] = 0.0f;
    /* Column 1 */
    r.m[4] = (2.0f * (xy - wz)) * scale.y;
    r.m[5] = (1.0f - 2.0f * (xx + zz)) * scale.y;
    r.m[6] = (2.0f * (yz + wx)) * scale.y;
    r.m[7] = 0.0f;
    /* Column 2 */
    r.m[8]  = (2.0f * (xz + wy)) * scale.z;
    r.m[9]  = (2.0f * (yz - wx)) * scale.z;
    r.m[10] = (1.0f - 2.0f * (xx + yy)) * scale.z;
    r.m[11] = 0.0f;
    /* Column 3 (translation) */
    r.m[12] = pos.x;
    r.m[13] = pos.y;
    r.m[14] = pos.z;
    r.m[15] = 1.0f;
    return r;
}

Vec3 mat4_transform_point(const Mat4& m, const Vec3& v) {
    Vec3 out;
    out.x = m.m[0] * v.x + m.m[4] * v.y + m.m[8]  * v.z + m.m[12];
    out.y = m.m[1] * v.x + m.m[5] * v.y + m.m[9]  * v.z + m.m[13];
    out.z = m.m[2] * v.x + m.m[6] * v.y + m.m[10] * v.z + m.m[14];
    return out;
}

Vec3 mat4_transform_dir(const Mat4& m, const Vec3& v) {
    Vec3 out;
    out.x = m.m[0] * v.x + m.m[4] * v.y + m.m[8]  * v.z;
    out.y = m.m[1] * v.x + m.m[5] * v.y + m.m[9]  * v.z;
    out.z = m.m[2] * v.x + m.m[6] * v.y + m.m[10] * v.z;
    return out;
}

bool parse_xff_buffer(const std::vector<uint8_t>& data,
                      const std::string& source_name,
                      XffScene& out_scene,
                      std::string* out_error) {
    out_scene = XffScene{};
    out_scene.source_path = source_name;

    auto fail = [&](const std::string& msg) {
        if (out_error) *out_error = msg;
        return false;
    };

    std::unordered_map<uint32_t, std::string> pending_user_data;

    size_t pos = 0;
    while (pos + 12 <= data.size()) {
        const uint16_t ctype = rd_u16(data.data() + pos);
        const uint16_t cver = rd_u16(data.data() + pos + 2);
        const uint32_t cid = rd_u32(data.data() + pos + 4);
        const uint32_t csize = rd_u32(data.data() + pos + 8);
        pos += 12;

        if (pos + csize > data.size()) {
            return fail(source_name + ": truncated chunk");
        }
        const uint8_t* p = data.data() + pos;
        pos += csize;

        if (ctype == 0x0002 || ctype == 0x0003 || ctype >= 0x07D0) {
            /* Group, Helper, or Lavastorm custom entity node (all share Group layout) */
            if (csize < 5) continue;
            XffNode node;
            node.id = cid;
            node.parent_id = rd_i32(p);
            node.kind = (ctype == 0x0003) ? XffNodeKind::Helper : XffNodeKind::Group;
            node.raw_chunk_type = ctype;
            size_t o = 4;
            if (!rd_pstr(p, csize, o, node.name)) continue;
            rd_trs(p, csize, o, node.pos, node.rot, node.scale);
            out_scene.nodes.push_back(std::move(node));
        } else if (ctype == 0x0004) {
            /* Mesh */
            if (csize < 7) continue;
            XffNode node;
            node.id = cid;
            node.parent_id = rd_i32(p);
            node.kind = XffNodeKind::Mesh;
            node.raw_chunk_type = ctype;
            size_t o = 4;
            if (!rd_pstr(p, csize, o, node.name)) continue;
            if (o + 2 > csize) continue;
            const uint16_t sub_cnt = rd_u16(p + o);
            o += 2;
            for (uint16_t s = 0; s < sub_cnt; ++s) {
                if (o + 8 > csize) break;
                XffSubmesh sm;
                sm.vb_id = rd_u32(p + o);
                sm.fl_id = rd_i32(p + o + 4);
                o += 8;
                if (cver > 1) {
                    if (o + 4 > csize) break;
                    sm.tib_id = rd_i32(p + o);
                    o += 4;
                }
                if (o + 8 > csize) break;
                sm.mat_id = rd_u32(p + o);
                sm.tex_id = rd_i32(p + o + 4);
                o += 8;
                if (cver > 2) {
                    if (o + 4 > csize) break;
                    sm.refl_tex_id = rd_i32(p + o);
                    o += 4;
                }
                if (o + 9 > csize) break;
                sm.vertex_offset = rd_u32(p + o);
                sm.count = rd_u32(p + o + 4);
                sm.prim_type = p[o + 8];
                o += 9;
                node.submeshes.push_back(sm);
            }
            out_scene.nodes.push_back(std::move(node));
        } else if (ctype == 0x0005) {
            /* Camera */
            if (csize < 9) continue;
            XffNode node;
            node.id = cid;
            node.parent_id = rd_i32(p);
            node.target_id = rd_i32(p + 4);
            node.kind = XffNodeKind::Camera;
            node.raw_chunk_type = ctype;
            size_t o = 8;
            if (!rd_pstr(p, csize, o, node.name)) continue;
            if (o + 40 <= csize) {
                node.pos.x = rd_f32(p + o + 0);
                node.pos.y = rd_f32(p + o + 4);
                node.pos.z = rd_f32(p + o + 8);
                node.rot.x = rd_f32(p + o + 12);
                node.rot.y = rd_f32(p + o + 16);
                node.rot.z = rd_f32(p + o + 20);
                node.rot.w = rd_f32(p + o + 24);
                node.fov_deg = rd_f32(p + o + 28);
                node.near_clip = rd_f32(p + o + 32);
                node.far_clip = rd_f32(p + o + 36);
            }
            out_scene.nodes.push_back(std::move(node));
        } else if (ctype == 0x0007) {
            /* Target */
            if (csize < 5) continue;
            XffNode node;
            node.id = cid;
            node.parent_id = rd_i32(p);
            node.kind = XffNodeKind::Target;
            node.raw_chunk_type = ctype;
            size_t o = 4;
            if (rd_pstr(p, csize, o, node.name) && o + 12 <= csize) {
                node.pos.x = rd_f32(p + o + 0);
                node.pos.y = rd_f32(p + o + 4);
                node.pos.z = rd_f32(p + o + 8);
            }
            out_scene.nodes.push_back(std::move(node));
        } else if (ctype == 0x0008) {
            /* ParticleRef */
            if (csize < 5) continue;
            XffNode node;
            node.id = cid;
            node.parent_id = rd_i32(p);
            node.kind = XffNodeKind::Particle;
            node.raw_chunk_type = ctype;
            size_t o = 4;
            if (rd_pstr(p, csize, o, node.name) && o + 4 <= csize) {
                const float sc = rd_f32(p + o);
                node.scale = {sc, sc, sc};
                o += 4;
                rd_pstr(p, csize, o, node.external_file);
            }
            out_scene.nodes.push_back(std::move(node));
        } else if (ctype == 0x0009) {
            /* Sprite: i32 parent_id, pstr name, float width, float height, pstr tex_file */
            if (csize < 5) continue;
            XffNode node;
            node.id = cid;
            node.parent_id = rd_i32(p);
            node.kind = XffNodeKind::Sprite;
            node.raw_chunk_type = ctype;
            size_t o = 4;
            if (rd_pstr(p, csize, o, node.name) && o + 8 <= csize) {
                const float w = rd_f32(p + o);
                const float h = rd_f32(p + o + 4);
                o += 8;
                node.scale = {w > 0.0f ? w : 4.0f, h > 0.0f ? h : 4.0f, 1.0f};
                rd_pstr(p, csize, o, node.external_file);
                out_scene.nodes.push_back(std::move(node));
            }
        } else if (ctype == 0x03E9) {
            /* VertexBuffer */
            if (csize < 10) continue;
            XffVertexBuffer vb;
            vb.id = cid;
            vb.flags = rd_u32(p);
            vb.stride = rd_u16(p + 4);
            const uint32_t vcount = rd_u32(p + 6);
            size_t o = 10;
            vb.vertices.reserve(vcount);
            for (uint32_t i = 0; i < vcount; ++i) {
                if (o + 12 > csize) break;
                const size_t vstart = o;
                XffVertex v;
                v.x = rd_f32(p + o + 0);
                v.y = rd_f32(p + o + 4);
                v.z = rd_f32(p + o + 8);
                o += 12;
                if ((vb.flags & 1u) && o + 12 <= csize) {
                    v.nx = rd_f32(p + o + 0);
                    v.ny = rd_f32(p + o + 4);
                    v.nz = rd_f32(p + o + 8);
                    o += 12;
                }
                if ((vb.flags & 2u) && o + 4 <= csize) {
                    v.argb = rd_u32(p + o);
                    o += 4;
                }
                if ((vb.flags & 4u) && o + 8 <= csize) {
                    v.u = rd_f32(p + o + 0);
                    v.v = rd_f32(p + o + 4);
                    o += 8;
                }
                if (vb.stride > 0 && vstart + vb.stride <= csize) {
                    o = vstart + vb.stride;
                }
                vb.vertices.push_back(v);
            }
            out_scene.vertex_buffers.push_back(std::move(vb));
        } else if (ctype == 0x03EA) {
            /* FaceList: verified u16 index_count across all 52 AFO XFF files */
            if (csize < 2) continue;
            XffFaceList fl;
            fl.id = cid;
            uint32_t icount = rd_u16(p);
            size_t o = 2;
            if (2 + icount * 2 != csize && csize >= 4) {
                const uint32_t icount32 = rd_u32(p);
                if (4 + icount32 * 2 == csize) {
                    icount = icount32;
                    o = 4;
                }
            }
            fl.indices.reserve(icount);
            for (uint32_t i = 0; i < icount && o + 2 <= csize; ++i, o += 2) {
                fl.indices.push_back(rd_u16(p + o));
            }
            out_scene.face_lists.push_back(std::move(fl));
        } else if (ctype == 0x03EB) {
            /* Material */
            if (csize < 20) continue;
            XffMaterial mat;
            mat.id = cid;
            mat.ambient = rd_u32(p + 0);
            mat.diffuse = rd_u32(p + 4);
            mat.specular = rd_u32(p + 8);
            mat.emissive = rd_u32(p + 12);
            mat.shininess = rd_f32(p + 16);
            if (csize >= 30) {
                mat.flags = rd_u32(p + 20);
                mat.blend_mode = rd_u32(p + 24);
                mat.src_blend = p[28];
                mat.dst_blend = p[29];
            }
            if (cver >= 2 && csize >= 34) {
                mat.alpha = rd_f32(p + 30);
            }
            out_scene.materials.push_back(mat);
        } else if (ctype == 0x03EC) {
            /* Texture */
            size_t o = 0;
            std::string fname;
            if (rd_pstr(p, csize, o, fname)) {
                out_scene.textures.emplace_back(cid, std::move(fname));
            }
        } else if (ctype == 0x03ED) {
            /* Animation node: i32 parent_id, pstr name, 20-byte header, N * 28-byte (pos3 + quat4) keyframes */
            if (csize < 5) continue;
            XffNode node;
            node.id = cid;
            node.parent_id = rd_i32(p);
            node.kind = XffNodeKind::Animation;
            node.raw_chunk_type = ctype;
            size_t o = 4;
            if (rd_pstr(p, csize, o, node.name)) {
                if (o + 20 <= csize) {
                    const uint32_t kf_count = rd_u32(p + o + 16);
                    if (kf_count > 0 && o + 20 + 28 <= csize) {
                        const size_t k0 = o + 20;
                        node.pos.x = rd_f32(p + k0 + 0);
                        node.pos.y = rd_f32(p + k0 + 4);
                        node.pos.z = rd_f32(p + k0 + 8);
                        node.rot.x = rd_f32(p + k0 + 12);
                        node.rot.y = rd_f32(p + k0 + 16);
                        node.rot.z = rd_f32(p + k0 + 20);
                        node.rot.w = rd_f32(p + k0 + 24);
                    }
                }
                out_scene.nodes.push_back(std::move(node));
            }
        } else if (ctype == 0x03EE) {
            /* ExternalXff */
            if (csize < 5) continue;
            XffNode node;
            node.id = cid;
            node.parent_id = rd_i32(p);
            node.kind = XffNodeKind::External;
            node.raw_chunk_type = ctype;
            size_t o = 4;
            if (rd_pstr(p, csize, o, node.name)) {
                rd_trs(p, csize, o, node.pos, node.rot, node.scale);
                rd_pstr(p, csize, o, node.external_file);
            }
            out_scene.nodes.push_back(std::move(node));
        } else if (ctype == 0x03F0) {
            /* TriInfoBuffer */
            if (csize < 6) continue;
            XffTriInfoBuffer tib;
            tib.id = cid;
            const uint16_t tcount = rd_u16(p);
            tib.flags = rd_u32(p + 2);
            size_t o = 6;
            tib.tris.reserve(tcount);
            for (uint16_t t = 0; t < tcount; ++t) {
                XffTriInfo ti;
                if ((tib.flags & 1u) && o + 12 <= csize) {
                    ti.colors[0] = rd_u32(p + o + 0);
                    ti.colors[1] = rd_u32(p + o + 4);
                    ti.colors[2] = rd_u32(p + o + 8);
                    o += 12;
                }
                if ((tib.flags & 2u) && o + 12 <= csize) {
                    ti.normal[0] = rd_f32(p + o + 0);
                    ti.normal[1] = rd_f32(p + o + 4);
                    ti.normal[2] = rd_f32(p + o + 8);
                    o += 12;
                }
                if ((tib.flags & 4u) && o + 24 <= csize) {
                    for (int k = 0; k < 6; ++k) {
                        ti.uv[k] = rd_f32(p + o + k * 4);
                    }
                    o += 24;
                }
                tib.tris.push_back(ti);
            }
            out_scene.tri_info_buffers.push_back(std::move(tib));
        } else if (ctype == 0x03F1) {
            /* UserData */
            if (csize < 8) continue;
            const uint32_t target_id = rd_u32(p);
            const uint32_t dlen = rd_u32(p + 4);
            if (8 + dlen <= csize) {
                std::string txt(reinterpret_cast<const char*>(p + 8), dlen);
                while (!txt.empty() && txt.back() == '\0') txt.pop_back();
                if (!pending_user_data[target_id].empty()) {
                    pending_user_data[target_id] += "; ";
                }
                pending_user_data[target_id] += txt;
            }
        }
    }

    if (pos != data.size()) {
        return fail(source_name + ": trailing unparsed bytes");
    }

    /* Pass 2: attach UserData and compute world transforms */
    std::unordered_map<uint32_t, size_t> id_to_idx;
    id_to_idx.reserve(out_scene.nodes.size());
    for (size_t i = 0; i < out_scene.nodes.size(); ++i) {
        id_to_idx[out_scene.nodes[i].id] = i;
        auto uit = pending_user_data.find(out_scene.nodes[i].id);
        if (uit != pending_user_data.end()) {
            out_scene.nodes[i].user_data = uit->second;
        }
    }

    std::vector<uint8_t> state(out_scene.nodes.size(), 0); /* 0=unvisited, 1=visiting, 2=done */
    auto compute_world = [&](auto&& self, size_t idx) -> void {
        if (state[idx] == 2) return;
        if (state[idx] == 1) {
            out_scene.nodes[idx].world_matrix = mat4_identity();
            return;
        }
        state[idx] = 1;
        auto& n = out_scene.nodes[idx];
        const Mat4 local = mat4_from_trs(n.pos, n.rot, n.scale);
        if (n.parent_id >= 0) {
            auto pit = id_to_idx.find(static_cast<uint32_t>(n.parent_id));
            if (pit != id_to_idx.end()) {
                self(self, pit->second);
                n.world_matrix = mat4_mul(out_scene.nodes[pit->second].world_matrix, local);
                state[idx] = 2;
                return;
            }
        }
        n.world_matrix = local;
        state[idx] = 2;
    };

    for (size_t i = 0; i < out_scene.nodes.size(); ++i) {
        compute_world(compute_world, i);
    }

    return true;
}

} /* namespace xf */

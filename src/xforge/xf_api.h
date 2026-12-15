#ifndef XF_API_H
#define XF_API_H

/*
 * Native Windows Fathammer X-Forge 2.x Runtime API Contract.
 * Derived from the 208 cross-boundary calls from AF.APP game core (0x10000000-0x1002C088)
 * into X-Forge (0x1002C08C-0x100D4768).
 */

#include <cstdint>
#include <string>
#include <vector>

namespace xf {

struct Vec3 {
    float x = 0.0f, y = 0.0f, z = 0.0f;
};

struct Quat {
    float x = 0.0f, y = 0.0f, z = 0.0f, w = 1.0f;
};

struct Mat4 {
    float m[16] = {
        1,0,0,0,
        0,1,0,0,
        0,0,1,0,
        0,0,0,1
    };
};

/* Decoded 32-bit RGBA image (from PCX or TGA) */
struct ImageRGBA {
    int width = 0;
    int height = 0;
    std::vector<uint8_t> pixels; /* RGBA8888, row-major top-to-bottom */
};

/* XFF v2.1 Vertex (Chunk 0x03E9 / FUN_100437D4) */
struct XffVertex {
    float x = 0, y = 0, z = 0;
    float nx = 0, ny = 1, nz = 0;
    uint32_t argb = 0xFFFFFFFFu;
    float u = 0, v = 0;
};

struct XffVertexBuffer {
    uint32_t id = 0;
    uint32_t flags = 0;
    uint16_t stride = 0;
    std::vector<XffVertex> vertices;
};

struct XffFaceList {
    uint32_t id = 0;
    std::vector<uint16_t> indices;
};

struct XffTriInfo {
    uint32_t colors[3] = {0xFFFFFFFFu, 0xFFFFFFFFu, 0xFFFFFFFFu};
    float normal[3] = {0, 1, 0};
    float uv[6] = {0, 0, 0, 0, 0, 0};
};

struct XffTriInfoBuffer {
    uint32_t id = 0;
    uint32_t flags = 0;
    std::vector<XffTriInfo> tris;
};

struct XffMaterial {
    uint32_t id = 0;
    uint32_t ambient = 0xFFFFFFFFu;
    uint32_t diffuse = 0xFFFFFFFFu;
    uint32_t specular = 0;
    uint32_t emissive = 0;
    float shininess = 0.0f;
    uint32_t flags = 0;
    uint32_t blend_mode = 0;
    uint8_t src_blend = 0;
    uint8_t dst_blend = 0;
    float alpha = 1.0f;
};

struct XffSubmesh {
    uint32_t vb_id = 0;
    int32_t  fl_id = -1;
    int32_t  tib_id = -1;
    uint32_t mat_id = 0;
    int32_t  tex_id = -1;
    int32_t  refl_tex_id = -1;
    uint32_t vertex_offset = 0;
    uint32_t count = 0;
    uint8_t  prim_type = 1; /* 1=tri list, 2=tri strip, 3=tri fan */
};

enum class XffNodeKind : uint16_t {
    Group      = 0x0002,
    Helper     = 0x0003,
    Mesh       = 0x0004,
    Camera     = 0x0005,
    Light      = 0x0006,
    Target     = 0x0007,
    Particle   = 0x0008,
    Sprite     = 0x0009,
    Sound      = 0x000A,
    Collision  = 0x000C,
    Animation  = 0x03ED,
    External   = 0x03EE
};

struct XffNode {
    uint32_t id = 0;
    int32_t  parent_id = -1;
    XffNodeKind kind = XffNodeKind::Group;
    uint16_t raw_chunk_type = 0x0002;
    std::string name;
    Vec3 pos;
    Quat rot;
    Vec3 scale{1.0f, 1.0f, 1.0f};
    /* Camera fields (kind == Camera) */
    int32_t target_id = -1;
    float fov_deg = 60.0f;
    float near_clip = 1.0f;
    float far_clip = 5000.0f;
    /* Mesh submeshes (kind == Mesh) */
    std::vector<XffSubmesh> submeshes;
    /* External ref or particle filename */
    std::string external_file;
    /* User property text attached via chunk 0x03F1 */
    std::string user_data;
    /* Computed world transform */
    Mat4 world_matrix;
};

struct XffScene {
    std::string source_path;
    std::vector<XffNode> nodes;
    std::vector<XffVertexBuffer> vertex_buffers;
    std::vector<XffFaceList> face_lists;
    std::vector<XffTriInfoBuffer> tri_info_buffers;
    std::vector<XffMaterial> materials;
    std::vector<std::pair<uint32_t, std::string>> textures; /* (chunk_id, filename) */
};

/* PR3 v3 Particle System (magic "PS\0\3", FUN_1005C694) */
struct Pr3ParticleSpec {
    std::string source_path;
    uint16_t version = 0;
    uint32_t flags = 0;
    float emit_rate = 10.0f;
    float lifetime = 1.0f;
    float gravity = 0.0f;
    float size_start = 1.0f;
    float size_end = 0.5f;
    std::string texture_name;
};

/* Display mode: 16:9 HD + 60 FPS default, live toggle to Authentic 176x208 N-Gage portrait */
enum class DisplayMode {
    WidescreenHD = 0,
    AuthenticNGage176x208 = 1
};

/* Authentic N-Gage digital input actions (no mouse aiming, per locked design spec) */
enum class InputAction : uint8_t {
    Up = 0,
    Down,
    Left,
    Right,
    Fire,
    Missile,
    SoftLeft,
    SoftRight,
    Pause,
    ToggleDisplayMode,
    ToggleDebugOverlay,
    Count
};

} /* namespace xf */

#endif /* XF_API_H */

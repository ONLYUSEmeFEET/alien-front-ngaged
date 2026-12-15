#include "xforge/renderer_gl.h"

#include "xforge/gl_loader.h"
#include "xforge/image_loader.h"
#include "xforge/xff_loader.h"

#define STB_IMAGE_WRITE_IMPLEMENTATION
#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif
#include "stb_image_write.h"
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstdio>
#include <cstring>

namespace xf {

namespace {

constexpr float kPi = 3.14159265358979323846f;
constexpr int kNGageW = 176;
constexpr int kNGageH = 208;

const char* kVert3D = R"GLSL(
#version 330 core
layout(location = 0) in vec3 aPos;
layout(location = 1) in vec3 aNorm;
layout(location = 2) in vec2 aUV;
layout(location = 3) in vec4 aCol;

uniform mat4 uVP;
uniform mat4 uModel;

out vec3 vNorm;
out vec2 vUV;
out vec4 vCol;
out float vDist;

void main() {
    vec4 worldPos = uModel * vec4(aPos, 1.0);
    vec4 clip = uVP * worldPos;
    gl_Position = clip;
    vNorm = mat3(uModel) * aNorm;
    vUV = aUV;
    vCol = aCol;
    vDist = clip.w;
}
)GLSL";

const char* kFrag3D = R"GLSL(
#version 330 core
in vec3 vNorm;
in vec2 vUV;
in vec4 vCol;
in float vDist;

uniform sampler2D uTex;
uniform int uUseTex;
uniform vec4 uTint;
uniform vec3 uFogColor;
uniform float uFogStart;
uniform float uFogEnd;

out vec4 FragColor;

void main() {
    vec4 texCol = (uUseTex != 0) ? texture(uTex, vUV) : vec4(1.0);
    if (texCol.a < 0.1) discard;

    vec3 n = (length(vNorm) > 0.01) ? normalize(vNorm) : vec3(0.0, 1.0, 0.0);
    vec3 lightDir = normalize(vec3(0.45, 0.82, 0.35));
    float ndl = max(dot(n, lightDir), 0.0);
    float hemi = 0.55 + 0.45 * clamp(n.y * 0.5 + 0.5, 0.0, 1.0);
    float shade = clamp(0.45 * hemi + 0.65 * ndl, 0.35, 1.18);

    vec3 rgb = texCol.rgb * vCol.rgb * uTint.rgb * shade;
    float fogT = clamp((vDist - uFogStart) / max(uFogEnd - uFogStart, 1.0), 0.0, 0.60);
    rgb = mix(rgb, uFogColor, fogT);

    FragColor = vec4(rgb, texCol.a * vCol.a * uTint.a);
}
)GLSL";

const char* kVert2D = R"GLSL(
#version 330 core
layout(location = 0) in vec2 aPos;
layout(location = 1) in vec2 aUV;
layout(location = 2) in vec4 aCol;

uniform vec2 uScreen;
out vec2 vUV;
out vec4 vCol;

void main() {
    float ndcX = (aPos.x / uScreen.x) * 2.0 - 1.0;
    float ndcY = 1.0 - (aPos.y / uScreen.y) * 2.0;
    gl_Position = vec4(ndcX, ndcY, 0.0, 1.0);
    vUV = aUV;
    vCol = aCol;
}
)GLSL";

const char* kFrag2D = R"GLSL(
#version 330 core
in vec2 vUV;
in vec4 vCol;
uniform sampler2D uTex;
out vec4 FragColor;

void main() {
    vec4 t = texture(uTex, vUV);
    if (t.a * vCol.a < 0.02) discard;
    FragColor = t * vCol;
}
)GLSL";

uint32_t compile_shader(GLenum type, const char* src) {
    uint32_t s = gl::CreateShader(type);
    gl::ShaderSource(s, 1, &src, nullptr);
    gl::CompileShader(s);
    GLint ok = 0;
    gl::GetShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        char log[1024];
        gl::GetShaderInfoLog(s, sizeof(log), nullptr, log);
        std::fprintf(stderr, "Shader compile error: %s\n", log);
        gl::DeleteShader(s);
        return 0;
    }
    return s;
}

uint32_t link_program(const char* vs_src, const char* fs_src) {
    uint32_t vs = compile_shader(GL_VERTEX_SHADER, vs_src);
    uint32_t fs = compile_shader(GL_FRAGMENT_SHADER, fs_src);
    if (!vs || !fs) return 0;
    uint32_t p = gl::CreateProgram();
    gl::AttachShader(p, vs);
    gl::AttachShader(p, fs);
    gl::LinkProgram(p);
    gl::DeleteShader(vs);
    gl::DeleteShader(fs);
    GLint ok = 0;
    gl::GetProgramiv(p, GL_LINK_STATUS, &ok);
    if (!ok) {
        char log[1024];
        gl::GetProgramInfoLog(p, sizeof(log), nullptr, log);
        std::fprintf(stderr, "Program link error: %s\n", log);
        gl::DeleteProgram(p);
        return 0;
    }
    return p;
}

Mat4 make_perspective(float fov_deg, float aspect, float near_z, float far_z) {
    Mat4 r{};
    std::memset(r.m, 0, sizeof(r.m));
    const float f = 1.0f / std::tan(fov_deg * 0.5f * kPi / 180.0f);
    r.m[0] = f / std::max(aspect, 0.1f);
    r.m[5] = f;
    r.m[10] = (far_z + near_z) / (near_z - far_z);
    r.m[11] = -1.0f;
    r.m[14] = (2.0f * far_z * near_z) / (near_z - far_z);
    return r;
}

Mat4 make_look_at(const Vec3& eye, const Vec3& target, const Vec3& up) {
    auto norm = [](Vec3 v) {
        float l = std::sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
        if (l > 1e-6f) { v.x /= l; v.y /= l; v.z /= l; }
        return v;
    };
    auto cross = [](Vec3 a, Vec3 b) {
        return Vec3{a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
    };
    auto dot = [](Vec3 a, Vec3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; };

    Vec3 f = norm({target.x - eye.x, target.y - eye.y, target.z - eye.z});
    Vec3 s = norm(cross(f, up));
    Vec3 u = cross(s, f);

    Mat4 r = mat4_identity();
    r.m[0] = s.x;  r.m[4] = s.y;  r.m[8]  = s.z;  r.m[12] = -dot(s, eye);
    r.m[1] = u.x;  r.m[5] = u.y;  r.m[9]  = u.z;  r.m[13] = -dot(u, eye);
    r.m[2] = -f.x; r.m[6] = -f.y; r.m[10] = -f.z; r.m[14] = dot(f, eye);
    return r;
}

const uint8_t* glyph_5x7(char c) {
    static const uint8_t kBlank[7] = {0, 0, 0, 0, 0, 0, 0};
    struct Entry { char ch; uint8_t rows[7]; };
    static const Entry kTable[] = {
        {'0', {0x0E,0x11,0x13,0x15,0x19,0x11,0x0E}},
        {'1', {0x04,0x0C,0x04,0x04,0x04,0x04,0x0E}},
        {'2', {0x0E,0x11,0x01,0x06,0x08,0x10,0x1F}},
        {'3', {0x1F,0x02,0x04,0x06,0x01,0x11,0x0E}},
        {'4', {0x02,0x06,0x0A,0x12,0x1F,0x02,0x02}},
        {'5', {0x1F,0x10,0x1E,0x01,0x01,0x11,0x0E}},
        {'6', {0x06,0x08,0x10,0x1E,0x11,0x11,0x0E}},
        {'7', {0x1F,0x01,0x02,0x04,0x08,0x08,0x08}},
        {'8', {0x0E,0x11,0x11,0x0E,0x11,0x11,0x0E}},
        {'9', {0x0E,0x11,0x11,0x0F,0x01,0x02,0x0C}},
        {'A', {0x0E,0x11,0x11,0x1F,0x11,0x11,0x11}},
        {'B', {0x1E,0x11,0x11,0x1E,0x11,0x11,0x1E}},
        {'C', {0x0E,0x11,0x10,0x10,0x10,0x11,0x0E}},
        {'D', {0x1C,0x12,0x11,0x11,0x11,0x12,0x1C}},
        {'E', {0x1F,0x10,0x10,0x1E,0x10,0x10,0x1F}},
        {'F', {0x1F,0x10,0x10,0x1E,0x10,0x10,0x10}},
        {'G', {0x0E,0x11,0x10,0x17,0x11,0x11,0x0F}},
        {'H', {0x11,0x11,0x11,0x1F,0x11,0x11,0x11}},
        {'I', {0x0E,0x04,0x04,0x04,0x04,0x04,0x0E}},
        {'J', {0x07,0x02,0x02,0x02,0x02,0x12,0x0C}},
        {'K', {0x11,0x12,0x14,0x18,0x14,0x12,0x11}},
        {'L', {0x10,0x10,0x10,0x10,0x10,0x10,0x1F}},
        {'M', {0x11,0x1B,0x15,0x15,0x11,0x11,0x11}},
        {'N', {0x11,0x19,0x15,0x13,0x11,0x11,0x11}},
        {'O', {0x0E,0x11,0x11,0x11,0x11,0x11,0x0E}},
        {'P', {0x1E,0x11,0x11,0x1E,0x10,0x10,0x10}},
        {'Q', {0x0E,0x11,0x11,0x11,0x15,0x12,0x0D}},
        {'R', {0x1E,0x11,0x11,0x1E,0x14,0x12,0x11}},
        {'S', {0x0F,0x10,0x10,0x0E,0x01,0x01,0x1E}},
        {'T', {0x1F,0x04,0x04,0x04,0x04,0x04,0x04}},
        {'U', {0x11,0x11,0x11,0x11,0x11,0x11,0x0E}},
        {'V', {0x11,0x11,0x11,0x11,0x11,0x0A,0x04}},
        {'W', {0x11,0x11,0x11,0x15,0x15,0x1B,0x11}},
        {'X', {0x11,0x11,0x0A,0x04,0x0A,0x11,0x11}},
        {'Y', {0x11,0x11,0x0A,0x04,0x04,0x04,0x04}},
        {'Z', {0x1F,0x01,0x02,0x04,0x08,0x10,0x1F}},
        {'.', {0x00,0x00,0x00,0x00,0x00,0x0C,0x0C}},
        {',', {0x00,0x00,0x00,0x00,0x04,0x04,0x08}},
        {':', {0x00,0x0C,0x0C,0x00,0x0C,0x0C,0x00}},
        {'-', {0x00,0x00,0x00,0x1F,0x00,0x00,0x00}},
        {'_', {0x00,0x00,0x00,0x00,0x00,0x00,0x1F}},
        {'/', {0x01,0x02,0x02,0x04,0x08,0x08,0x10}},
        {'|', {0x04,0x04,0x04,0x04,0x04,0x04,0x04}},
        {'[', {0x0E,0x08,0x08,0x08,0x08,0x08,0x0E}},
        {']', {0x0E,0x02,0x02,0x02,0x02,0x02,0x0E}},
        {'(', {0x02,0x04,0x08,0x08,0x08,0x04,0x02}},
        {')', {0x08,0x04,0x02,0x02,0x02,0x04,0x08}},
        {'+', {0x00,0x04,0x04,0x1F,0x04,0x04,0x00}},
        {'=', {0x00,0x00,0x1F,0x00,0x1F,0x00,0x00}},
        {'!', {0x04,0x04,0x04,0x04,0x04,0x00,0x04}},
        {'%', {0x19,0x19,0x02,0x04,0x08,0x13,0x13}},
        {'>', {0x10,0x08,0x04,0x02,0x04,0x08,0x10}},
        {'<', {0x02,0x04,0x08,0x10,0x08,0x04,0x02}},
        {'#', {0x0A,0x1F,0x0A,0x0A,0x1F,0x0A,0x00}},
    };
    char u = static_cast<char>(std::toupper(static_cast<unsigned char>(c)));
    for (const auto& e : kTable) {
        if (e.ch == u) return e.rows;
    }
    return kBlank;
}

uint32_t build_font_atlas() {
    const int W = 128, H = 64;
    std::vector<uint8_t> px(W * H * 4, 0);
    for (int ch = 32; ch < 96; ++ch) {
        const int idx = ch - 32;
        const int gx = (idx % 16) * 8;
        const int gy = (idx / 16) * 8;
        const uint8_t* rows = glyph_5x7(static_cast<char>(ch));
        for (int r = 0; r < 7; ++r) {
            for (int c = 0; c < 5; ++c) {
                if (rows[r] & (1 << (4 - c))) {
                    const int x = gx + c + 1;
                    const int y = gy + r;
                    uint8_t* p = px.data() + (y * W + x) * 4;
                    p[0] = p[1] = p[2] = p[3] = 255;
                }
            }
        }
    }
    uint32_t tex = 0;
    glGenTextures(1, &tex);
    glBindTexture(GL_TEXTURE_2D, tex);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, W, H, 0, GL_RGBA, GL_UNSIGNED_BYTE, px.data());
    return tex;
}

void unpack_argb(uint32_t argb, float& r, float& g, float& b, float& a) {
    uint8_t aa = static_cast<uint8_t>((argb >> 24) & 0xFF);
    uint8_t rr = static_cast<uint8_t>((argb >> 16) & 0xFF);
    uint8_t gg = static_cast<uint8_t>((argb >> 8) & 0xFF);
    uint8_t bb = static_cast<uint8_t>(argb & 0xFF);
    r = rr / 255.0f;
    g = gg / 255.0f;
    b = bb / 255.0f;
    a = (aa == 0) ? 1.0f : (aa / 255.0f);
}

} /* namespace */

RendererGL::~RendererGL() {
    shutdown();
}

bool RendererGL::init(int window_w, int window_h) {
    win_w_ = window_w;
    win_h_ = window_h;

    if (!gl::load_gl33()) {
        std::fprintf(stderr, "Failed to load OpenGL 3.3 Core functions\n");
        return false;
    }

    prog_3d_ = link_program(kVert3D, kFrag3D);
    prog_2d_ = link_program(kVert2D, kFrag2D);
    if (!prog_3d_ || !prog_2d_) return false;

    const uint8_t white[4] = {255, 255, 255, 255};
    glGenTextures(1, &white_tex_);
    glBindTexture(GL_TEXTURE_2D, white_tex_);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 1, 1, 0, GL_RGBA, GL_UNSIGNED_BYTE, white);

    font_tex_ = build_font_atlas();

    gl::GenVertexArrays(1, &vao_2d_);
    gl::GenBuffers(1, &vbo_2d_);
    gl::BindVertexArray(vao_2d_);
    gl::BindBuffer(GL_ARRAY_BUFFER, vbo_2d_);
    gl::EnableVertexAttribArray(0);
    gl::VertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex2D), reinterpret_cast<void*>(0));
    gl::EnableVertexAttribArray(1);
    gl::VertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex2D), reinterpret_cast<void*>(8));
    gl::EnableVertexAttribArray(2);
    gl::VertexAttribPointer(2, 4, GL_FLOAT, GL_FALSE, sizeof(Vertex2D), reinterpret_cast<void*>(16));

    gl::GenVertexArrays(1, &vao_dbg_);
    gl::GenBuffers(1, &vbo_dbg_);
    gl::BindVertexArray(vao_dbg_);
    gl::BindBuffer(GL_ARRAY_BUFFER, vbo_dbg_);
    gl::EnableVertexAttribArray(0);
    gl::VertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(GpuVertex), reinterpret_cast<void*>(0));
    gl::EnableVertexAttribArray(1);
    gl::VertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, sizeof(GpuVertex), reinterpret_cast<void*>(12));
    gl::EnableVertexAttribArray(2);
    gl::VertexAttribPointer(2, 2, GL_FLOAT, GL_FALSE, sizeof(GpuVertex), reinterpret_cast<void*>(24));
    gl::EnableVertexAttribArray(3);
    gl::VertexAttribPointer(3, 4, GL_FLOAT, GL_FALSE, sizeof(GpuVertex), reinterpret_cast<void*>(32));
    gl::BindVertexArray(0);

    gl::GenFramebuffers(1, &ngage_fbo_);
    gl::BindFramebuffer(GL_FRAMEBUFFER, ngage_fbo_);
    glGenTextures(1, &ngage_color_tex_);
    glBindTexture(GL_TEXTURE_2D, ngage_color_tex_);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, kNGageW, kNGageH, 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    gl::FramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, ngage_color_tex_, 0);

    gl::GenRenderbuffers(1, &ngage_depth_rbo_);
    gl::BindRenderbuffer(GL_RENDERBUFFER, ngage_depth_rbo_);
    gl::RenderbufferStorage(GL_RENDERBUFFER, GL_DEPTH24_STENCIL8, kNGageW, kNGageH);
    gl::FramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_STENCIL_ATTACHMENT, GL_RENDERBUFFER, ngage_depth_rbo_);
    gl::BindFramebuffer(GL_FRAMEBUFFER, 0);

    return true;
}

void RendererGL::shutdown() {
    clear_scene();
    clear_models();
    for (auto& kv : tex_cache_) {
        if (kv.second && kv.second != white_tex_) glDeleteTextures(1, &kv.second);
    }
    tex_cache_.clear();
    for (auto& kv : ui_tex_cache_) {
        if (kv.second.gl_id && kv.second.gl_id != white_tex_) glDeleteTextures(1, &kv.second.gl_id);
    }
    ui_tex_cache_.clear();
    if (ngage_depth_rbo_) { gl::DeleteRenderbuffers(1, &ngage_depth_rbo_); ngage_depth_rbo_ = 0; }
    if (ngage_color_tex_) { glDeleteTextures(1, &ngage_color_tex_); ngage_color_tex_ = 0; }
    if (ngage_fbo_) { gl::DeleteFramebuffers(1, &ngage_fbo_); ngage_fbo_ = 0; }
    if (vbo_dbg_) { gl::DeleteBuffers(1, &vbo_dbg_); vbo_dbg_ = 0; }
    if (vao_dbg_) { gl::DeleteVertexArrays(1, &vao_dbg_); vao_dbg_ = 0; }
    if (vbo_2d_) { gl::DeleteBuffers(1, &vbo_2d_); vbo_2d_ = 0; }
    if (vao_2d_) { gl::DeleteVertexArrays(1, &vao_2d_); vao_2d_ = 0; }
    if (font_tex_) { glDeleteTextures(1, &font_tex_); font_tex_ = 0; }
    if (white_tex_) { glDeleteTextures(1, &white_tex_); white_tex_ = 0; }
    if (prog_2d_) { gl::DeleteProgram(prog_2d_); prog_2d_ = 0; }
    if (prog_3d_) { gl::DeleteProgram(prog_3d_); prog_3d_ = 0; }
}

void RendererGL::resize(int window_w, int window_h) {
    win_w_ = std::max(1, window_w);
    win_h_ = std::max(1, window_h);
}

void RendererGL::clear_scene() {
    for (auto& b : batches_) {
        if (b.vbo) gl::DeleteBuffers(1, &b.vbo);
        if (b.vao) gl::DeleteVertexArrays(1, &b.vao);
    }
    batches_.clear();
    markers_.clear();
}

void RendererGL::clear_models() {
    for (auto& m : models_) {
        for (auto& b : m.batches) {
            if (b.vbo) gl::DeleteBuffers(1, &b.vbo);
            if (b.vao) gl::DeleteVertexArrays(1, &b.vao);
        }
    }
    models_.clear();
    model_map_.clear();
}

int RendererGL::load_model(const std::string& xff_name, const Vfs& vfs) {
    std::string key = xff_name;
    std::transform(key.begin(), key.end(), key.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    auto it = model_map_.find(key);
    if (it != model_map_.end()) return it->second;

    std::vector<uint8_t> raw;
    if (!vfs.read_file(xff_name, raw)) return -1;
    XffScene sc;
    if (!parse_xff_buffer(raw, xff_name, sc)) return -1;

    CachedModel cm;
    cm.name = xff_name;
    SceneGpuStats dummy;
    bool binit = false;
    append_scene_recursive(sc, mat4_identity(), vfs, 0, cm.batches, nullptr, dummy, binit);

    int handle = static_cast<int>(models_.size());
    models_.push_back(std::move(cm));
    model_map_[key] = handle;
    return handle;
}

UiTexture RendererGL::load_ui_texture(const std::string& filename, const Vfs& vfs, bool colorkey) {
    std::string key = filename + (colorkey ? "|ck" : "|op");
    std::transform(key.begin(), key.end(), key.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    auto it = ui_tex_cache_.find(key);
    if (it != ui_tex_cache_.end()) return it->second;

    UiTexture res{};
    std::vector<uint8_t> raw;
    if (!vfs.read_file(filename, raw)) {
        ui_tex_cache_[key] = res;
        return res;
    }
    ImageRGBA img;
    if (!decode_image_by_name(filename, raw, img, colorkey) || img.width <= 0 || img.height <= 0) {
        ui_tex_cache_[key] = res;
        return res;
    }
    uint32_t tex = 0;
    glGenTextures(1, &tex);
    glBindTexture(GL_TEXTURE_2D, tex);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, img.width, img.height, 0, GL_RGBA, GL_UNSIGNED_BYTE, img.pixels.data());

    res.gl_id = tex;
    res.width = img.width;
    res.height = img.height;
    ui_tex_cache_[key] = res;
    return res;
}

uint32_t RendererGL::get_or_load_texture(const std::string& filename, const Vfs& vfs, bool& found) {
    found = false;
    if (filename.empty()) return white_tex_;
    std::string key = filename;
    std::transform(key.begin(), key.end(), key.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    auto it = tex_cache_.find(key);
    if (it != tex_cache_.end()) {
        found = (it->second != white_tex_);
        return it->second;
    }

    std::vector<uint8_t> raw;
    if (!vfs.read_file(filename, raw)) {
        tex_cache_[key] = white_tex_;
        return white_tex_;
    }

    ImageRGBA img;
    if (!decode_image_by_name(filename, raw, img, true) || img.width <= 0 || img.height <= 0) {
        tex_cache_[key] = white_tex_;
        return white_tex_;
    }

    uint32_t tex = 0;
    glGenTextures(1, &tex);
    glBindTexture(GL_TEXTURE_2D, tex);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, img.width, img.height, 0, GL_RGBA, GL_UNSIGNED_BYTE, img.pixels.data());
    gl::GenerateMipmap(GL_TEXTURE_2D);

    tex_cache_[key] = tex;
    found = true;
    return tex;
}

SceneGpuStats RendererGL::upload_scene(const XffScene& scene, const Vfs& vfs) {
    clear_scene();
    SceneGpuStats stats;
    bool bounds_init = false;
    append_scene_recursive(scene, mat4_identity(), vfs, 0, batches_, &markers_, stats, bounds_init);
    stats.draw_batches = static_cast<int>(batches_.size());
    stats.helper_markers = static_cast<int>(markers_.size());
    return stats;
}

void RendererGL::append_scene_recursive(const XffScene& scene,
                                        const Mat4& parent_xform,
                                        const Vfs& vfs,
                                        int depth,
                                        std::vector<DrawBatch>& out_batches,
                                        std::vector<DebugMarker>* out_markers,
                                        SceneGpuStats& stats,
                                        bool& bounds_init) {
    if (depth > 4) return;

    std::unordered_map<uint32_t, const XffVertexBuffer*> vbs;
    for (const auto& vb : scene.vertex_buffers) vbs[vb.id] = &vb;
    std::unordered_map<uint32_t, const XffFaceList*> fls;
    for (const auto& fl : scene.face_lists) fls[fl.id] = &fl;
    std::unordered_map<uint32_t, const XffTriInfoBuffer*> tibs;
    for (const auto& tib : scene.tri_info_buffers) tibs[tib.id] = &tib;
    std::unordered_map<uint32_t, const XffMaterial*> mats;
    for (const auto& m : scene.materials) mats[m.id] = &m;
    std::unordered_map<uint32_t, std::string> tex_names;
    for (const auto& kv : scene.textures) tex_names[kv.first] = kv.second;
    std::unordered_map<uint32_t, const XffNode*> node_by_id;
    for (const auto& n : scene.nodes) node_by_id[n.id] = &n;

    for (const auto& node : scene.nodes) {
        const Mat4 world = mat4_mul(parent_xform, node.world_matrix);
        const Vec3 wpos = mat4_transform_point(world, {0, 0, 0});

        if (node.kind == XffNodeKind::Camera && !stats.has_scene_camera && depth == 0) {
            stats.has_scene_camera = true;
            stats.scene_cam_pos = wpos;
            stats.scene_cam_fov = (node.fov_deg > 10.0f && node.fov_deg < 130.0f) ? node.fov_deg : 60.0f;
            if (node.target_id >= 0) {
                auto tit = node_by_id.find(static_cast<uint32_t>(node.target_id));
                if (tit != node_by_id.end()) {
                    const Mat4 tw = mat4_mul(parent_xform, tit->second->world_matrix);
                    stats.scene_cam_target = mat4_transform_point(tw, {0, 0, 0});
                }
            }
        }

        if (out_markers && (node.raw_chunk_type >= 0x07D0 || !node.user_data.empty())) {
            std::string lname = node.name;
            std::transform(lname.begin(), lname.end(), lname.begin(),
                           [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
            if (lname.find("army_spawn") != std::string::npos) {
                out_markers->push_back({wpos, 0.2f, 1.0f, 0.35f, node.name});
            } else if (lname.find("alien_spawn") != std::string::npos) {
                out_markers->push_back({wpos, 1.0f, 0.2f, 0.85f, node.name});
            } else if (lname.find("spawn") != std::string::npos) {
                out_markers->push_back({wpos, 1.0f, 0.65f, 0.15f, node.name});
            } else if (lname.find("door") != std::string::npos || !node.user_data.empty()) {
                out_markers->push_back({wpos, 0.2f, 0.85f, 1.0f, node.name});
            }
        }

        if (node.kind == XffNodeKind::External && !node.external_file.empty()) {
            std::vector<uint8_t> sub_raw;
            if (vfs.read_file(node.external_file, sub_raw)) {
                XffScene sub_scene;
                if (parse_xff_buffer(sub_raw, node.external_file, sub_scene)) {
                    append_scene_recursive(sub_scene, world, vfs, depth + 1, out_batches, out_markers, stats, bounds_init);
                }
            }
            continue;
        }

        if (node.kind == XffNodeKind::Sprite && !node.external_file.empty()) {
            bool has_tex = false;
            const uint32_t tex_id = get_or_load_texture(node.external_file, vfs, has_tex);
            if (has_tex) stats.textures_loaded++;
            else stats.textures_missing++;

            const float hw = std::max(0.5f, node.scale.x * 0.5f);
            const float hh = std::max(0.5f, node.scale.y * 0.5f);
            const Vec3 c = wpos;
            std::vector<GpuVertex> qv;
            auto emit_quad = [&](const Vec3& rx, const Vec3& uy) {
                Vec3 p0{c.x - rx.x + uy.x, c.y - rx.y + uy.y, c.z - rx.z + uy.z};
                Vec3 p1{c.x + rx.x + uy.x, c.y + rx.y + uy.y, c.z + rx.z + uy.z};
                Vec3 p2{c.x + rx.x - uy.x, c.y + rx.y - uy.y, c.z + rx.z - uy.z};
                Vec3 p3{c.x - rx.x - uy.x, c.y - rx.y - uy.y, c.z - rx.z - uy.z};
                Vec3 pts[4] = {p0, p1, p2, p3};
                for (const auto& pt : pts) {
                    if (!bounds_init) { stats.bounds_min = stats.bounds_max = pt; bounds_init = true; }
                    else {
                        stats.bounds_min.x = std::min(stats.bounds_min.x, pt.x);
                        stats.bounds_min.y = std::min(stats.bounds_min.y, pt.y);
                        stats.bounds_min.z = std::min(stats.bounds_min.z, pt.z);
                        stats.bounds_max.x = std::max(stats.bounds_max.x, pt.x);
                        stats.bounds_max.y = std::max(stats.bounds_max.y, pt.y);
                        stats.bounds_max.z = std::max(stats.bounds_max.z, pt.z);
                    }
                }
                qv.push_back({p0.x, p0.y, p0.z, 0, 1, 0, 0, 0, 1, 1, 1, 1});
                qv.push_back({p1.x, p1.y, p1.z, 0, 1, 0, 1, 0, 1, 1, 1, 1});
                qv.push_back({p2.x, p2.y, p2.z, 0, 1, 0, 1, 1, 1, 1, 1, 1});
                qv.push_back({p0.x, p0.y, p0.z, 0, 1, 0, 0, 0, 1, 1, 1, 1});
                qv.push_back({p2.x, p2.y, p2.z, 0, 1, 0, 1, 1, 1, 1, 1, 1});
                qv.push_back({p3.x, p3.y, p3.z, 0, 1, 0, 0, 1, 1, 1, 1, 1});
            };
            emit_quad({hw, 0, 0}, {0, hh, 0});
            emit_quad({0, 0, hw}, {0, hh, 0});

            DrawBatch batch;
            batch.vertex_count = static_cast<int>(qv.size());
            batch.texture = tex_id;
            batch.has_texture = has_tex;
            batch.mat_alpha = 1.0f;
            batch.alpha_blend = false;
            gl::GenVertexArrays(1, &batch.vao);
            gl::GenBuffers(1, &batch.vbo);
            gl::BindVertexArray(batch.vao);
            gl::BindBuffer(GL_ARRAY_BUFFER, batch.vbo);
            gl::BufferData(GL_ARRAY_BUFFER, static_cast<GLsizeiptr>(qv.size() * sizeof(GpuVertex)),
                           qv.data(), GL_STATIC_DRAW);
            gl::EnableVertexAttribArray(0);
            gl::VertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(GpuVertex), reinterpret_cast<void*>(0));
            gl::EnableVertexAttribArray(1);
            gl::VertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, sizeof(GpuVertex), reinterpret_cast<void*>(12));
            gl::EnableVertexAttribArray(2);
            gl::VertexAttribPointer(2, 2, GL_FLOAT, GL_FALSE, sizeof(GpuVertex), reinterpret_cast<void*>(24));
            gl::EnableVertexAttribArray(3);
            gl::VertexAttribPointer(3, 4, GL_FLOAT, GL_FALSE, sizeof(GpuVertex), reinterpret_cast<void*>(32));
            gl::BindVertexArray(0);
            stats.triangles += batch.vertex_count / 3;
            out_batches.push_back(batch);
            continue;
        }

        if (node.kind != XffNodeKind::Mesh) continue;

        std::string lname = node.name;
        std::transform(lname.begin(), lname.end(), lname.begin(),
                       [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
        if (lname.find("collision") != std::string::npos) continue;

        for (const auto& sm : node.submeshes) {
            auto vbit = vbs.find(sm.vb_id);
            if (vbit == vbs.end() || vbit->second->vertices.empty()) continue;
            const XffVertexBuffer& vb = *vbit->second;

            const XffFaceList* fl = nullptr;
            if (sm.fl_id >= 0) {
                auto flit = fls.find(static_cast<uint32_t>(sm.fl_id));
                if (flit != fls.end()) fl = flit->second;
            }
            const XffTriInfoBuffer* tib = nullptr;
            if (sm.tib_id >= 0) {
                auto tibit = tibs.find(static_cast<uint32_t>(sm.tib_id));
                if (tibit != tibs.end()) tib = tibit->second;
            }
            const XffMaterial* mat = nullptr;
            auto mit = mats.find(sm.mat_id);
            if (mit != mats.end()) mat = mit->second;

            std::vector<uint32_t> tri_indices;
            auto get_idx = [&](uint32_t k) -> uint32_t {
                return fl ? fl->indices[k] : (sm.vertex_offset + k);
            };
            const uint32_t idx_count = fl ? static_cast<uint32_t>(fl->indices.size())
                                          : std::min<uint32_t>(sm.count, static_cast<uint32_t>(vb.vertices.size() - sm.vertex_offset));

            if (sm.prim_type == 1) {
                for (uint32_t i = 0; i + 2 < idx_count; i += 3) {
                    tri_indices.push_back(get_idx(i));
                    tri_indices.push_back(get_idx(i + 1));
                    tri_indices.push_back(get_idx(i + 2));
                }
            } else if (sm.prim_type == 2) {
                for (uint32_t i = 0; i + 2 < idx_count; ++i) {
                    uint32_t a = get_idx(i), b = get_idx(i + 1), c = get_idx(i + 2);
                    if (a == b || b == c || a == c) continue;
                    if (i & 1u) std::swap(b, c);
                    tri_indices.push_back(a); tri_indices.push_back(b); tri_indices.push_back(c);
                }
            } else if (sm.prim_type == 3 && idx_count >= 3) {
                uint32_t root = get_idx(0);
                for (uint32_t i = 1; i + 1 < idx_count; ++i) {
                    tri_indices.push_back(root);
                    tri_indices.push_back(get_idx(i));
                    tri_indices.push_back(get_idx(i + 1));
                }
            }

            if (tri_indices.empty()) continue;

            float mr = 1.0f, mg = 1.0f, mb = 1.0f, ma = 1.0f;
            float mat_alpha = 1.0f;
            if (mat) {
                unpack_argb(mat->diffuse, mr, mg, mb, ma);
                if (mr < 0.08f && mg < 0.08f && mb < 0.08f) mr = mg = mb = 1.0f;
                if (mat->alpha > 0.01f && mat->alpha <= 1.0f) mat_alpha = mat->alpha;
            }

            uint32_t tex_id = white_tex_;
            bool has_tex = false;
            if (sm.tex_id >= 0) {
                auto tit = tex_names.find(static_cast<uint32_t>(sm.tex_id));
                if (tit != tex_names.end()) {
                    tex_id = get_or_load_texture(tit->second, vfs, has_tex);
                    if (has_tex) stats.textures_loaded++;
                    else stats.textures_missing++;
                }
            }

            std::vector<GpuVertex> gpu_verts;
            gpu_verts.reserve(tri_indices.size());
            const size_t tri_cnt = tri_indices.size() / 3;
            for (size_t t = 0; t < tri_cnt; ++t) {
                const uint32_t i0 = tri_indices[t * 3 + 0];
                const uint32_t i1 = tri_indices[t * 3 + 1];
                const uint32_t i2 = tri_indices[t * 3 + 2];
                if (i0 >= vb.vertices.size() || i1 >= vb.vertices.size() || i2 >= vb.vertices.size()) continue;

                const XffVertex* vs[3] = {&vb.vertices[i0], &vb.vertices[i1], &vb.vertices[i2]};
                Vec3 wp[3];
                for (int k = 0; k < 3; ++k) {
                    wp[k] = mat4_transform_point(world, {vs[k]->x, vs[k]->y, vs[k]->z});
                    if (!bounds_init) { stats.bounds_min = stats.bounds_max = wp[k]; bounds_init = true; }
                    else {
                        stats.bounds_min.x = std::min(stats.bounds_min.x, wp[k].x);
                        stats.bounds_min.y = std::min(stats.bounds_min.y, wp[k].y);
                        stats.bounds_min.z = std::min(stats.bounds_min.z, wp[k].z);
                        stats.bounds_max.x = std::max(stats.bounds_max.x, wp[k].x);
                        stats.bounds_max.y = std::max(stats.bounds_max.y, wp[k].y);
                        stats.bounds_max.z = std::max(stats.bounds_max.z, wp[k].z);
                    }
                }

                Vec3 e1{wp[1].x - wp[0].x, wp[1].y - wp[0].y, wp[1].z - wp[0].z};
                Vec3 e2{wp[2].x - wp[0].x, wp[2].y - wp[0].y, wp[2].z - wp[0].z};
                Vec3 fn{e1.y * e2.z - e1.z * e2.y, e1.z * e2.x - e1.x * e2.z, e1.x * e2.y - e1.y * e2.x};
                float flen = std::sqrt(fn.x * fn.x + fn.y * fn.y + fn.z * fn.z);
                if (flen > 1e-6f) { fn.x /= flen; fn.y /= flen; fn.z /= flen; }
                else { fn = {0.0f, 1.0f, 0.0f}; }

                const XffTriInfo* ti = (tib && t < tib->tris.size()) ? &tib->tris[t] : nullptr;

                for (int k = 0; k < 3; ++k) {
                    GpuVertex gv{};
                    gv.x = wp[k].x; gv.y = wp[k].y; gv.z = wp[k].z;
                    if (vb.flags & 1u) {
                        Vec3 wn = mat4_transform_dir(world, {vs[k]->nx, vs[k]->ny, vs[k]->nz});
                        float nl = std::sqrt(wn.x * wn.x + wn.y * wn.y + wn.z * wn.z);
                        if (nl > 1e-5f) { gv.nx = wn.x / nl; gv.ny = wn.y / nl; gv.nz = wn.z / nl; }
                        else { gv.nx = fn.x; gv.ny = fn.y; gv.nz = fn.z; }
                    } else if (ti && (tib->flags & 2u)) {
                        Vec3 wn = mat4_transform_dir(world, {ti->normal[0], ti->normal[1], ti->normal[2]});
                        float nl = std::sqrt(wn.x * wn.x + wn.y * wn.y + wn.z * wn.z);
                        if (nl > 1e-5f) { gv.nx = wn.x / nl; gv.ny = wn.y / nl; gv.nz = wn.z / nl; }
                        else { gv.nx = fn.x; gv.ny = fn.y; gv.nz = fn.z; }
                    } else {
                        gv.nx = fn.x; gv.ny = fn.y; gv.nz = fn.z;
                    }

                    if (ti && (tib->flags & 4u)) {
                        gv.u = ti->uv[k * 2 + 0]; gv.v = ti->uv[k * 2 + 1];
                    } else if (vb.flags & 4u) {
                        gv.u = vs[k]->u; gv.v = vs[k]->v;
                    } else {
                        gv.u = 0.0f; gv.v = 0.0f;
                    }

                    float vr = 1.0f, vg = 1.0f, vb_c = 1.0f, va = 1.0f;
                    if (ti && (tib->flags & 1u)) unpack_argb(ti->colors[k], vr, vg, vb_c, va);
                    else if (vb.flags & 2u) unpack_argb(vs[k]->argb, vr, vg, vb_c, va);
                    gv.r = has_tex ? vr : (vr * mr);
                    gv.g = has_tex ? vg : (vg * mg);
                    gv.b = has_tex ? vb_c : (vb_c * mb);
                    gv.a = va;
                    gpu_verts.push_back(gv);
                }
            }

            if (gpu_verts.empty()) continue;

            DrawBatch batch;
            batch.vertex_count = static_cast<int>(gpu_verts.size());
            batch.texture = tex_id;
            batch.has_texture = has_tex;
            batch.mat_alpha = mat_alpha;
            /* In X-Forge, blend_mode == 1 is standard opaque; only true translucent/additive materials disable depth writes */
            batch.additive = (mat && mat->src_blend == 1 && mat->dst_blend == 1);
            batch.alpha_blend = (mat && (mat_alpha < 0.98f || batch.additive));

            gl::GenVertexArrays(1, &batch.vao);
            gl::GenBuffers(1, &batch.vbo);
            gl::BindVertexArray(batch.vao);
            gl::BindBuffer(GL_ARRAY_BUFFER, batch.vbo);
            gl::BufferData(GL_ARRAY_BUFFER, static_cast<GLsizeiptr>(gpu_verts.size() * sizeof(GpuVertex)),
                           gpu_verts.data(), GL_STATIC_DRAW);
            gl::EnableVertexAttribArray(0);
            gl::VertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(GpuVertex), reinterpret_cast<void*>(0));
            gl::EnableVertexAttribArray(1);
            gl::VertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, sizeof(GpuVertex), reinterpret_cast<void*>(12));
            gl::EnableVertexAttribArray(2);
            gl::VertexAttribPointer(2, 2, GL_FLOAT, GL_FALSE, sizeof(GpuVertex), reinterpret_cast<void*>(24));
            gl::EnableVertexAttribArray(3);
            gl::VertexAttribPointer(3, 4, GL_FLOAT, GL_FALSE, sizeof(GpuVertex), reinterpret_cast<void*>(32));
            gl::BindVertexArray(0);

            stats.triangles += batch.vertex_count / 3;
            out_batches.push_back(batch);
        }
    }
}

void RendererGL::begin_frame(DisplayMode mode, float clear_r, float clear_g, float clear_b) {
    active_mode_ = mode;
    queue_2d_verts_.clear();
    queue_2d_cmds_.clear();

    if (mode == DisplayMode::WidescreenHD) {
        active_w_ = win_w_;
        active_h_ = win_h_;
        gl::BindFramebuffer(GL_FRAMEBUFFER, 0);
    } else {
        active_w_ = kNGageW;
        active_h_ = kNGageH;
        gl::BindFramebuffer(GL_FRAMEBUFFER, ngage_fbo_);
    }
    glViewport(0, 0, active_w_, active_h_);
    glClearColor(clear_r, clear_g, clear_b, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
}

void RendererGL::draw_batches(const std::vector<DrawBatch>& batches,
                              const Mat4& vp,
                              const Mat4& model,
                              float tr, float tg, float tb, float ta) {
    gl::UniformMatrix4fv(gl::GetUniformLocation(prog_3d_, "uVP"), 1, GL_FALSE, vp.m);
    gl::UniformMatrix4fv(gl::GetUniformLocation(prog_3d_, "uModel"), 1, GL_FALSE, model.m);
    const GLint loc_use_tex = gl::GetUniformLocation(prog_3d_, "uUseTex");
    const GLint loc_tint = gl::GetUniformLocation(prog_3d_, "uTint");

    glDisable(GL_BLEND);
    glDepthMask(GL_TRUE);
    for (const auto& b : batches) {
        if (b.alpha_blend) continue;
        glBindTexture(GL_TEXTURE_2D, b.texture);
        gl::Uniform1i(loc_use_tex, b.has_texture ? 1 : 0);
        gl::Uniform4f(loc_tint, tr, tg, tb, ta * b.mat_alpha);
        gl::BindVertexArray(b.vao);
        glDrawArrays(GL_TRIANGLES, 0, b.vertex_count);
    }

    glEnable(GL_BLEND);
    glDepthMask(GL_FALSE);
    for (const auto& b : batches) {
        if (!b.alpha_blend) continue;
        if (b.additive) glBlendFunc(GL_SRC_ALPHA, GL_ONE);
        else glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        glBindTexture(GL_TEXTURE_2D, b.texture);
        gl::Uniform1i(loc_use_tex, b.has_texture ? 1 : 0);
        gl::Uniform4f(loc_tint, tr, tg, tb, ta * b.mat_alpha);
        gl::BindVertexArray(b.vao);
        glDrawArrays(GL_TRIANGLES, 0, b.vertex_count);
    }
    glDepthMask(GL_TRUE);
    glDisable(GL_BLEND);
}

void RendererGL::render_3d_world(const CameraState& cam,
                                 const std::vector<ModelInstance>& instances,
                                 bool render_static_scene,
                                 bool show_debug_markers,
                                 bool wireframe,
                                 float fog_r, float fog_g, float fog_b) {
    glEnable(GL_DEPTH_TEST);
    glDepthMask(GL_TRUE);
    glDisable(GL_CULL_FACE);
    glPolygonMode(GL_FRONT_AND_BACK, wireframe ? GL_LINE : GL_FILL);

    const float aspect = static_cast<float>(active_w_) / static_cast<float>(std::max(1, active_h_));
    const float yr = cam.yaw_deg * kPi / 180.0f;
    const float pr = cam.pitch_deg * kPi / 180.0f;
    Vec3 fwd{std::cos(pr) * std::sin(yr), std::sin(pr), std::cos(pr) * std::cos(yr)};
    Vec3 target{cam.pos.x + fwd.x, cam.pos.y + fwd.y, cam.pos.z + fwd.z};

    const Mat4 proj = make_perspective(cam.fov_deg, aspect, cam.near_clip, cam.far_clip);
    const Mat4 view = make_look_at(cam.pos, target, {0.0f, 1.0f, 0.0f});
    const Mat4 vp = mat4_mul(proj, view);

    gl::UseProgram(prog_3d_);
    gl::Uniform1i(gl::GetUniformLocation(prog_3d_, "uTex"), 0);
    gl::Uniform3f(gl::GetUniformLocation(prog_3d_, "uFogColor"), fog_r, fog_g, fog_b);
    gl::Uniform1f(gl::GetUniformLocation(prog_3d_, "uFogStart"), 450.0f);
    gl::Uniform1f(gl::GetUniformLocation(prog_3d_, "uFogEnd"), 2400.0f);
    gl::ActiveTexture(GL_TEXTURE0);

    if (render_static_scene && !batches_.empty()) {
        draw_batches(batches_, vp, mat4_identity(), 1, 1, 1, 1);
    }

    for (const auto& inst : instances) {
        if (inst.model_handle < 0 || inst.model_handle >= static_cast<int>(models_.size())) continue;
        draw_batches(models_[inst.model_handle].batches, vp, inst.model_matrix,
                     inst.tint_r, inst.tint_g, inst.tint_b, inst.tint_a);
    }

    glPolygonMode(GL_FRONT_AND_BACK, GL_FILL);
    if (show_debug_markers && !markers_.empty()) {
        render_debug_markers(vp);
    }
    gl::BindVertexArray(0);
}

void RendererGL::render_debug_markers(const Mat4& vp) {
    std::vector<GpuVertex> verts;
    verts.reserve(markers_.size() * 24);
    const float s = 3.5f;
    for (const auto& m : markers_) {
        Vec3 top{m.pos.x, m.pos.y + s * 2.0f, m.pos.z};
        Vec3 bot{m.pos.x, m.pos.y, m.pos.z};
        Vec3 ring[4] = {
            {m.pos.x + s, m.pos.y + s, m.pos.z},
            {m.pos.x, m.pos.y + s, m.pos.z + s},
            {m.pos.x - s, m.pos.y + s, m.pos.z},
            {m.pos.x, m.pos.y + s, m.pos.z - s}
        };
        auto emit = [&](const Vec3& a, const Vec3& b, const Vec3& c) {
            verts.push_back({a.x, a.y, a.z, 0, 1, 0, 0, 0, m.r, m.g, m.b, 1.0f});
            verts.push_back({b.x, b.y, b.z, 0, 1, 0, 0, 0, m.r, m.g, m.b, 1.0f});
            verts.push_back({c.x, c.y, c.z, 0, 1, 0, 0, 0, m.r, m.g, m.b, 1.0f});
        };
        for (int i = 0; i < 4; ++i) {
            emit(top, ring[i], ring[(i + 1) & 3]);
            emit(bot, ring[(i + 1) & 3], ring[i]);
        }
    }

    const Mat4 id = mat4_identity();
    gl::UseProgram(prog_3d_);
    gl::UniformMatrix4fv(gl::GetUniformLocation(prog_3d_, "uVP"), 1, GL_FALSE, vp.m);
    gl::UniformMatrix4fv(gl::GetUniformLocation(prog_3d_, "uModel"), 1, GL_FALSE, id.m);
    gl::Uniform1i(gl::GetUniformLocation(prog_3d_, "uUseTex"), 0);
    gl::Uniform4f(gl::GetUniformLocation(prog_3d_, "uTint"), 1, 1, 1, 1);
    gl::BindVertexArray(vao_dbg_);
    gl::BindBuffer(GL_ARRAY_BUFFER, vbo_dbg_);
    gl::BufferData(GL_ARRAY_BUFFER, static_cast<GLsizeiptr>(verts.size() * sizeof(GpuVertex)),
                   verts.data(), GL_DYNAMIC_DRAW);
    glDrawArrays(GL_TRIANGLES, 0, static_cast<GLsizei>(verts.size()));
}

void RendererGL::draw_rect(float x, float y, float w, float h, float r, float g, float b, float a) {
    const size_t start = queue_2d_verts_.size();
    Vertex2D q[6] = {
        {x,     y,     0, 0, r, g, b, a},
        {x + w, y,     1, 0, r, g, b, a},
        {x + w, y + h, 1, 1, r, g, b, a},
        {x,     y,     0, 0, r, g, b, a},
        {x + w, y + h, 1, 1, r, g, b, a},
        {x,     y + h, 0, 1, r, g, b, a},
    };
    queue_2d_verts_.insert(queue_2d_verts_.end(), std::begin(q), std::end(q));
    if (!queue_2d_cmds_.empty() && queue_2d_cmds_.back().texture == white_tex_) {
        queue_2d_cmds_.back().vert_count += 6;
    } else {
        queue_2d_cmds_.push_back({white_tex_, start, 6});
    }
}

void RendererGL::draw_image(const UiTexture& tex, float x, float y, float w, float h,
                            float r, float g, float b, float a) {
    draw_image_subrect(tex, x, y, w, h, 0.0f, 0.0f, 1.0f, 1.0f, r, g, b, a);
}

void RendererGL::draw_image_subrect(const UiTexture& tex, float x, float y, float w, float h,
                                    float u0, float v0, float u1, float v1,
                                    float r, float g, float b, float a) {
    if (!tex.gl_id) return;
    const size_t start = queue_2d_verts_.size();
    Vertex2D q[6] = {
        {x,     y,     u0, v0, r, g, b, a},
        {x + w, y,     u1, v0, r, g, b, a},
        {x + w, y + h, u1, v1, r, g, b, a},
        {x,     y,     u0, v0, r, g, b, a},
        {x + w, y + h, u1, v1, r, g, b, a},
        {x,     y + h, u0, v1, r, g, b, a},
    };
    queue_2d_verts_.insert(queue_2d_verts_.end(), std::begin(q), std::end(q));
    if (!queue_2d_cmds_.empty() && queue_2d_cmds_.back().texture == tex.gl_id) {
        queue_2d_cmds_.back().vert_count += 6;
    } else {
        queue_2d_cmds_.push_back({tex.gl_id, start, 6});
    }
}

void RendererGL::draw_text(float x, float y, float scale, const std::string& text,
                           float r, float g, float b, float a) {
    if (text.empty()) return;
    const size_t start = queue_2d_verts_.size();
    float cx = x;
    const float gw = 6.0f * scale;
    const float gh = 8.0f * scale;
    for (char ch : text) {
        int code = static_cast<unsigned char>(ch);
        if (code >= 'a' && code <= 'z') code -= 32;
        if (code < 32 || code >= 96) code = 32;
        const int idx = code - 32;
        const float u0 = ((idx % 16) * 8.0f + 1.0f) / 128.0f;
        const float v0 = ((idx / 16) * 8.0f) / 64.0f;
        const float u1 = u0 + 5.0f / 128.0f;
        const float v1 = v0 + 7.0f / 64.0f;
        Vertex2D q[6] = {
            {cx,      y,      u0, v0, r, g, b, a},
            {cx + gw, y,      u1, v0, r, g, b, a},
            {cx + gw, y + gh, u1, v1, r, g, b, a},
            {cx,      y,      u0, v0, r, g, b, a},
            {cx + gw, y + gh, u1, v1, r, g, b, a},
            {cx,      y + gh, u0, v1, r, g, b, a},
        };
        queue_2d_verts_.insert(queue_2d_verts_.end(), std::begin(q), std::end(q));
        cx += gw + scale;
    }
    const size_t added = queue_2d_verts_.size() - start;
    if (added == 0) return;
    if (!queue_2d_cmds_.empty() && queue_2d_cmds_.back().texture == font_tex_) {
        queue_2d_cmds_.back().vert_count += added;
    } else {
        queue_2d_cmds_.push_back({font_tex_, start, added});
    }
}

void RendererGL::flush_2d_queue(int fb_w, int fb_h) {
    if (queue_2d_verts_.empty()) return;
    glDisable(GL_DEPTH_TEST);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    gl::UseProgram(prog_2d_);
    gl::Uniform1i(gl::GetUniformLocation(prog_2d_, "uTex"), 0);
    gl::Uniform2f(gl::GetUniformLocation(prog_2d_, "uScreen"),
                  static_cast<float>(fb_w), static_cast<float>(fb_h));
    gl::ActiveTexture(GL_TEXTURE0);
    gl::BindVertexArray(vao_2d_);
    gl::BindBuffer(GL_ARRAY_BUFFER, vbo_2d_);
    gl::BufferData(GL_ARRAY_BUFFER,
                   static_cast<GLsizeiptr>(queue_2d_verts_.size() * sizeof(Vertex2D)),
                   queue_2d_verts_.data(), GL_DYNAMIC_DRAW);

    for (const auto& cmd : queue_2d_cmds_) {
        glBindTexture(GL_TEXTURE_2D, cmd.texture);
        glDrawArrays(GL_TRIANGLES, static_cast<GLint>(cmd.first_vert), static_cast<GLsizei>(cmd.vert_count));
    }

    queue_2d_verts_.clear();
    queue_2d_cmds_.clear();
    gl::BindVertexArray(0);
    glDisable(GL_BLEND);
}

void RendererGL::end_frame(const std::string& bezel_footer) {
    flush_2d_queue(active_w_, active_h_);

    if (active_mode_ == DisplayMode::AuthenticNGage176x208) {
        gl::BindFramebuffer(GL_FRAMEBUFFER, 0);
        glViewport(0, 0, win_w_, win_h_);
        glClearColor(0.04f, 0.06f, 0.10f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

        const int scale = std::max(1, std::min((win_w_ - 64) / kNGageW, (win_h_ - 72) / kNGageH));
        const float dw = static_cast<float>(kNGageW * scale);
        const float dh = static_cast<float>(kNGageH * scale);
        const float dx = (win_w_ - dw) * 0.5f;
        const float dy = (win_h_ - dh) * 0.5f - 8.0f;

        draw_rect(dx - 4.0f, dy - 4.0f, dw + 8.0f, dh + 8.0f, 0.28f, 0.48f, 0.68f, 0.9f);
        flush_2d_queue(win_w_, win_h_);

        Vertex2D q[6] = {
            {dx,      dy,      0.0f, 1.0f, 1, 1, 1, 1},
            {dx + dw, dy,      1.0f, 1.0f, 1, 1, 1, 1},
            {dx + dw, dy + dh, 1.0f, 0.0f, 1, 1, 1, 1},
            {dx,      dy,      0.0f, 1.0f, 1, 1, 1, 1},
            {dx + dw, dy + dh, 1.0f, 0.0f, 1, 1, 1, 1},
            {dx,      dy + dh, 0.0f, 0.0f, 1, 1, 1, 1},
        };
        glDisable(GL_DEPTH_TEST);
        gl::UseProgram(prog_2d_);
        gl::Uniform1i(gl::GetUniformLocation(prog_2d_, "uTex"), 0);
        gl::Uniform2f(gl::GetUniformLocation(prog_2d_, "uScreen"),
                      static_cast<float>(win_w_), static_cast<float>(win_h_));
        gl::ActiveTexture(GL_TEXTURE0);
        glBindTexture(GL_TEXTURE_2D, ngage_color_tex_);
        gl::BindVertexArray(vao_2d_);
        gl::BindBuffer(GL_ARRAY_BUFFER, vbo_2d_);
        gl::BufferData(GL_ARRAY_BUFFER, sizeof(q), q, GL_DYNAMIC_DRAW);
        glDrawArrays(GL_TRIANGLES, 0, 6);
        gl::BindVertexArray(0);

        if (!bezel_footer.empty()) {
            draw_text(16.0f, static_cast<float>(win_h_ - 22), 1.5f, bezel_footer, 0.65f, 0.80f, 0.95f, 1.0f);
            flush_2d_queue(win_w_, win_h_);
        }
    }
}

void RendererGL::render_frame(const CameraState& cam,
                              DisplayMode mode,
                              bool show_debug_markers,
                              bool wireframe,
                              const std::string& hud_top_left,
                              const std::string& hud_bottom_left) {
    begin_frame(mode, 0.14f, 0.20f, 0.30f);
    render_3d_world(cam, {}, true, show_debug_markers, wireframe);
    if (mode == DisplayMode::WidescreenHD) {
        draw_rect(0.0f, 0.0f, static_cast<float>(win_w_), 30.0f, 0.04f, 0.07f, 0.12f, 0.80f);
        draw_text(12.0f, 8.0f, 2.0f, hud_top_left, 0.92f, 0.98f, 1.0f, 1.0f);
        draw_rect(0.0f, static_cast<float>(win_h_ - 28), static_cast<float>(win_w_), 28.0f, 0.04f, 0.07f, 0.12f, 0.80f);
        draw_text(12.0f, static_cast<float>(win_h_ - 20), 1.5f, hud_bottom_left, 0.75f, 0.88f, 1.0f, 1.0f);
        end_frame();
    } else {
        end_frame(hud_top_left);
    }
}

bool RendererGL::save_screenshot_png(const std::string& out_path) const {
    std::vector<uint8_t> pixels(static_cast<size_t>(win_w_) * win_h_ * 4);
    gl::BindFramebuffer(GL_FRAMEBUFFER, 0);
    glReadPixels(0, 0, win_w_, win_h_, GL_RGBA, GL_UNSIGNED_BYTE, pixels.data());

    const size_t row_bytes = static_cast<size_t>(win_w_) * 4;
    std::vector<uint8_t> flipped(pixels.size());
    for (int y = 0; y < win_h_; ++y) {
        std::memcpy(flipped.data() + static_cast<size_t>(y) * row_bytes,
                    pixels.data() + static_cast<size_t>(win_h_ - 1 - y) * row_bytes,
                    row_bytes);
    }
    return stbi_write_png(out_path.c_str(), win_w_, win_h_, 4, flipped.data(), static_cast<int>(row_bytes)) != 0;
}

} /* namespace xf */

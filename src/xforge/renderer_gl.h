#ifndef XF_RENDERER_GL_H
#define XF_RENDERER_GL_H

#include "xforge/cfl3.h"
#include "xforge/xf_api.h"

#include <cstdint>
#include <string>
#include <unordered_map>
#include <vector>

namespace xf {

struct CameraState {
    Vec3 pos{0.0f, 30.0f, 80.0f};
    float yaw_deg = 0.0f;
    float pitch_deg = -15.0f;
    float fov_deg = 60.0f;
    float near_clip = 0.5f;
    float far_clip = 4000.0f;
};

struct DebugMarker {
    Vec3 pos;
    float r = 1.0f, g = 1.0f, b = 1.0f;
    std::string label;
};

struct SceneGpuStats {
    int draw_batches = 0;
    int triangles = 0;
    int textures_loaded = 0;
    int textures_missing = 0;
    int helper_markers = 0;
    Vec3 bounds_min{0, 0, 0};
    Vec3 bounds_max{0, 0, 0};
    bool has_scene_camera = false;
    Vec3 scene_cam_pos{0, 0, 0};
    Vec3 scene_cam_target{0, 0, 0};
    float scene_cam_fov = 60.0f;
};

struct UiTexture {
    uint32_t gl_id = 0;
    int width = 0;
    int height = 0;
};

struct ModelInstance {
    int model_handle = -1;
    Mat4 model_matrix;
    float tint_r = 1.0f, tint_g = 1.0f, tint_b = 1.0f, tint_a = 1.0f;
};

class RendererGL {
public:
    RendererGL() = default;
    ~RendererGL();

    bool init(int window_w, int window_h);
    void shutdown();
    void resize(int window_w, int window_h);
    int window_w() const { return win_w_; }
    int window_h() const { return win_h_; }

    /* Static world scene management */
    void clear_scene();
    SceneGpuStats upload_scene(const XffScene& scene, const Vfs& vfs);

    /* Reusable dynamic 3D model cache (vehicles, enemies, projectiles, pickups, bosses) */
    int load_model(const std::string& xff_name, const Vfs& vfs);
    void clear_models();

    /* 2D UI texture cache (PCX/TGA with optional magenta color-key) */
    UiTexture load_ui_texture(const std::string& filename, const Vfs& vfs, bool colorkey = true);

    /* Frame lifecycle: handles 16:9 HD vs. Authentic 176x208 N-Gage FBO transparently */
    void begin_frame(DisplayMode mode, float clear_r = 0.08f, float clear_g = 0.12f, float clear_b = 0.19f);
    int active_w() const { return active_w_; }
    int active_h() const { return active_h_; }

    /* 3D pass inside active target (either 16:9 window or 176x208 FBO) */
    void render_3d_world(const CameraState& cam,
                         const std::vector<ModelInstance>& instances,
                         bool render_static_scene,
                         bool show_debug_markers,
                         bool wireframe,
                         float fog_r = 0.14f, float fog_g = 0.20f, float fog_b = 0.30f);

    /* Immediate 2D drawing inside active target (coordinates in 0..active_w, 0..active_h) */
    void draw_rect(float x, float y, float w, float h, float r, float g, float b, float a);
    void draw_image(const UiTexture& tex, float x, float y, float w, float h,
                    float r = 1.0f, float g = 1.0f, float b = 1.0f, float a = 1.0f);
    void draw_image_subrect(const UiTexture& tex, float x, float y, float w, float h,
                            float u0, float v0, float u1, float v1,
                            float r = 1.0f, float g = 1.0f, float b = 1.0f, float a = 1.0f);
    void draw_text(float x, float y, float scale, const std::string& text,
                   float r = 1.0f, float g = 1.0f, float b = 1.0f, float a = 1.0f);

    /* Finishes active target; if in Authentic 176x208 mode, blits crisp integer-scaled FBO to window */
    void end_frame(const std::string& bezel_footer = "");

    /* Legacy Phase 2 single-call convenience wrapper */
    void render_frame(const CameraState& cam,
                      DisplayMode mode,
                      bool show_debug_markers,
                      bool wireframe,
                      const std::string& hud_top_left,
                      const std::string& hud_bottom_left);

    bool save_screenshot_png(const std::string& out_path) const;

private:
    struct GpuVertex {
        float x, y, z;
        float nx, ny, nz;
        float u, v;
        float r, g, b, a;
    };

    struct DrawBatch {
        uint32_t vao = 0;
        uint32_t vbo = 0;
        int vertex_count = 0;
        uint32_t texture = 0;
        bool has_texture = false;
        bool alpha_blend = false;
        bool additive = false;
        float mat_alpha = 1.0f;
    };

    struct CachedModel {
        std::string name;
        std::vector<DrawBatch> batches;
    };

    struct Vertex2D {
        float x, y;
        float u, v;
        float r, g, b, a;
    };

    struct DrawCmd2D {
        uint32_t texture = 0;
        size_t first_vert = 0;
        size_t vert_count = 0;
    };

    void append_scene_recursive(const XffScene& scene,
                                const Mat4& parent_xform,
                                const Vfs& vfs,
                                int depth,
                                std::vector<DrawBatch>& out_batches,
                                std::vector<DebugMarker>* out_markers,
                                SceneGpuStats& stats,
                                bool& bounds_init);

    uint32_t get_or_load_texture(const std::string& filename, const Vfs& vfs, bool& found);
    void draw_batches(const std::vector<DrawBatch>& batches,
                      const Mat4& vp,
                      const Mat4& model,
                      float tr, float tg, float tb, float ta);
    void render_debug_markers(const Mat4& vp);
    void flush_2d_queue(int fb_w, int fb_h);

    int win_w_ = 1280;
    int win_h_ = 720;
    int active_w_ = 1280;
    int active_h_ = 720;
    DisplayMode active_mode_ = DisplayMode::WidescreenHD;

    uint32_t prog_3d_ = 0;
    uint32_t prog_2d_ = 0;
    uint32_t white_tex_ = 0;
    uint32_t font_tex_ = 0;

    uint32_t ngage_fbo_ = 0;
    uint32_t ngage_color_tex_ = 0;
    uint32_t ngage_depth_rbo_ = 0;

    uint32_t vao_2d_ = 0;
    uint32_t vbo_2d_ = 0;
    uint32_t vao_dbg_ = 0;
    uint32_t vbo_dbg_ = 0;
    std::vector<Vertex2D> queue_2d_verts_;
    std::vector<DrawCmd2D> queue_2d_cmds_;

    std::vector<DrawBatch> batches_;
    std::vector<DebugMarker> markers_;
    std::vector<CachedModel> models_;
    std::unordered_map<std::string, int> model_map_;
    std::unordered_map<std::string, uint32_t> tex_cache_;
    std::unordered_map<std::string, UiTexture> ui_tex_cache_;
};

} /* namespace xf */

#endif /* XF_RENDERER_GL_H */

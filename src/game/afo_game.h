#ifndef AFO_GAME_H
#define AFO_GAME_H

#include "game/afo_persistence.h"
#include "game/afo_types.h"
#include "game/afo_world.h"
#include "xforge/audio.h"
#include "xforge/cfl3.h"
#include "xforge/input.h"
#include "xforge/renderer_gl.h"

#include <SDL.h>
#include <string>
#include <vector>

namespace afo {

enum class GameScreen {
    Splash = 0,
    MainMenu,
    SelectSide,
    SelectVehicle,
    SelectDifficulty,
    OverworldMap,
    Gameplay,
    WinLose,
    LocalArena,
    Rankings,
    Options,
    SceneViewer
};

struct VehicleSpec {
    const char* name;
    const char* xff_model;
    const char* xff_wreck;
    const char* card_pcx;
    int faction;          /* 0 = Human, 1 = Alien */
    float move_speed;
    float turn_speed;
    float max_hp;         /* Normalized to 100 in AF.APP HUD, scaled by armor mult */
    float armor_mult;
    float fire_cooldown;
    int start_missiles;
    float cannon_damage;
};

struct EnemyEntity {
    xf::Vec3 pos{0, 0, 0};
    float yaw_deg = 0.0f;
    float hp = 40.0f;
    float max_hp = 40.0f;
    float radius = 3.2f;
    float fire_timer = 1.5f;
    float dodge_phase = 0.0f;
    float move_speed = 16.0f;
    AiType ai_type = AiType::Default;
    int spawn_group_idx = -1;
    int model_handle = -1;
    int wreck_handle = -1;
    bool is_boss = false;
    bool alive = true;
    float hit_flash = 0.0f;
};

struct Projectile {
    xf::Vec3 pos{0, 0, 0};
    xf::Vec3 vel{0, 0, 0};
    float yaw_deg = 0.0f;
    float life = 2.5f;
    float damage = 15.0f;
    int model_handle = -1;
    bool from_player = true;
    bool is_missile = false;
};

struct PickupItem {
    xf::Vec3 pos{0, 0, 0};
    int kind = 0; /* 0 = Health, 1 = Missile, 2 = FastFire */
    int model_handle = -1;
    bool active = true;
    float bob_phase = 0.0f;
};

struct ExplosionFx {
    xf::Vec3 pos{0, 0, 0};
    float age = 0.0f;
    float duration = 0.65f;
    float scale = 1.0f;
};

class AfoGame {
public:
    AfoGame(xf::Vfs& vfs, xf::RendererGL& renderer, xf::AudioEngine& audio, xf::InputManager& input);

    bool init(bool headless_mode);
    void jump_to_screen(GameScreen screen, int level_idx = 0, int faction = 0, int vehicle_idx = 0);
    void set_display_mode(xf::DisplayMode mode) { display_mode_ = mode; }
    void set_debug_overlay(bool on) { show_debug_ = on; }
    xf::DisplayMode display_mode() const { return display_mode_; }

    void handle_event(const SDL_Event& ev);
    void update(float dt);
    void render();

    bool should_quit() const { return should_quit_; }

private:
    void play_bgm(AfoMusicTrack track);
    void play_sfx(AfoSfxSlot slot);
    void apply_audio_prefs();

    void start_level(int level_idx);
    void activate_spawn_group(size_t grp_idx);
    void process_trigger(const std::string& trigger_name);
    void resolve_entity_separation();
    void update_gameplay(float dt);
    void render_gameplay();
    void render_hud();
    void draw_hud_digits(const xf::UiTexture& digits, float x, float y, float scale, int value);

    void render_starfield(float t);
    void render_splash();
    void render_main_menu();
    void render_select_side();
    void render_select_vehicle();
    void render_select_difficulty();
    void render_overworld();
    void render_win_lose();
    void render_local_arena();
    void render_rankings();
    void render_options();
    void render_scene_viewer();

    void load_viewer_scene(int idx);

    xf::Vfs& vfs_;
    xf::RendererGL& renderer_;
    xf::AudioEngine& audio_;
    xf::InputManager& input_;
    PersistenceManager persistence_;
    AfoWorld world_;

    AfoPreferences prefs_{};
    CampaignSave campaign_{};

    GameScreen screen_ = GameScreen::Splash;
    xf::DisplayMode display_mode_ = xf::DisplayMode::WidescreenHD;
    bool headless_mode_ = false;
    bool show_debug_ = false;
    bool wireframe_ = false;
    bool should_quit_ = false;

    float time_sec_ = 0.0f;
    float fps_smooth_ = 60.0f;

    /* Splash state */
    int splash_idx_ = 0;
    float splash_timer_ = 0.0f;
    std::vector<xf::UiTexture> splash_texs_;

    /* Menu state */
    int menu_cursor_ = 0;
    int selected_faction_ = 0;
    int selected_vehicle_ = 0;
    int selected_difficulty_ = 1;
    int selected_level_ = 0;
    int selected_mode_ = 0;
    int arena_level_filter_ = -1;
    int arena_diff_filter_ = -1;
    bool arena_closest_mode_ = false;
    int options_cursor_ = 0;

    /* Authentic N-Gage UI & HUD textures */
    xf::UiTexture tex_menu_bg_{};
    xf::UiTexture tex_menu_stars_{};
    xf::UiTexture tex_menu_title_{};
    xf::UiTexture tex_menu_sel_arcade_{};
    xf::UiTexture tex_menu_sel_tactics_{};
    xf::UiTexture tex_menu_sel_online_{};
    xf::UiTexture tex_menu_sel_options_{};
    xf::UiTexture tex_side_bg_{};
    xf::UiTexture tex_side_army_{};
    xf::UiTexture tex_side_alien_{};
    xf::UiTexture tex_diff_bg_{};
    xf::UiTexture tex_overworld_army_{};
    xf::UiTexture tex_overworld_alien_{};
    xf::UiTexture tex_overworld_tactics_{};
    xf::UiTexture tex_secured_{};
    xf::UiTexture tex_hud_human_{};
    xf::UiTexture tex_hud_alien_{};
    xf::UiTexture tex_digits_human_{};
    xf::UiTexture tex_digits_alien_{};
    xf::UiTexture tex_radar_human_{};
    xf::UiTexture tex_radar_alien_{};
    xf::UiTexture tex_win_human_{};
    xf::UiTexture tex_lose_human_{};
    xf::UiTexture tex_win_alien_{};
    xf::UiTexture tex_lose_alien_{};
    xf::UiTexture tex_arena_bg_{};
    xf::UiTexture tex_ranking_bg_{};

    /* Gameplay state */
    bool paused_ = false;
    int pause_cursor_ = 0;
    xf::SceneGpuStats level_stats_{};
    xf::Vec3 player_pos_{0, 0, 0};
    float player_yaw_ = 0.0f;
    float player_speed_ = 0.0f;
    float player_hp_ = 100.0f;        /* Authentic 0..100 scale (FUN_100242ec) */
    float player_armor_mult_ = 1.0f;
    float player_radius_ = 3.0f;
    int player_missiles_ = 6;
    float player_fire_cd_ = 0.0f;
    float player_missile_cd_ = 0.0f;
    float fast_fire_timer_ = 0.0f;
    int player_model_ = -1;
    xf::Vec3 vehicle_cam_offset_{0.0f, 4.76f, -9.40f}; /* Loaded from vehicle's Camera01 * 0.75 */
    float level_floor_y_ = 0.0f;
    float level_elapsed_ = 0.0f;
    uint32_t shots_fired_ = 0;
    uint32_t shots_hit_ = 0;
    uint32_t kills_ = 0;
    bool mission_won_ = false;
    uint32_t last_mission_score_ = 0;
    float hit_flash_timer_ = 0.0f;
    std::string hud_banner_;
    float hud_banner_timer_ = 0.0f;

    std::vector<EnemyEntity> enemies_;
    std::vector<Projectile> projectiles_;
    std::vector<PickupItem> pickups_;
    std::vector<ExplosionFx> explosions_;
    int mdl_bullet_human_ = -1;
    int mdl_bullet_alien_ = -1;
    int mdl_missile_human_ = -1;
    int mdl_missile_alien_ = -1;
    int mdl_explosion_ = -1;
    int mdl_door_barrier_ = -1;
    int mdl_pickup_health_ = -1;
    int mdl_pickup_missile_ = -1;
    int mdl_pickup_ffire_ = -1;

    /* Embedded Scene Viewer state */
    std::vector<std::string> viewer_scenes_;
    int viewer_idx_ = 0;
    xf::CameraState viewer_cam_{};
    xf::SceneGpuStats viewer_stats_{};
    std::vector<std::string> viewer_wavs_;
    int viewer_wav_idx_ = 0;
    std::string viewer_last_wav_;
};

} /* namespace afo */

#endif /* AFO_GAME_H */

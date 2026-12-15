#include "game/afo_game.h"

#include "xforge/xff_loader.h"

#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstdio>

namespace afo {

namespace {

constexpr float kPi = 3.14159265358979323846f;

const VehicleSpec kVehicles[6] = {
    /* Human Army (0..2) */
    {"M1A2 ABRAMS",  "m1a2abrams.xff",   "m1a2abrams_destroyed.xff", "layout/select_tank/Abrams.pcx",     0, 34.0f, 92.0f,  100.0f, 1.00f, 0.28f, 6, 24.0f},
    {"M109A2",       "m109a2.xff",       "m109a2_destroyed.xff",     "layout/select_tank/M109.pcx",       0, 28.0f, 80.0f,  100.0f, 0.78f, 0.36f, 8, 32.0f},
    {"MK2 MERKAVA",  "merkava.xff",      "merkava_destroyed.xff",    "layout/select_tank/Merkava.pcx",    0, 40.0f, 106.0f, 100.0f, 1.15f, 0.24f, 5, 21.0f},
    /* Triclops Aliens (3..5) */
    {"SPIDER WALKER","spwalker.xff",     "spwalker_destroyed.xff",   "layout/select_alien/Spwalker.pcx",  1, 42.0f, 114.0f, 100.0f, 1.12f, 0.22f, 5, 22.0f},
    {"WALKER",       "walker.xff",       "walker_destroyed.xff",     "layout/select_alien/Walker.pcx",    1, 31.0f, 86.0f,  100.0f, 0.80f, 0.32f, 7, 30.0f},
    {"HOVERCRAFT",   "hovercraft3d.xff", "hovercraft_destroyed.xff", "layout/select_alien/Hovercraft.pcx",1, 46.0f, 122.0f, 100.0f, 1.22f, 0.20f, 6, 19.0f}
};

struct StageInfo {
    const char* name;
    const char* xff;
    const char* briefing;
};

const StageInfo kStages[4] = {
    {"CITY",    "city.xff",    "CLEAR HOSTILE FORCES IN DOWNTOWN SECTOR"},
    {"CAVE",    "cave.xff",    "INFILTRATE SUBTERRANEAN CAVERN COMPLEX"},
    {"BEACH",   "beach.xff",   "SECURE COASTAL LANDING ZONE"},
    {"AIRPORT", "airport.xff", "DESTROY ENEMY COMMAND AT AIRBASE"}
};

const char* sfx_filename_for_slot(AfoSfxSlot slot) {
    switch (slot) {
        case AFO_SFX_EXPLOSION:          return "explosion.wav";
        case AFO_SFX_CANNON_ALIEN:       return "cannon_alien.wav";
        case AFO_SFX_CANNON_HUMAN:       return "cannon_human.wav";
        case AFO_SFX_TANKNOISE_ALIEN:    return "tanknoise_alien.wav";
        case AFO_SFX_TANKNOISE_HUMAN:    return "tanknoise_human.wav";
        case AFO_SFX_START_ALIEN:        return "start_alien.wav";
        case AFO_SFX_START_HUMAN:        return "start_human.wav";
        case AFO_SFX_MISSILE_HUMAN:      return "missile.wav";
        case AFO_SFX_MISSILE_ALIEN:      return "missile_alien.wav";
        case AFO_SFX_MENU_SELECT:        return "menu_select.wav";
        case AFO_SFX_MENU_MOVE:          return "menu_move.wav";
        case AFO_SFX_VO_NICE:            return "v43nice.wav";
        case AFO_SFX_VO_EEHHAW:          return "v51eehhaw.wav";
        case AFO_SFX_VO_FALL:            return "v47fall.wav";
        case AFO_SFX_VO_PUNY:            return "v08puny.wav";
        case AFO_SFX_VO_EARTHLING:       return "v07earthling.wav";
        case AFO_SFX_VEHICLE_DEATH:      return "vehicle_death.wav";
        case AFO_SFX_PICKUP_HEALTH:      return "pickup_health.wav";
        case AFO_SFX_PICKUP_MISSILE:     return "pickup_missile.wav";
        case AFO_SFX_PICKUP_MPACK:       return "pickup_missile_pack.wav";
        case AFO_SFX_PICKUP_FFIRE:       return "pickup_fast_fire.wav";
        case AFO_SFX_PICKUP_MISSILE_AL:  return "pickup_missile_alien.wav";
        case AFO_SFX_PICKUP_MPACK_AL:    return "pickup_missile_pack_alien.wav";
        case AFO_SFX_PICKUP_FFIRE_AL:    return "pickup_fast_fire_alien.wav";
        case AFO_SFX_WIN_LEVEL:          return "win_level.wav";
        case AFO_SFX_VO_CUT_ALIEN_TRUE:  return "v05you.wav";
        case AFO_SFX_VO_CUT_ALIEN_WIN:   return "v26well.wav";
        case AFO_SFX_VO_CUT_ALIEN_NEXT:  return "v27ournext.wav";
        case AFO_SFX_VO_CUT_ALIEN_LOSE:  return "v31the.wav";
        case AFO_SFX_VO_CUT_HUMAN_WIN:   return "v56well.wav";
        case AFO_SFX_VO_CUT_HUMAN_NEXT:  return "v57our.wav";
        case AFO_SFX_VO_CUT_HUMAN_LOSE1: return "v58look.wav";
        case AFO_SFX_VO_CUT_HUMAN_LOSE2: return "v58say.wav";
        default: return "";
    }
}

xf::Mat4 make_yaw_trs(const xf::Vec3& pos, float yaw_deg, float scale = 1.0f) {
    const float rad = yaw_deg * 0.5f * kPi / 180.0f;
    xf::Quat q{0.0f, std::sin(rad), 0.0f, std::cos(rad)};
    return xf::mat4_from_trs(pos, q, {scale, scale, scale});
}

float dist_xz(const xf::Vec3& a, const xf::Vec3& b) {
    const float dx = a.x - b.x;
    const float dz = a.z - b.z;
    return std::sqrt(dx * dx + dz * dz);
}

/* Read vehicle's authored Camera01 offset and scale X, Z by 3/4 (lifted from FUN_1000d830) */
xf::Vec3 read_vehicle_camera_offset(const std::string& xff_name, const xf::Vfs& vfs) {
    xf::Vec3 off{0.0f, 4.76f, -9.40f};
    std::vector<uint8_t> raw;
    xf::XffScene sc;
    if (vfs.read_file(xff_name, raw) && xf::parse_xff_buffer(raw, xff_name, sc)) {
        for (const auto& n : sc.nodes) {
            if (n.kind == xf::XffNodeKind::Camera) {
                off.x = n.pos.x * 0.75f;
                off.y = (n.pos.y > 1.5f) ? n.pos.y : 4.5f;
                off.z = (std::fabs(n.pos.z) > 2.0f) ? (n.pos.z * 0.75f) : -9.4f;
                break;
            }
        }
    }
    return off;
}

/* Map spawn_type string (FUN_10027410) to model + wreck, swapping faction if player is Alien */
void resolve_spawn_model(const std::string& spawn_type, int player_faction, int level_idx,
                         std::string& out_model, std::string& out_wreck, bool& out_boss) {
    out_boss = false;
    out_wreck.clear();
    if (spawn_type == "BOSS" || spawn_type == "SUBBOSS") {
        out_boss = true;
        if (level_idx == 0) out_model = "subboss1.xff";
        else if (level_idx == 1) out_model = "subboss2.xff";
        else if (level_idx == 2) out_model = "subboss3.xff";
        else out_model = "boss.xff";
        return;
    }

    if (player_faction == 0) {
        /* Player is Human -> fight Aliens */
        if (spawn_type == "HOVERCRAFT") { out_model = "hovercraft3d.xff"; out_wreck = "hovercraft_destroyed.xff"; }
        else if (spawn_type == "SPWALKER") { out_model = "spwalker.xff"; out_wreck = "spwalker_destroyed.xff"; }
        else if (spawn_type == "WALKER") { out_model = "walker.xff"; out_wreck = "walker_destroyed.xff"; }
        else if (spawn_type == "ALIEN1") { out_model = "alien1.xff"; }
        else if (spawn_type == "ALIEN2") { out_model = "alien2.xff"; }
        else { out_model = "spwalker.xff"; out_wreck = "spwalker_destroyed.xff"; }
    } else {
        /* Player is Alien -> fight Human Army (mirrors FUN_10027410 bVar3 swap) */
        if (spawn_type == "HOVERCRAFT" || spawn_type == "MERKAVA") { out_model = "merkava.xff"; out_wreck = "merkava_destroyed.xff"; }
        else if (spawn_type == "WALKER" || spawn_type == "M109A2") { out_model = "m109a2.xff"; out_wreck = "m109a2_destroyed.xff"; }
        else if (spawn_type == "ALIEN1" || spawn_type == "TROOPS") { out_model = "troops.xff"; }
        else if (spawn_type == "ALIEN2" || spawn_type == "BUNKER") { out_model = "bunker.xff"; }
        else { out_model = "m1a2abrams.xff"; out_wreck = "m1a2abrams_destroyed.xff"; }
    }
}

} /* namespace */

AfoGame::AfoGame(xf::Vfs& vfs, xf::RendererGL& renderer, xf::AudioEngine& audio, xf::InputManager& input)
    : vfs_(vfs), renderer_(renderer), audio_(audio), input_(input), persistence_("saves") {}

bool AfoGame::init(bool headless_mode) {
    headless_mode_ = headless_mode;
    persistence_.load_preferences(prefs_);
    persistence_.load_campaign(-1, campaign_);
    apply_audio_prefs();

    const char* splashes[6] = {
        "splash_nokia.pcx", "splash_sega.pcx", "splash_wow.pcx",
        "splash_lavastorm.pcx", "splash_fathammer.pcx", "splash_afo.pcx"
    };
    splash_texs_.clear();
    for (const char* s : splashes) {
        auto t = renderer_.load_ui_texture(s, vfs_, false);
        if (t.gl_id) splash_texs_.push_back(t);
    }

    /* Authentic AF.APP UI & HUD textures (with exact 0xFFFF00FF magenta color-key) */
    tex_menu_bg_          = renderer_.load_ui_texture("main_menu_background.pcx", vfs_, false);
    tex_menu_stars_       = renderer_.load_ui_texture("main_menu_stars.pcx", vfs_, false);
    tex_menu_title_       = renderer_.load_ui_texture("main_menu_title.pcx", vfs_, true);
    tex_menu_sel_arcade_  = renderer_.load_ui_texture("main_menu_arcade_selected.pcx", vfs_, true);
    tex_menu_sel_tactics_ = renderer_.load_ui_texture("main_menu_tactics_selected.pcx", vfs_, true);
    tex_menu_sel_online_  = renderer_.load_ui_texture("main_menu_online_selected.pcx", vfs_, true);
    tex_menu_sel_options_ = renderer_.load_ui_texture("main_menu_options_selected.pcx", vfs_, true);
    tex_side_bg_          = renderer_.load_ui_texture("select_side_background.pcx", vfs_, false);
    tex_side_army_        = renderer_.load_ui_texture("select_side_army_picture.pcx", vfs_, false);
    tex_side_alien_       = renderer_.load_ui_texture("select_side_alien_picture.pcx", vfs_, false);
    tex_diff_bg_          = renderer_.load_ui_texture("layout/difficulty/background.pcx", vfs_, false);
    tex_overworld_army_   = renderer_.load_ui_texture("layout/overworld_map/background_army.pcx", vfs_, false);
    tex_overworld_alien_  = renderer_.load_ui_texture("layout/overworld_map/background_alien.pcx", vfs_, false);
    tex_overworld_tactics_= renderer_.load_ui_texture("layout/overworld_map/background_tactics.pcx", vfs_, false);
    tex_secured_          = renderer_.load_ui_texture("layout/overworld_map/secured.pcx", vfs_, true);
    tex_hud_human_        = renderer_.load_ui_texture("layout/game_screen/hud.pcx", vfs_, true);
    tex_hud_alien_        = renderer_.load_ui_texture("layout/game_screen/hud_Alien.pcx", vfs_, true);
    tex_digits_human_     = renderer_.load_ui_texture("layout/game_screen/hud_kills_digits.pcx", vfs_, true);
    tex_digits_alien_     = renderer_.load_ui_texture("layout/game_screen/hud_kills_digits_Alien.pcx", vfs_, true);
    tex_radar_human_      = renderer_.load_ui_texture("layout/game_screen/radar.pcx", vfs_, true);
    tex_radar_alien_      = renderer_.load_ui_texture("layout/game_screen/radar_Alien.pcx", vfs_, true);
    tex_win_human_        = renderer_.load_ui_texture("human_win.pcx", vfs_, false);
    tex_lose_human_       = renderer_.load_ui_texture("human_lose.pcx", vfs_, false);
    tex_win_alien_        = renderer_.load_ui_texture("alien_win.pcx", vfs_, false);
    tex_lose_alien_       = renderer_.load_ui_texture("alien_lose.pcx", vfs_, false);
    tex_arena_bg_         = renderer_.load_ui_texture("arena_background.pcx", vfs_, false);
    tex_ranking_bg_       = renderer_.load_ui_texture("ranking_screen_background.pcx", vfs_, false);

    mdl_bullet_human_  = renderer_.load_model("bullet.xff", vfs_);
    mdl_bullet_alien_  = renderer_.load_model("bullet2.xff", vfs_);
    mdl_missile_human_ = renderer_.load_model("missle_projectile.xff", vfs_);
    mdl_missile_alien_ = renderer_.load_model("missle_projectile_alien.xff", vfs_);
    mdl_explosion_     = renderer_.load_model("explosion.xff", vfs_);
    mdl_door_barrier_  = renderer_.load_model("bunker.xff", vfs_);
    mdl_pickup_health_ = renderer_.load_model("health_icon.xff", vfs_);
    mdl_pickup_missile_= renderer_.load_model("missile_pack_icon.xff", vfs_);
    mdl_pickup_ffire_  = renderer_.load_model("fast_fire_icon.xff", vfs_);

    const std::vector<std::string> curated = {
        "city.xff", "cave.xff", "beach.xff", "airport.xff", "training_airport.xff",
        "multiplayer_city.xff", "multiplayer_cave.xff", "multiplayer_beach.xff", "multiplayer_airport.xff",
        "select_tank.xff", "select_alien.xff",
        "m1a2abrams.xff", "m109a2.xff", "merkava.xff",
        "spwalker.xff", "walker.xff", "hovercraft3d.xff", "hovercraft.xff", "boss.xff"
    };
    for (const auto& s : curated) {
        if (vfs_.exists(s)) viewer_scenes_.push_back(s);
    }
    viewer_wavs_ = vfs_.list_with_ext(".wav");

    play_bgm(AFO_BGM_MENU);
    return true;
}

void AfoGame::apply_audio_prefs() {
    audio_.set_muted(prefs_.sound_on == 0);
    audio_.set_bgm_volume(static_cast<float>(prefs_.bgm_volume) / 5.0f * 0.75f);
    audio_.set_sfx_volume(static_cast<float>(prefs_.sfx_volume) / 5.0f * 0.90f);
}

void AfoGame::play_bgm(AfoMusicTrack track) {
    if (headless_mode_) return;
    const char* fname = (track == AFO_BGM_HUMAN) ? "theme_human.xm"
                      : (track == AFO_BGM_ALIEN) ? "theme_alien.xm"
                                                 : "menu.xm";
    if (audio_.current_track() == fname) return;
    std::vector<uint8_t> raw;
    if (vfs_.read_file(fname, raw)) {
        audio_.play_xm(raw, fname);
    }
}

void AfoGame::play_sfx(AfoSfxSlot slot) {
    if (headless_mode_) return;
    const char* fname = sfx_filename_for_slot(slot);
    if (!fname || !fname[0]) return;
    std::vector<uint8_t> raw;
    if (vfs_.read_file(fname, raw)) {
        audio_.play_wav(raw);
    }
}

void AfoGame::jump_to_screen(GameScreen screen, int level_idx, int faction, int vehicle_idx) {
    selected_faction_ = std::clamp(faction, 0, 1);
    selected_vehicle_ = std::clamp(vehicle_idx, 0, 2);
    selected_level_ = level_idx;
    screen_ = screen;
    if (screen == GameScreen::Gameplay) start_level(level_idx);
    else if (screen == GameScreen::SceneViewer) load_viewer_scene(0);
}

void AfoGame::start_level(int level_idx) {
    const std::string xff_name = (level_idx == AFO_LVL_TRAINING_AIRPORT)
        ? "training_airport.xff"
        : kStages[std::clamp(level_idx, 0, 3)].xff;

    std::vector<uint8_t> raw;
    xf::XffScene scene;
    if (!vfs_.read_file(xff_name, raw) || !xf::parse_xff_buffer(raw, xff_name, scene)) {
        std::fprintf(stderr, "[GAME] Failed to load stage %s\n", xff_name.c_str());
        screen_ = GameScreen::MainMenu;
        return;
    }

    level_stats_ = renderer_.upload_scene(scene, vfs_);
    world_.build_from_scene(scene);

    std::printf("[WORLD] %s: walls=%zu doors=%zu triggers=%zu spawngroups=%zu pickups=%zu\n",
                xff_name.c_str(), world_.walls().size(), world_.doors().size(),
                world_.triggers().size(), world_.spawn_groups().size(), world_.pickup_spawns().size());

    const VehicleSpec& vspec = kVehicles[selected_faction_ * 3 + selected_vehicle_];
    player_model_ = renderer_.load_model(vspec.xff_model, vfs_);
    vehicle_cam_offset_ = read_vehicle_camera_offset(vspec.xff_model, vfs_);

    /* Spawn player at exact army_spawn01 / alien_spawn01 node */
    if (selected_faction_ == 0 && !world_.army_spawns().empty()) {
        player_pos_ = world_.army_spawns().front();
    } else if (selected_faction_ == 1 && !world_.alien_spawns().empty()) {
        player_pos_ = world_.alien_spawns().front();
    } else if (!world_.army_spawns().empty()) {
        player_pos_ = world_.army_spawns().front();
    } else {
        player_pos_ = {
            0.5f * (level_stats_.bounds_min.x + level_stats_.bounds_max.x),
            2.0f,
            0.5f * (level_stats_.bounds_min.z + level_stats_.bounds_max.z)
        };
    }
    level_floor_y_ = player_pos_.y;

    /* Orient player straight toward the nearest 0x07D5 trigger tripwire (e.g. room1_spawn down the street!) */
    player_yaw_ = 90.0f;
    if (!world_.triggers().empty()) {
        float best_d = 1e9f;
        for (const auto& tl : world_.triggers()) {
            xf::Vec3 mid{0.5f * (tl.ax + tl.bx), level_floor_y_, 0.5f * (tl.az + tl.bz)};
            float d = dist_xz(player_pos_, mid);
            if (d < best_d) {
                best_d = d;
                player_yaw_ = std::atan2(mid.x - player_pos_.x, mid.z - player_pos_.z) * 180.0f / kPi;
            }
        }
    }

    player_speed_ = 0.0f;
    player_hp_ = 100.0f;
    player_armor_mult_ = vspec.armor_mult;
    player_missiles_ = vspec.start_missiles;
    player_fire_cd_ = 0.0f;
    player_missile_cd_ = 0.0f;
    fast_fire_timer_ = 0.0f;
    level_elapsed_ = 0.0f;
    shots_fired_ = 0;
    shots_hit_ = 0;
    kills_ = 0;
    mission_won_ = false;
    paused_ = false;
    hit_flash_timer_ = 0.0f;
    hud_banner_ = "ADVANCE TO SECTOR 1";
    hud_banner_timer_ = 3.0f;

    enemies_.clear();
    projectiles_.clear();
    pickups_.clear();
    explosions_.clear();

    /* Place real level pickups from health_spawn* and missile_spawn* nodes */
    for (size_t i = 0; i < world_.pickup_spawns().size(); ++i) {
        const auto& ps = world_.pickup_spawns()[i];
        PickupItem pk;
        pk.pos = {ps.pos.x, level_floor_y_ + 1.5f, ps.pos.z};
        pk.kind = ps.kind;
        pk.model_handle = (pk.kind == 0) ? mdl_pickup_health_ : mdl_pickup_missile_;
        pk.bob_phase = static_cast<float>(i) * 0.9f;
        pickups_.push_back(pk);
    }

    /* If the map has no 0x07D5 tripwires (e.g. training), activate first spawn group immediately */
    if (world_.triggers().empty() && !world_.spawn_groups().empty()) {
        activate_spawn_group(0);
    }

    screen_ = GameScreen::Gameplay;
    play_bgm(selected_faction_ == 0 ? AFO_BGM_HUMAN : AFO_BGM_ALIEN);
    play_sfx(selected_faction_ == 0 ? AFO_SFX_START_HUMAN : AFO_SFX_START_ALIEN);
}

void AfoGame::activate_spawn_group(size_t grp_idx) {
    if (grp_idx >= world_.spawn_groups().size()) return;
    auto& grp = world_.spawn_groups()[grp_idx];
    grp.activated = true;

    const float diff_hp_mult = (selected_difficulty_ == 0) ? 0.75f : (selected_difficulty_ == 1 ? 1.0f : 1.35f);
    for (const auto& sp : grp.points) {
        std::string mdl_name, wreck_name;
        bool is_boss = false;
        resolve_spawn_model(sp.spawn_type, selected_faction_, selected_level_, mdl_name, wreck_name, is_boss);

        EnemyEntity e;
        e.pos = {sp.pos.x, level_floor_y_, sp.pos.z};
        e.yaw_deg = std::atan2(player_pos_.x - e.pos.x, player_pos_.z - e.pos.z) * 180.0f / kPi;
        e.ai_type = sp.ai_type;
        e.spawn_group_idx = static_cast<int>(grp_idx);
        e.is_boss = is_boss;
        e.model_handle = renderer_.load_model(mdl_name, vfs_);
        e.wreck_handle = wreck_name.empty() ? -1 : renderer_.load_model(wreck_name, vfs_);
        e.radius = is_boss ? 6.0f : 3.2f;
        e.max_hp = (is_boss ? 180.0f : 48.0f) * diff_hp_mult;
        e.hp = e.max_hp;
        e.move_speed = (sp.ai_type == AiType::Stationary) ? 0.0f : (14.0f + selected_difficulty_ * 3.0f);
        e.fire_timer = 1.0f + (static_cast<float>(enemies_.size() % 3) * 0.45f);
        enemies_.push_back(e);
    }

    if (!grp.points.empty()) {
        hud_banner_ = "WAVE: " + grp.name;
        hud_banner_timer_ = 2.5f;
    }
}

void AfoGame::process_trigger(const std::string& trigger_name) {
    int doors_opened = 0;
    const auto activated = world_.fire_trigger(trigger_name, doors_opened);
    if (doors_opened > 0) {
        hud_banner_ = "SECTOR DOOR UNLOCKED!";
        hud_banner_timer_ = 3.0f;
        play_sfx(selected_faction_ == 0 ? AFO_SFX_VO_EEHHAW : AFO_SFX_VO_EARTHLING);
    }
    for (size_t gi : activated) {
        activate_spawn_group(gi);
    }
}

/* Lifted from FUN_1000e8f4 lines 1604-1666: 2D circle-vs-circle separation */
void AfoGame::resolve_entity_separation() {
    for (size_t i = 0; i < enemies_.size(); ++i) {
        if (!enemies_[i].alive) continue;
        /* Player vs Enemy */
        float dx = player_pos_.x - enemies_[i].pos.x;
        float dz = player_pos_.z - enemies_[i].pos.z;
        float min_d = player_radius_ + enemies_[i].radius;
        float d_sq = dx * dx + dz * dz;
        if (d_sq < min_d * min_d && d_sq > 1e-5f) {
            float d = std::sqrt(d_sq);
            float push = (min_d - d) * 0.5f;
            player_pos_.x += (dx / d) * push;
            player_pos_.z += (dz / d) * push;
            enemies_[i].pos.x -= (dx / d) * push;
            enemies_[i].pos.z -= (dz / d) * push;
        }
        /* Enemy vs Enemy */
        for (size_t j = i + 1; j < enemies_.size(); ++j) {
            if (!enemies_[j].alive) continue;
            float edx = enemies_[i].pos.x - enemies_[j].pos.x;
            float edz = enemies_[i].pos.z - enemies_[j].pos.z;
            float emin = enemies_[i].radius + enemies_[j].radius;
            float ed_sq = edx * edx + edz * edz;
            if (ed_sq < emin * emin && ed_sq > 1e-5f) {
                float ed = std::sqrt(ed_sq);
                float epush = (emin - ed) * 0.5f;
                enemies_[i].pos.x += (edx / ed) * epush;
                enemies_[i].pos.z += (edz / ed) * epush;
                enemies_[j].pos.x -= (edx / ed) * epush;
                enemies_[j].pos.z -= (edz / ed) * epush;
            }
        }
    }
}

void AfoGame::load_viewer_scene(int idx) {
    if (viewer_scenes_.empty()) return;
    viewer_idx_ = (idx + static_cast<int>(viewer_scenes_.size())) % static_cast<int>(viewer_scenes_.size());
    const std::string& name = viewer_scenes_[viewer_idx_];
    std::vector<uint8_t> raw;
    xf::XffScene sc;
    if (vfs_.read_file(name, raw) && xf::parse_xff_buffer(raw, name, sc)) {
        viewer_stats_ = renderer_.upload_scene(sc, vfs_);
        const xf::Vec3 c{
            0.5f * (viewer_stats_.bounds_min.x + viewer_stats_.bounds_max.x),
            0.5f * (viewer_stats_.bounds_min.y + viewer_stats_.bounds_max.y),
            0.5f * (viewer_stats_.bounds_min.z + viewer_stats_.bounds_max.z)
        };
        const float dx = viewer_stats_.bounds_max.x - viewer_stats_.bounds_min.x;
        const float dy = viewer_stats_.bounds_max.y - viewer_stats_.bounds_min.y;
        const float dz = viewer_stats_.bounds_max.z - viewer_stats_.bounds_min.z;
        const float rad = std::max(10.0f, 0.5f * std::sqrt(dx * dx + dy * dy + dz * dz));
        const float dist = std::max(18.0f, rad * 1.35f);
        viewer_cam_.pos = {c.x - dist * 0.55f, c.y + std::max(8.0f, dist * 0.42f), c.z - dist * 0.55f};
        const xf::Vec3 look{c.x - viewer_cam_.pos.x, c.y - viewer_cam_.pos.y, c.z - viewer_cam_.pos.z};
        viewer_cam_.yaw_deg = std::atan2(look.x, look.z) * 180.0f / kPi;
        viewer_cam_.pitch_deg = std::clamp(std::atan2(look.y, std::sqrt(look.x * look.x + look.z * look.z)) * 180.0f / kPi, -80.0f, 80.0f);
        viewer_cam_.fov_deg = 60.0f;
        viewer_cam_.near_clip = std::max(0.25f, rad * 0.002f);
        viewer_cam_.far_clip = std::max(3000.0f, rad * 8.0f);
    }
}

void AfoGame::handle_event(const SDL_Event& ev) {
    input_.handle_event(ev);
    if (ev.type == SDL_QUIT) {
        should_quit_ = true;
        return;
    }
    if (ev.type == SDL_KEYDOWN && !ev.key.repeat) {
        const auto sc = ev.key.keysym.scancode;
        if (sc == SDL_SCANCODE_F4) {
            wireframe_ = !wireframe_;
        } else if (sc == SDL_SCANCODE_F12) {
            if (renderer_.save_screenshot_png("screenshot.png")) {
                std::printf("[CAPTURE] Saved screenshot.png\n");
            }
        } else if (screen_ == GameScreen::SceneViewer) {
            if (sc == SDL_SCANCODE_ESCAPE) {
                screen_ = GameScreen::MainMenu;
                play_bgm(AFO_BGM_MENU);
            } else if (sc == SDL_SCANCODE_TAB || sc == SDL_SCANCODE_RIGHTBRACKET) {
                load_viewer_scene(viewer_idx_ + 1);
            } else if (sc == SDL_SCANCODE_BACKSPACE || sc == SDL_SCANCODE_LEFTBRACKET) {
                load_viewer_scene(viewer_idx_ - 1);
            } else if (sc == SDL_SCANCODE_V && !viewer_wavs_.empty()) {
                std::vector<uint8_t> wraw;
                const std::string& w = viewer_wavs_[viewer_wav_idx_];
                if (vfs_.read_file(w, wraw) && audio_.play_wav(wraw)) {
                    viewer_last_wav_ = std::filesystem::path(w).filename().string();
                }
                viewer_wav_idx_ = (viewer_wav_idx_ + 1) % static_cast<int>(viewer_wavs_.size());
            }
        } else if (sc == SDL_SCANCODE_ESCAPE) {
            if (screen_ == GameScreen::Gameplay) {
                paused_ = !paused_;
                pause_cursor_ = 0;
            } else if (screen_ == GameScreen::MainMenu) {
                should_quit_ = true;
            } else if (screen_ == GameScreen::Splash) {
                screen_ = GameScreen::MainMenu;
            } else {
                play_sfx(AFO_SFX_MENU_MOVE);
                screen_ = GameScreen::MainMenu;
                play_bgm(AFO_BGM_MENU);
            }
        }
    }
}

void AfoGame::update(float dt) {
    time_sec_ += dt;
    if (dt > 0.0001f) fps_smooth_ = fps_smooth_ * 0.9f + (1.0f / dt) * 0.1f;

    input_.begin_frame();
    if (input_.was_pressed(xf::InputAction::ToggleDisplayMode)) {
        display_mode_ = (display_mode_ == xf::DisplayMode::WidescreenHD)
            ? xf::DisplayMode::AuthenticNGage176x208
            : xf::DisplayMode::WidescreenHD;
    }
    if (input_.was_pressed(xf::InputAction::ToggleDebugOverlay)) {
        show_debug_ = !show_debug_;
    }

    const bool up     = input_.was_pressed(xf::InputAction::Up);
    const bool down   = input_.was_pressed(xf::InputAction::Down);
    const bool left   = input_.was_pressed(xf::InputAction::Left);
    const bool right  = input_.was_pressed(xf::InputAction::Right);
    const bool accept = input_.was_pressed(xf::InputAction::Fire) || input_.was_pressed(xf::InputAction::Pause);
    const bool back   = input_.was_pressed(xf::InputAction::Missile);

    switch (screen_) {
        case GameScreen::Splash:
            splash_timer_ += dt;
            if (accept || back || splash_timer_ >= 1.4f) {
                splash_timer_ = 0.0f;
                splash_idx_++;
                if (splash_idx_ >= static_cast<int>(splash_texs_.size())) {
                    screen_ = GameScreen::MainMenu;
                }
            }
            break;

        case GameScreen::MainMenu: {
            /* 0=Arcade, 1=Tactics, 2=Online(Arena), 3=Options, 4=Training, 5=Rankings, 6=SceneViewer */
            constexpr int kItems = 7;
            if (up)   { menu_cursor_ = (menu_cursor_ + kItems - 1) % kItems; play_sfx(AFO_SFX_MENU_MOVE); }
            if (down) { menu_cursor_ = (menu_cursor_ + 1) % kItems;          play_sfx(AFO_SFX_MENU_MOVE); }
            if (left && menu_cursor_ < 4)  { menu_cursor_ = (menu_cursor_ + 3) % 4; play_sfx(AFO_SFX_MENU_MOVE); }
            if (right && menu_cursor_ < 4) { menu_cursor_ = (menu_cursor_ + 1) % 4; play_sfx(AFO_SFX_MENU_MOVE); }
            if (accept) {
                play_sfx(AFO_SFX_MENU_SELECT);
                if (menu_cursor_ == 0) { selected_mode_ = 0; screen_ = GameScreen::SelectSide; }
                else if (menu_cursor_ == 1) { selected_mode_ = 1; screen_ = GameScreen::SelectSide; }
                else if (menu_cursor_ == 2) { screen_ = GameScreen::LocalArena; }
                else if (menu_cursor_ == 3) { options_cursor_ = 0; screen_ = GameScreen::Options; }
                else if (menu_cursor_ == 4) { selected_faction_ = 0; selected_vehicle_ = 0; start_level(AFO_LVL_TRAINING_AIRPORT); }
                else if (menu_cursor_ == 5) { screen_ = GameScreen::Rankings; }
                else if (menu_cursor_ == 6) { load_viewer_scene(0); screen_ = GameScreen::SceneViewer; }
            }
            break;
        }

        case GameScreen::SelectSide:
            if (left || right || up || down) { selected_faction_ = 1 - selected_faction_; play_sfx(AFO_SFX_MENU_MOVE); }
            if (accept) { play_sfx(AFO_SFX_MENU_SELECT); screen_ = GameScreen::SelectVehicle; }
            if (back)   { play_sfx(AFO_SFX_MENU_MOVE); screen_ = GameScreen::MainMenu; }
            break;

        case GameScreen::SelectVehicle:
            if (left || up)    { selected_vehicle_ = (selected_vehicle_ + 2) % 3; play_sfx(AFO_SFX_MENU_MOVE); }
            if (right || down) { selected_vehicle_ = (selected_vehicle_ + 1) % 3; play_sfx(AFO_SFX_MENU_MOVE); }
            if (accept) { play_sfx(AFO_SFX_MENU_SELECT); screen_ = GameScreen::SelectDifficulty; }
            if (back)   { play_sfx(AFO_SFX_MENU_MOVE); screen_ = GameScreen::SelectSide; }
            break;

        case GameScreen::SelectDifficulty:
            if (up || left)    { selected_difficulty_ = (selected_difficulty_ + 2) % 3; play_sfx(AFO_SFX_MENU_MOVE); }
            if (down || right) { selected_difficulty_ = (selected_difficulty_ + 1) % 3; play_sfx(AFO_SFX_MENU_MOVE); }
            if (accept) { play_sfx(AFO_SFX_MENU_SELECT); screen_ = GameScreen::OverworldMap; }
            if (back)   { play_sfx(AFO_SFX_MENU_MOVE); screen_ = GameScreen::SelectVehicle; }
            break;

        case GameScreen::OverworldMap:
            if (up || left)    { selected_level_ = (selected_level_ + 3) % 4; play_sfx(AFO_SFX_MENU_MOVE); }
            if (down || right) { selected_level_ = (selected_level_ + 1) % 4; play_sfx(AFO_SFX_MENU_MOVE); }
            if (accept) { play_sfx(AFO_SFX_MENU_SELECT); start_level(selected_level_); }
            if (back)   { play_sfx(AFO_SFX_MENU_MOVE); screen_ = GameScreen::SelectDifficulty; }
            break;

        case GameScreen::Gameplay:
            if (input_.was_pressed(xf::InputAction::Pause)) { paused_ = !paused_; pause_cursor_ = 0; }
            if (paused_) {
                if (up)   { pause_cursor_ = (pause_cursor_ + 2) % 3; play_sfx(AFO_SFX_MENU_MOVE); }
                if (down) { pause_cursor_ = (pause_cursor_ + 1) % 3; play_sfx(AFO_SFX_MENU_MOVE); }
                if (input_.was_pressed(xf::InputAction::Fire)) {
                    play_sfx(AFO_SFX_MENU_SELECT);
                    if (pause_cursor_ == 0) paused_ = false;
                    else if (pause_cursor_ == 1) start_level(selected_level_);
                    else { screen_ = GameScreen::MainMenu; play_bgm(AFO_BGM_MENU); }
                }
            } else {
                update_gameplay(dt);
            }
            break;

        case GameScreen::WinLose:
            if (accept || back) { play_sfx(AFO_SFX_MENU_SELECT); screen_ = GameScreen::OverworldMap; play_bgm(AFO_BGM_MENU); }
            break;

        case GameScreen::LocalArena:
            if (left || right) { arena_level_filter_ = (arena_level_filter_ >= 3) ? -1 : (arena_level_filter_ + 1); play_sfx(AFO_SFX_MENU_MOVE); }
            if (up || down)    { arena_closest_mode_ = !arena_closest_mode_; play_sfx(AFO_SFX_MENU_MOVE); }
            if (back || accept){ play_sfx(AFO_SFX_MENU_MOVE); screen_ = GameScreen::MainMenu; }
            break;

        case GameScreen::Rankings:
            if (accept || back){ play_sfx(AFO_SFX_MENU_MOVE); screen_ = GameScreen::MainMenu; }
            break;

        case GameScreen::Options:
            if (up)   { options_cursor_ = (options_cursor_ + 3) % 4; play_sfx(AFO_SFX_MENU_MOVE); }
            if (down) { options_cursor_ = (options_cursor_ + 1) % 4; play_sfx(AFO_SFX_MENU_MOVE); }
            if (left || right || accept) {
                const int delta = left ? -1 : 1;
                if (options_cursor_ == 0) prefs_.sound_on = prefs_.sound_on ? 0 : 1;
                else if (options_cursor_ == 1) prefs_.bgm_volume = static_cast<uint8_t>(std::clamp<int>(prefs_.bgm_volume + delta, 0, 5));
                else if (options_cursor_ == 2) prefs_.sfx_volume = static_cast<uint8_t>(std::clamp<int>(prefs_.sfx_volume + delta, 0, 5));
                else if (options_cursor_ == 3) {
                    display_mode_ = (display_mode_ == xf::DisplayMode::WidescreenHD)
                        ? xf::DisplayMode::AuthenticNGage176x208 : xf::DisplayMode::WidescreenHD;
                }
                apply_audio_prefs();
                persistence_.save_preferences(prefs_);
                play_sfx(AFO_SFX_MENU_SELECT);
            }
            if (back) { play_sfx(AFO_SFX_MENU_MOVE); screen_ = GameScreen::MainMenu; }
            break;

        case GameScreen::SceneViewer: {
            const float move_spd = 90.0f * dt;
            const float turn_spd = 75.0f * dt;
            if (input_.is_down(xf::InputAction::Left))  viewer_cam_.yaw_deg += turn_spd;
            if (input_.is_down(xf::InputAction::Right)) viewer_cam_.yaw_deg -= turn_spd;
            const float yr = viewer_cam_.yaw_deg * kPi / 180.0f;
            const float pr = viewer_cam_.pitch_deg * kPi / 180.0f;
            const xf::Vec3 fwd{std::cos(pr) * std::sin(yr), std::sin(pr), std::cos(pr) * std::cos(yr)};
            if (input_.is_down(xf::InputAction::Up)) { viewer_cam_.pos.x += fwd.x * move_spd; viewer_cam_.pos.y += fwd.y * move_spd; viewer_cam_.pos.z += fwd.z * move_spd; }
            if (input_.is_down(xf::InputAction::Down)) { viewer_cam_.pos.x -= fwd.x * move_spd; viewer_cam_.pos.y -= fwd.y * move_spd; viewer_cam_.pos.z -= fwd.z * move_spd; }
            if (input_.is_down(xf::InputAction::SoftRight)) viewer_cam_.pos.y += move_spd;
            if (input_.is_down(xf::InputAction::SoftLeft))  viewer_cam_.pos.y -= move_spd;
            break;
        }
    }
}

void AfoGame::update_gameplay(float dt) {
    level_elapsed_ += dt;
    if (player_fire_cd_ > 0.0f) player_fire_cd_ -= dt;
    if (player_missile_cd_ > 0.0f) player_missile_cd_ -= dt;
    if (fast_fire_timer_ > 0.0f) fast_fire_timer_ -= dt;
    if (hit_flash_timer_ > 0.0f) hit_flash_timer_ -= dt;
    if (hud_banner_timer_ > 0.0f) hud_banner_timer_ -= dt;

    const VehicleSpec& vspec = kVehicles[selected_faction_ * 3 + selected_vehicle_];

    /* 1. Authentic digital driving + 0x07D2 wall & 0x1389 door collision (FUN_1000e8f4) */
    if (input_.is_down(xf::InputAction::Left))  player_yaw_ += vspec.turn_speed * dt;
    if (input_.is_down(xf::InputAction::Right)) player_yaw_ -= vspec.turn_speed * dt;

    float target_spd = 0.0f;
    if (input_.is_down(xf::InputAction::Up))   target_spd = vspec.move_speed;
    if (input_.is_down(xf::InputAction::Down)) target_spd = -vspec.move_speed * 0.65f;
    player_speed_ += (target_spd - player_speed_) * std::min(1.0f, dt * 8.5f);

    const float yr = player_yaw_ * kPi / 180.0f;
    const xf::Vec3 fwd{std::sin(yr), 0.0f, std::cos(yr)};
    const xf::Vec3 right_vec{std::cos(yr), 0.0f, -std::sin(yr)};

    float strafe = 0.0f;
    if (input_.is_down(xf::InputAction::SoftLeft))  strafe += vspec.move_speed * 0.65f;
    if (input_.is_down(xf::InputAction::SoftRight)) strafe -= vspec.move_speed * 0.65f;

    player_pos_.x += (fwd.x * player_speed_ + right_vec.x * strafe) * dt;
    player_pos_.z += (fwd.z * player_speed_ + right_vec.z * strafe) * dt;
    player_pos_.y = level_floor_y_;

    /* Resolve real 0x07D2 wall polylines & closed 0x1389 Door* barriers */
    world_.resolve_circle_walls(player_pos_.x, player_pos_.z, player_radius_);

    /* 2. Check 0x07D5 room trigger tripwires (FUN_1002af88) */
    for (const auto& trig : world_.check_trigger_lines(player_pos_.x, player_pos_.z, player_radius_)) {
        process_trigger(trig);
    }

    /* 3. Primary Cannon & Homing Missile */
    const float cd_mult = (fast_fire_timer_ > 0.0f) ? 0.45f : 1.0f;
    if (input_.is_down(xf::InputAction::Fire) && player_fire_cd_ <= 0.0f) {
        player_fire_cd_ = vspec.fire_cooldown * cd_mult;
        shots_fired_++;
        Projectile p;
        p.pos = {player_pos_.x + fwd.x * 4.5f, player_pos_.y + 2.2f, player_pos_.z + fwd.z * 4.5f};
        p.vel = {fwd.x * 135.0f, 0.0f, fwd.z * 135.0f};
        p.yaw_deg = player_yaw_;
        p.damage = vspec.cannon_damage;
        p.model_handle = (selected_faction_ == 0) ? mdl_bullet_human_ : mdl_bullet_alien_;
        p.from_player = true;
        projectiles_.push_back(p);
        play_sfx(selected_faction_ == 0 ? AFO_SFX_CANNON_HUMAN : AFO_SFX_CANNON_ALIEN);
    }

    if (input_.was_pressed(xf::InputAction::Missile) && player_missiles_ > 0 && player_missile_cd_ <= 0.0f) {
        player_missiles_--;
        player_missile_cd_ = 0.65f;
        shots_fired_++;
        Projectile p;
        p.pos = {player_pos_.x + fwd.x * 4.5f, player_pos_.y + 2.6f, player_pos_.z + fwd.z * 4.5f};
        p.vel = {fwd.x * 95.0f, 0.0f, fwd.z * 95.0f};
        p.yaw_deg = player_yaw_;
        p.damage = 55.0f;
        p.life = 3.5f;
        p.is_missile = true;
        p.model_handle = (selected_faction_ == 0) ? mdl_missile_human_ : mdl_missile_alien_;
        p.from_player = true;
        projectiles_.push_back(p);
        play_sfx(selected_faction_ == 0 ? AFO_SFX_MISSILE_HUMAN : AFO_SFX_MISSILE_ALIEN);
    }

    /* 4. Update projectiles (with real wall raycast collision!) */
    for (size_t i = 0; i < projectiles_.size(); ) {
        auto& pr = projectiles_[i];
        pr.life -= dt;
        if (pr.is_missile && pr.from_player) {
            float best_d = 1e9f;
            const EnemyEntity* target = nullptr;
            for (const auto& e : enemies_) {
                if (!e.alive) continue;
                float d = dist_xz(pr.pos, e.pos);
                if (d < best_d) { best_d = d; target = &e; }
            }
            if (target) {
                float dx = target->pos.x - pr.pos.x;
                float dz = target->pos.z - pr.pos.z;
                float len = std::max(0.01f, std::sqrt(dx * dx + dz * dz));
                pr.vel.x += (dx / len * 110.0f - pr.vel.x) * std::min(1.0f, dt * 4.5f);
                pr.vel.z += (dz / len * 110.0f - pr.vel.z) * std::min(1.0f, dt * 4.5f);
                pr.yaw_deg = std::atan2(pr.vel.x, pr.vel.z) * 180.0f / kPi;
            }
        }

        const float nx = pr.pos.x + pr.vel.x * dt;
        const float nz = pr.pos.z + pr.vel.z * dt;
        float wall_t = 1.0f;
        bool hit = world_.raycast_walls(pr.pos.x, pr.pos.z, nx, nz, wall_t);
        if (hit) {
            explosions_.push_back({{pr.pos.x + (nx - pr.pos.x) * wall_t, pr.pos.y, pr.pos.z + (nz - pr.pos.z) * wall_t}, 0.0f, 0.35f, 0.55f});
        } else {
            pr.pos.x = nx;
            pr.pos.z = nz;
            if (pr.from_player) {
                for (auto& e : enemies_) {
                    if (!e.alive) continue;
                    if (dist_xz(pr.pos, e.pos) < e.radius + 2.2f) {
                        hit = true;
                        shots_hit_++;
                        e.hp -= pr.damage;
                        e.hit_flash = 0.14f;
                        if (e.hp <= 0.0f) {
                            e.alive = false;
                            kills_++;
                            explosions_.push_back({e.pos, 0.0f, 0.75f, e.is_boss ? 2.4f : 1.3f});
                            play_sfx(e.is_boss ? AFO_SFX_VEHICLE_DEATH : AFO_SFX_EXPLOSION);
                            if (kills_ % 3 == 0) {
                                play_sfx(selected_faction_ == 0 ? AFO_SFX_VO_NICE : AFO_SFX_VO_PUNY);
                            }
                            PickupItem pk;
                            pk.pos = {e.pos.x, level_floor_y_ + 1.5f, e.pos.z};
                            pk.kind = static_cast<int>(kills_ % 3);
                            pk.model_handle = (pk.kind == 0) ? mdl_pickup_health_
                                            : (pk.kind == 1) ? mdl_pickup_missile_ : mdl_pickup_ffire_;
                            pickups_.push_back(pk);
                        }
                        break;
                    }
                }
            } else if (dist_xz(pr.pos, player_pos_) < player_radius_ + 1.6f) {
                hit = true;
                player_hp_ -= pr.damage * player_armor_mult_;
                hit_flash_timer_ = 0.18f;
                play_sfx(AFO_SFX_EXPLOSION);
            }
        }

        if (hit || pr.life <= 0.0f) {
            projectiles_.erase(projectiles_.begin() + static_cast<ptrdiff_t>(i));
        } else {
            ++i;
        }
    }

    /* 5. Authentic AI_type behaviors (Default, Ranged, Dodge, DodgeRanged, Stationary) + wall collision */
    for (auto& e : enemies_) {
        if (!e.alive) continue;
        if (e.hit_flash > 0.0f) e.hit_flash -= dt;
        e.dodge_phase += dt * 2.8f;

        const float dx = player_pos_.x - e.pos.x;
        const float dz = player_pos_.z - e.pos.z;
        const float d = std::max(0.01f, std::sqrt(dx * dx + dz * dz));
        const float dir_x = dx / d, dir_z = dz / d;
        const float perp_x = -dir_z, perp_z = dir_x;
        e.yaw_deg = std::atan2(dx, dz) * 180.0f / kPi;

        if (e.ai_type != AiType::Stationary && d < 220.0f) {
            float desired_range = (e.ai_type == AiType::Ranged || e.ai_type == AiType::DodgeRanged) ? 55.0f : 26.0f;
            float fwd_sign = (d > desired_range + 8.0f) ? 1.0f : ((d < desired_range - 10.0f) ? -0.6f : 0.0f);
            float strafe_sign = (e.ai_type == AiType::Dodge || e.ai_type == AiType::DodgeRanged)
                ? std::sin(e.dodge_phase) * 0.9f : 0.0f;

            e.pos.x += (dir_x * fwd_sign + perp_x * strafe_sign) * e.move_speed * dt;
            e.pos.z += (dir_z * fwd_sign + perp_z * strafe_sign) * e.move_speed * dt;
            world_.resolve_circle_walls(e.pos.x, e.pos.z, e.radius);
        }

        e.fire_timer -= dt;
        float los_t = 1.0f;
        const bool has_los = !world_.raycast_walls(e.pos.x, e.pos.z, player_pos_.x, player_pos_.z, los_t);
        if (e.fire_timer <= 0.0f && d < 145.0f && has_los) {
            e.fire_timer = std::max(0.75f, 2.2f - selected_difficulty_ * 0.4f);
            Projectile ep;
            ep.pos = {e.pos.x, e.pos.y + 2.2f, e.pos.z};
            ep.vel = {dir_x * 85.0f, 0.0f, dir_z * 85.0f};
            ep.yaw_deg = e.yaw_deg;
            ep.damage = e.is_boss ? 14.0f : (6.5f + selected_difficulty_ * 2.5f);
            ep.from_player = false;
            ep.model_handle = (selected_faction_ == 0) ? mdl_bullet_alien_ : mdl_bullet_human_;
            projectiles_.push_back(ep);
        }
    }

    resolve_entity_separation();
    world_.resolve_circle_walls(player_pos_.x, player_pos_.z, player_radius_);

    /* 6. Check SpawnGroup completion -> fire throw_trigger (FUN_10027044) */
    bool all_groups_done = !world_.spawn_groups().empty();
    for (size_t gi = 0; gi < world_.spawn_groups().size(); ++gi) {
        auto& g = world_.spawn_groups()[gi];
        if (!g.activated) { all_groups_done = false; continue; }
        if (g.completed) continue;

        bool any_alive = false;
        for (const auto& e : enemies_) {
            if (e.alive && e.spawn_group_idx == static_cast<int>(gi)) { any_alive = true; break; }
        }
        if (!any_alive) {
            g.completed = true;
            if (!g.throw_trigger.empty()) {
                process_trigger(g.throw_trigger);
            }
        } else {
            all_groups_done = false;
        }
    }

    /* 7. Pickups & Explosions */
    for (auto& pk : pickups_) {
        if (!pk.active) continue;
        pk.bob_phase += dt * 3.0f;
        if (dist_xz(pk.pos, player_pos_) < 6.0f) {
            pk.active = false;
            if (pk.kind == 0) {
                player_hp_ = std::min(100.0f, player_hp_ + 35.0f);
                play_sfx(AFO_SFX_PICKUP_HEALTH);
            } else if (pk.kind == 1) {
                player_missiles_ += 4;
                play_sfx(selected_faction_ == 0 ? AFO_SFX_PICKUP_MPACK : AFO_SFX_PICKUP_MPACK_AL);
            } else {
                fast_fire_timer_ = 10.0f;
                play_sfx(selected_faction_ == 0 ? AFO_SFX_PICKUP_FFIRE : AFO_SFX_PICKUP_FFIRE_AL);
            }
        }
    }

    for (size_t i = 0; i < explosions_.size(); ) {
        explosions_[i].age += dt;
        if (explosions_[i].age >= explosions_[i].duration) {
            explosions_.erase(explosions_.begin() + static_cast<ptrdiff_t>(i));
        } else {
            ++i;
        }
    }

    /* 8. Win / Lose (exact AF.APP score formula from FUN_10015208) */
    if (all_groups_done || player_hp_ <= 0.0f) {
        mission_won_ = (player_hp_ > 0.0f);
        const float acc = (shots_fired_ > 0) ? (static_cast<float>(shots_hit_) / shots_fired_) : 0.0f;
        const float diff_mult = (selected_difficulty_ == 0) ? 1.0f : (selected_difficulty_ == 1 ? 2.0f : 4.0f);
        last_mission_score_ = static_cast<uint32_t>(kills_ * 50.0f * (1.0f + acc) * diff_mult);

        if (mission_won_ && selected_level_ >= 0 && selected_level_ < 4) {
            campaign_.faction = static_cast<uint8_t>(selected_faction_);
            campaign_.vehicle_idx = static_cast<uint8_t>(selected_vehicle_);
            campaign_.difficulty = static_cast<uint8_t>(selected_difficulty_);
            campaign_.mode = static_cast<uint8_t>(selected_mode_);
            campaign_.cleared_mask |= static_cast<uint8_t>(1u << selected_level_);
            campaign_.total_score += last_mission_score_;
            campaign_.elapsed_ms += static_cast<uint32_t>(level_elapsed_ * 1000.0f);
            persistence_.save_campaign(-1, campaign_);
        }
        if (last_mission_score_ > 0) {
            persistence_.submit_ranking(prefs_.arena_user, last_mission_score_);
            ArenaScoreEntry ae;
            ae.user = prefs_.arena_user;
            ae.level = std::clamp(selected_level_, 0, 3);
            ae.difficulty = selected_difficulty_;
            ae.vehicle = selected_faction_ * 3 + selected_vehicle_;
            ae.score = last_mission_score_;
            ae.kills = kills_;
            ae.shots = shots_fired_;
            ae.accuracy = acc;
            persistence_.submit_arena_score(ae);
        }
        if (mission_won_) {
            play_sfx(AFO_SFX_WIN_LEVEL);
            play_sfx(selected_faction_ == 0 ? AFO_SFX_VO_CUT_HUMAN_WIN : AFO_SFX_VO_CUT_ALIEN_WIN);
        } else {
            play_sfx(selected_faction_ == 0 ? AFO_SFX_VO_CUT_HUMAN_LOSE1 : AFO_SFX_VO_CUT_ALIEN_LOSE);
        }
        screen_ = GameScreen::WinLose;
    }
}

void AfoGame::render() {
    switch (screen_) {
        case GameScreen::Splash:           render_splash(); break;
        case GameScreen::MainMenu:         render_main_menu(); break;
        case GameScreen::SelectSide:       render_select_side(); break;
        case GameScreen::SelectVehicle:    render_select_vehicle(); break;
        case GameScreen::SelectDifficulty: render_select_difficulty(); break;
        case GameScreen::OverworldMap:     render_overworld(); break;
        case GameScreen::Gameplay:         render_gameplay(); break;
        case GameScreen::WinLose:          render_win_lose(); break;
        case GameScreen::LocalArena:       render_local_arena(); break;
        case GameScreen::Rankings:         render_rankings(); break;
        case GameScreen::Options:          render_options(); break;
        case GameScreen::SceneViewer:      render_scene_viewer(); break;
    }
}

void AfoGame::render_starfield(float t) {
    const int w = renderer_.active_w();
    const int h = renderer_.active_h();
    if (tex_menu_stars_.gl_id) {
        renderer_.draw_image(tex_menu_stars_, 0, 0, static_cast<float>(w), static_cast<float>(h), 0.7f, 0.8f, 1.0f, 0.45f);
    }
    for (int i = 0; i < 64; ++i) {
        uint32_t s = static_cast<uint32_t>(i * 73856093u + 19349663u);
        float sx = static_cast<float>(s % static_cast<uint32_t>(std::max(1, w)));
        float speed = 16.0f + static_cast<float>((s >> 8) % 45);
        float sy = std::fmod(static_cast<float>((s >> 16) % static_cast<uint32_t>(std::max(1, h))) + t * speed,
                             static_cast<float>(std::max(1, h)));
        float sz = (display_mode_ == xf::DisplayMode::WidescreenHD) ? ((i & 3) ? 2.0f : 3.0f) : 1.0f;
        float br = 0.45f + 0.55f * ((i % 5) / 4.0f);
        renderer_.draw_rect(sx, sy, sz, sz, br, br, 1.0f, 0.85f);
    }
}

void AfoGame::render_splash() {
    renderer_.begin_frame(display_mode_, 0.02f, 0.03f, 0.05f);
    const float w = static_cast<float>(renderer_.active_w());
    const float h = static_cast<float>(renderer_.active_h());
    if (splash_idx_ < static_cast<int>(splash_texs_.size())) {
        const auto& tex = splash_texs_[splash_idx_];
        const float aspect = static_cast<float>(tex.width) / std::max(1.0f, static_cast<float>(tex.height));
        float dh = h * 0.86f;
        float dw = dh * aspect;
        if (dw > w * 0.92f) { dw = w * 0.92f; dh = dw / aspect; }
        renderer_.draw_image(tex, (w - dw) * 0.5f, (h - dh) * 0.5f, dw, dh);
    }
    renderer_.end_frame("PRESS SPACE / ENTER TO SKIP | F2: 16:9 / 176X208");
}

void AfoGame::render_main_menu() {
    renderer_.begin_frame(display_mode_, 0.03f, 0.05f, 0.10f);
    render_starfield(time_sec_);

    const float w = static_cast<float>(renderer_.active_w());
    const float h = static_cast<float>(renderer_.active_h());
    const bool hd = (display_mode_ == xf::DisplayMode::WidescreenHD);

    /* Authentic 176x208 N-Gage main_menu_background.pcx centered over live starfield */
    const float ui_scale = hd ? 3.0f : 1.0f;
    const float cw = 176.0f * ui_scale;
    const float ch = 208.0f * ui_scale;
    const float cx = (w - cw) * 0.5f;
    const float cy = (h - ch) * 0.5f - (hd ? 12.0f : 0.0f);

    if (tex_menu_bg_.gl_id) {
        renderer_.draw_image(tex_menu_bg_, cx, cy, cw, ch);
    }

    /* Authentic selected-button highlight sprites from FUN_1001b804 */
    const xf::UiTexture* sel_tex = nullptr;
    float sx = 53.0f, sy = 76.0f;
    if (menu_cursor_ == 0) { sel_tex = &tex_menu_sel_arcade_;  sx = 53.0f; sy = 74.0f; }
    else if (menu_cursor_ == 1) { sel_tex = &tex_menu_sel_tactics_; sx = 94.0f; sy = 96.0f; }
    else if (menu_cursor_ == 2) { sel_tex = &tex_menu_sel_online_;  sx = 12.0f; sy = 96.0f; }
    else if (menu_cursor_ == 3) { sel_tex = &tex_menu_sel_options_; sx = 53.0f; sy = 122.0f; }
    if (sel_tex && sel_tex->gl_id) {
        renderer_.draw_image(*sel_tex,
                             cx + sx * ui_scale, cy + sy * ui_scale,
                             sel_tex->width * ui_scale, sel_tex->height * ui_scale);
    }

    /* Clean mode selector strip at bottom of the menu frame */
    const char* items[7] = {"ARCADE", "TACTICS", "LOCAL ARENA", "OPTIONS", "TRAINING", "RANKINGS", "3D VIEWER"};
    const float bar_y = cy + 162.0f * ui_scale;
    renderer_.draw_rect(cx + 6.0f * ui_scale, bar_y, cw - 12.0f * ui_scale, 38.0f * ui_scale, 0.03f, 0.06f, 0.12f, 0.90f);
    std::string cur_lbl = std::string("< ") + items[menu_cursor_] + " >";
    renderer_.draw_text(cx + 16.0f * ui_scale, bar_y + 10.0f * ui_scale, hd ? 2.4f : 0.95f, cur_lbl, 0.35f, 1.0f, 0.55f, 1.0f);

    if (hd) {
        renderer_.draw_text(16.0f, h - 26.0f, 1.45f,
                            "UP/DOWN: MODE | ENTER/SPACE: START | F2: 16:9 HD / 176X208 N-GAGE | ESC: QUIT",
                            0.70f, 0.85f, 1.0f, 1.0f);
    }
    renderer_.end_frame("U/D: MODE | SPACE: START | F2: HD/176X208");
}

void AfoGame::render_select_side() {
    renderer_.begin_frame(display_mode_, 0.04f, 0.06f, 0.11f);
    render_starfield(time_sec_);

    const float w = static_cast<float>(renderer_.active_w());
    const float h = static_cast<float>(renderer_.active_h());
    const bool hd = (display_mode_ == xf::DisplayMode::WidescreenHD);

    renderer_.draw_text(hd ? 460.0f : 24.0f, hd ? 36.0f : 10.0f, hd ? 3.0f : 1.2f,
                        "CHOOSE YOUR SIDE", 0.95f, 0.98f, 1.0f, 1.0f);

    const float card_w = hd ? 360.0f : 76.0f;
    const float card_h = hd ? 420.0f : 130.0f;
    const float y0 = hd ? 125.0f : 34.0f;
    const float x_army = w * 0.5f - card_w - (hd ? 32.0f : 6.0f);
    const float x_alien = w * 0.5f + (hd ? 32.0f : 6.0f);

    auto draw_card = [&](float x, bool sel, const xf::UiTexture& pic, const char* title, float r, float g, float b) {
        renderer_.draw_rect(x - 6, y0 - 6, card_w + 12, card_h + 12,
                            sel ? r : 0.15f, sel ? g : 0.20f, sel ? b : 0.28f, sel ? 0.95f : 0.55f);
        renderer_.draw_rect(x, y0, card_w, card_h, 0.05f, 0.08f, 0.14f, 0.92f);
        if (pic.gl_id) renderer_.draw_image(pic, x + 8, y0 + 8, card_w - 16, card_h * 0.72f);
        renderer_.draw_text(x + (hd ? 32.0f : 4.0f), y0 + card_h * 0.78f, hd ? 2.5f : 1.0f,
                            title, sel ? 1.0f : 0.7f, sel ? 1.0f : 0.8f, sel ? 0.9f : 0.9f, 1.0f);
    };

    draw_card(x_army,  selected_faction_ == 0, tex_side_army_,  "HUMAN ARMY", 0.25f, 0.85f, 0.35f);
    draw_card(x_alien, selected_faction_ == 1, tex_side_alien_, "TRICLOPS",   0.90f, 0.25f, 0.75f);

    if (hd) renderer_.draw_text(16.0f, h - 28.0f, 1.5f, "LEFT/RIGHT: SWITCH FACTION | ENTER/SPACE: CONFIRM | X: BACK", 0.7f, 0.85f, 1.0f, 1.0f);
    renderer_.end_frame("LEFT/RIGHT: FACTION | SPACE: OK | X: BACK");
}

void AfoGame::render_select_vehicle() {
    renderer_.begin_frame(display_mode_, 0.05f, 0.08f, 0.14f);

    const VehicleSpec& vspec = kVehicles[selected_faction_ * 3 + selected_vehicle_];
    const int mdl = renderer_.load_model(vspec.xff_model, vfs_);

    xf::CameraState cam;
    cam.pos = {0.0f, 7.5f, -16.5f};
    cam.yaw_deg = 0.0f;
    cam.pitch_deg = -20.0f;
    cam.fov_deg = 52.0f;

    std::vector<xf::ModelInstance> insts;
    if (mdl >= 0) {
        xf::ModelInstance mi;
        mi.model_handle = mdl;
        mi.model_matrix = make_yaw_trs({0.0f, -1.0f, 0.0f}, time_sec_ * 45.0f, 1.0f);
        insts.push_back(mi);
    }
    renderer_.render_3d_world(cam, insts, false, false, wireframe_, 0.05f, 0.08f, 0.14f);

    const float w = static_cast<float>(renderer_.active_w());
    const float h = static_cast<float>(renderer_.active_h());
    const bool hd = (display_mode_ == xf::DisplayMode::WidescreenHD);

    renderer_.draw_rect(0, 0, w, hd ? 68.0f : 24.0f, 0.04f, 0.07f, 0.13f, 0.85f);
    renderer_.draw_text(hd ? 24.0f : 6.0f, hd ? 18.0f : 6.0f, hd ? 2.8f : 1.0f,
                        std::string("SELECT VEHICLE: < ") + vspec.name + " >",
                        0.95f, 0.98f, 1.0f, 1.0f);

    const float py = hd ? (h - 145.0f) : (h - 56.0f);
    renderer_.draw_rect(hd ? 24.0f : 4.0f, py, hd ? 420.0f : (w - 8.0f), hd ? 108.0f : 48.0f, 0.04f, 0.08f, 0.15f, 0.85f);

    auto draw_stat = [&](int row, const char* lbl, float val, float max_val, float r, float g, float b) {
        const float sy = py + (hd ? (14.0f + row * 30.0f) : (6.0f + row * 14.0f));
        renderer_.draw_text(hd ? 38.0f : 8.0f, sy, hd ? 1.8f : 0.9f, lbl, 0.85f, 0.92f, 1.0f, 1.0f);
        const float bx = hd ? 185.0f : 64.0f;
        const float bw = hd ? 230.0f : 96.0f;
        const float bh = hd ? 16.0f : 7.0f;
        renderer_.draw_rect(bx, sy, bw, bh, 0.15f, 0.20f, 0.28f, 0.9f);
        renderer_.draw_rect(bx, sy, bw * std::clamp(val / max_val, 0.0f, 1.0f), bh, r, g, b, 0.95f);
    };
    draw_stat(0, "SPEED",  vspec.move_speed, 50.0f, 0.25f, 0.85f, 1.0f);
    draw_stat(1, "ARMOR",  1.4f / vspec.armor_mult, 1.8f, 0.30f, 0.92f, 0.45f);
    draw_stat(2, "POWER",  vspec.cannon_damage, 34.0f, 1.0f, 0.55f, 0.20f);

    if (hd) renderer_.draw_text(16.0f, h - 24.0f, 1.4f, "LEFT/RIGHT: CYCLE VEHICLE | ENTER/SPACE: CONFIRM | X: BACK", 0.7f, 0.85f, 1.0f, 1.0f);
    renderer_.end_frame("LEFT/RIGHT: VEHICLE | SPACE: OK | X: BACK");
}

void AfoGame::render_select_difficulty() {
    renderer_.begin_frame(display_mode_, 0.04f, 0.06f, 0.11f);
    render_starfield(time_sec_);
    const float w = static_cast<float>(renderer_.active_w());
    const float h = static_cast<float>(renderer_.active_h());
    const bool hd = (display_mode_ == xf::DisplayMode::WidescreenHD);

    renderer_.draw_text(hd ? 430.0f : 18.0f, hd ? 70.0f : 16.0f, hd ? 3.0f : 1.1f, "SELECT DIFFICULTY", 0.95f, 0.98f, 1.0f, 1.0f);

    const char* diffs[3] = {"EASY (1X SCORE)", "MEDIUM (2X SCORE)", "HARD (4X SCORE)"};
    const float pw = hd ? 440.0f : 154.0f;
    const float px = (w - pw) * 0.5f;
    for (int i = 0; i < 3; ++i) {
        const float ry = (hd ? 210.0f : 62.0f) + i * (hd ? 72.0f : 28.0f);
        const bool sel = (i == selected_difficulty_);
        renderer_.draw_rect(px, ry, pw, hd ? 54.0f : 22.0f,
                            sel ? 0.20f : 0.07f, sel ? 0.52f : 0.11f, sel ? 0.30f : 0.20f, 0.90f);
        renderer_.draw_text(px + (hd ? 24.0f : 8.0f), ry + (hd ? 16.0f : 6.0f), hd ? 2.2f : 1.0f,
                            (sel ? "> " : "  ") + std::string(diffs[i]), 1.0f, 1.0f, 1.0f, 1.0f);
    }
    if (hd) renderer_.draw_text(16.0f, h - 26.0f, 1.5f, "UP/DOWN: DIFFICULTY | ENTER/SPACE: CONFIRM | X: BACK", 0.7f, 0.85f, 1.0f, 1.0f);
    renderer_.end_frame("UP/DOWN: DIFF | SPACE: OK | X: BACK");
}

void AfoGame::render_overworld() {
    renderer_.begin_frame(display_mode_, 0.04f, 0.06f, 0.11f);
    const float w = static_cast<float>(renderer_.active_w());
    const float h = static_cast<float>(renderer_.active_h());
    const bool hd = (display_mode_ == xf::DisplayMode::WidescreenHD);

    const xf::UiTexture& bg = (selected_mode_ == 1 && tex_overworld_tactics_.gl_id)
        ? tex_overworld_tactics_
        : (selected_faction_ == 0 ? tex_overworld_army_ : tex_overworld_alien_);
    if (bg.gl_id) renderer_.draw_image(bg, 0, 0, w, h, 0.75f, 0.80f, 0.85f, 0.55f);

    renderer_.draw_rect(0, 0, w, hd ? 60.0f : 22.0f, 0.04f, 0.07f, 0.13f, 0.85f);
    renderer_.draw_text(hd ? 24.0f : 6.0f, hd ? 16.0f : 6.0f, hd ? 2.6f : 1.0f,
                        (selected_mode_ == 1 ? "TACTICS OVERWORLD" : "ARCADE MISSION SELECT"),
                        0.95f, 0.98f, 1.0f, 1.0f);

    const float pw = hd ? 520.0f : 158.0f;
    const float px = (w - pw) * 0.5f;
    for (int i = 0; i < 4; ++i) {
        const float ry = (hd ? 130.0f : 34.0f) + i * (hd ? 95.0f : 34.0f);
        const bool sel = (i == selected_level_);
        const bool cleared = (campaign_.cleared_mask & (1u << i)) != 0;
        renderer_.draw_rect(px, ry, pw, hd ? 78.0f : 28.0f,
                            sel ? 0.18f : 0.06f, sel ? 0.45f : 0.10f, sel ? 0.28f : 0.18f, 0.90f);
        std::string title = std::string(sel ? "> " : "  ") + "STAGE " + std::to_string(i + 1) + ": " + kStages[i].name;
        if (cleared) title += " [SECURED]";
        renderer_.draw_text(px + (hd ? 18.0f : 6.0f), ry + (hd ? 14.0f : 4.0f), hd ? 2.2f : 0.95f, title, 1.0f, 1.0f, 1.0f, 1.0f);
        if (hd) renderer_.draw_text(px + 24.0f, ry + 48.0f, 1.4f, kStages[i].briefing, 0.78f, 0.90f, 1.0f, 1.0f);
    }

    if (hd) renderer_.draw_text(16.0f, h - 26.0f, 1.5f, "UP/DOWN: STAGE | ENTER/SPACE: DEPLOY | X: BACK", 0.7f, 0.85f, 1.0f, 1.0f);
    renderer_.end_frame("UP/DOWN: STAGE | SPACE: DEPLOY");
}

void AfoGame::render_gameplay() {
    renderer_.begin_frame(display_mode_, 0.14f, 0.20f, 0.30f);

    /* Authentic vehicle Camera01 offset (FUN_1000d830) with wall-raycast occlusion prevention */
    const float yr = player_yaw_ * kPi / 180.0f;
    const xf::Vec3 fwd{std::sin(yr), 0.0f, std::cos(yr)};
    const float cam_dist = std::max(6.5f, std::fabs(vehicle_cam_offset_.z));
    float desired_cx = player_pos_.x - fwd.x * cam_dist;
    float desired_cz = player_pos_.z - fwd.z * cam_dist;
    float cam_t = 1.0f;
    if (world_.raycast_walls(player_pos_.x, player_pos_.z, desired_cx, desired_cz, cam_t)) {
        const float safe_t = std::max(0.28f, cam_t - 0.15f);
        desired_cx = player_pos_.x + (desired_cx - player_pos_.x) * safe_t;
        desired_cz = player_pos_.z + (desired_cz - player_pos_.z) * safe_t;
    }

    xf::CameraState cam;
    cam.pos = {desired_cx, player_pos_.y + vehicle_cam_offset_.y, desired_cz};
    cam.yaw_deg = player_yaw_;
    cam.pitch_deg = -11.0f;
    cam.fov_deg = 52.0f;
    cam.near_clip = 0.5f;
    cam.far_clip = 2400.0f;

    std::vector<xf::ModelInstance> insts;
    insts.reserve(1 + enemies_.size() + world_.doors().size() + projectiles_.size() + pickups_.size() + explosions_.size());

    /* Player vehicle */
    if (player_model_ >= 0) {
        xf::ModelInstance pm;
        pm.model_handle = player_model_;
        pm.model_matrix = make_yaw_trs(player_pos_, player_yaw_, 1.0f);
        if (hit_flash_timer_ > 0.0f) { pm.tint_r = 1.6f; pm.tint_g = 0.4f; pm.tint_b = 0.4f; }
        insts.push_back(pm);
    }

    /* Closed 0x1389 Door* sector barriers (red pulsing barricade until unlocked) */
    if (mdl_door_barrier_ >= 0) {
        for (const auto& d : world_.doors()) {
            if (d.is_open) continue;
            xf::ModelInstance dm;
            dm.model_handle = mdl_door_barrier_;
            dm.model_matrix = make_yaw_trs({d.pos.x, level_floor_y_, d.pos.z}, 0.0f, 1.35f);
            float pulse = 0.75f + 0.25f * std::sin(time_sec_ * 5.0f);
            dm.tint_r = 1.4f * pulse; dm.tint_g = 0.25f; dm.tint_b = 0.25f;
            insts.push_back(dm);
        }
    }

    /* Enemies & Bosses */
    for (const auto& e : enemies_) {
        const int hdl = e.alive ? e.model_handle : e.wreck_handle;
        if (hdl < 0) continue;
        xf::ModelInstance em;
        em.model_handle = hdl;
        em.model_matrix = make_yaw_trs(e.pos, e.yaw_deg, e.is_boss ? 1.6f : 1.0f);
        if (!e.alive) { em.tint_r = 0.35f; em.tint_g = 0.35f; em.tint_b = 0.35f; }
        else if (e.hit_flash > 0.0f) { em.tint_r = 1.8f; em.tint_g = 0.5f; em.tint_b = 0.5f; }
        insts.push_back(em);
    }

    /* Projectiles */
    for (const auto& pr : projectiles_) {
        if (pr.model_handle < 0) continue;
        xf::ModelInstance pm;
        pm.model_handle = pr.model_handle;
        pm.model_matrix = make_yaw_trs(pr.pos, pr.yaw_deg, pr.is_missile ? 1.4f : 1.0f);
        insts.push_back(pm);
    }

    /* Pickups */
    for (const auto& pk : pickups_) {
        if (!pk.active || pk.model_handle < 0) continue;
        xf::Vec3 p = pk.pos;
        p.y += std::sin(pk.bob_phase) * 0.6f;
        xf::ModelInstance pm;
        pm.model_handle = pk.model_handle;
        pm.model_matrix = make_yaw_trs(p, time_sec_ * 90.0f, 1.1f);
        insts.push_back(pm);
    }

    /* Explosions */
    for (const auto& ex : explosions_) {
        if (mdl_explosion_ < 0) continue;
        float t = ex.age / ex.duration;
        xf::ModelInstance em;
        em.model_handle = mdl_explosion_;
        em.model_matrix = make_yaw_trs({ex.pos.x, ex.pos.y + 2.5f, ex.pos.z}, time_sec_ * 180.0f, ex.scale * (0.7f + t * 1.4f));
        em.tint_a = std::max(0.0f, 1.0f - t);
        insts.push_back(em);
    }

    renderer_.render_3d_world(cam, insts, true, show_debug_, wireframe_);
    render_hud();
    renderer_.end_frame("WASD: DRIVE | SPACE: FIRE | X: MISSILE | Q/E: STRAFE | F2: HD/176X208");
}

void AfoGame::draw_hud_digits(const xf::UiTexture& digits, float x, float y, float scale, int value) {
    if (!digits.gl_id) return;
    value = std::clamp(value, 0, 999);
    char buf[8];
    std::snprintf(buf, sizeof(buf), "%02d", value);
    const float gw = 9.0f * scale;
    const float gh = 8.0f * scale;
    for (int i = 0; buf[i] != '\0'; ++i) {
        int d = buf[i] - '0';
        if (d < 0 || d > 9) continue;
        const float u0 = static_cast<float>(d) / 10.0f;
        const float u1 = static_cast<float>(d + 1) / 10.0f;
        renderer_.draw_image_subrect(digits, x + i * gw, y, gw, gh, u0, 0.0f, u1, 1.0f);
    }
}

/* Lifted 1:1 from FUN_100242ec (HUD) and FUN_100224b4 (Radar) */
void AfoGame::render_hud() {
    const float w = static_cast<float>(renderer_.active_w());
    const float h = static_cast<float>(renderer_.active_h());
    const bool hd = (display_mode_ == xf::DisplayMode::WidescreenHD);
    const float sc = hd ? 3.0f : 1.0f;

    const xf::UiTexture& hud_tex    = (selected_faction_ == 0) ? tex_hud_human_    : tex_hud_alien_;
    const xf::UiTexture& digits_tex = (selected_faction_ == 0) ? tex_digits_human_ : tex_digits_alien_;
    const xf::UiTexture& radar_tex  = (selected_faction_ == 0) ? tex_radar_human_  : tex_radar_alien_;

    /* 1. Authentic hud.pcx (166x20) at (5, 5) in 176x208, or top-center 3x in 16:9 HD */
    const float hud_x = hd ? ((w - 166.0f * sc) * 0.5f) : 5.0f;
    const float hud_y = hd ? 12.0f : 5.0f;
    if (hud_tex.gl_id) {
        renderer_.draw_image(hud_tex, hud_x, hud_y, 166.0f * sc, 20.0f * sc);
    }

    /* Exact black health depletion mask from FUN_100242ec: x=43, y=18, h=5, w=(100-hp)*88/100 */
    const int hp_int = std::clamp(static_cast<int>(player_hp_), 0, 100);
    const float mask_w = static_cast<float>((100 - hp_int) * 88) / 100.0f;
    if (mask_w > 0.5f) {
        renderer_.draw_rect(hud_x + (43.0f - 5.0f) * sc, hud_y + (18.0f - 5.0f) * sc,
                            mask_w * sc, 5.0f * sc, 0.0f, 0.0f, 0.0f, 1.0f);
    }

    /* Exact sprite digits: Missiles at (8, 10), Kills at (140, 10) */
    draw_hud_digits(digits_tex, hud_x + (8.0f - 5.0f) * sc,   hud_y + (10.0f - 5.0f) * sc, sc, player_missiles_);
    draw_hud_digits(digits_tex, hud_x + (140.0f - 5.0f) * sc, hud_y + (10.0f - 5.0f) * sc, sc, static_cast<int>(kills_));

    /* 2. Authentic radar.pcx (35x31) at (136, 25) in 176x208, or top-right 3x in 16:9 HD */
    const float rad_w = 35.0f * sc;
    const float rad_h = 31.0f * sc;
    const float rad_x = hd ? (w - rad_w - 16.0f) : 136.0f;
    const float rad_y = hd ? 16.0f : 25.0f;
    if (radar_tex.gl_id) {
        renderer_.draw_image(radar_tex, rad_x, rad_y, rad_w, rad_h);
    }
    const float rcx = rad_x + rad_w * 0.5f;
    const float rcy = rad_y + rad_h * 0.5f;
    const float yr = player_yaw_ * kPi / 180.0f;
    const float cy_r = std::cos(yr), sy_r = std::sin(yr);

    /* Exact 100-unit radar range mapped to 14px radius (FUN_100224b4) */
    auto plot_radar = [&](const xf::Vec3& wp, float r, float g, float b, float sz) {
        float dx = wp.x - player_pos_.x;
        float dz = wp.z - player_pos_.z;
        if (dx * dx + dz * dz > 100.0f * 100.0f) return;
        float lx = (dx * cy_r - dz * sy_r) * (14.0f / 100.0f);
        float lz = (dx * sy_r + dz * cy_r) * (14.0f / 100.0f);
        renderer_.draw_rect(rcx - lx * sc - sz * 0.5f, rcy - lz * sc - sz * 0.5f, sz, sz, r, g, b, 1.0f);
    };
    for (const auto& pk : pickups_) {
        if (pk.active) plot_radar(pk.pos, 0.25f, 0.90f, 1.0f, hd ? 4.0f : 1.5f);
    }
    for (const auto& e : enemies_) {
        if (e.alive) plot_radar(e.pos, 1.0f, e.is_boss ? 0.95f : 0.20f, 0.20f, hd ? 5.0f : 2.0f);
    }
    /* Player center dot (white, FUN_100224b4 line 4541) */
    renderer_.draw_rect(rcx - (hd ? 2.5f : 1.0f), rcy - (hd ? 2.5f : 1.0f), hd ? 5.0f : 2.0f, hd ? 5.0f : 2.0f, 1, 1, 1, 1);

    /* Banner alert (Sector trigger / Door unlocked) */
    if (hud_banner_timer_ > 0.0f && !hud_banner_.empty()) {
        const float by = hd ? 86.0f : 62.0f;
        renderer_.draw_rect(w * 0.5f - (hd ? 240.0f : 80.0f), by - 4.0f, hd ? 480.0f : 160.0f, hd ? 30.0f : 14.0f, 0.04f, 0.08f, 0.14f, 0.78f);
        renderer_.draw_text(w * 0.5f - (hd ? 220.0f : 74.0f), by, hd ? 1.8f : 0.8f, hud_banner_, 1.0f, 0.92f, 0.35f, 1.0f);
    }

    /* Aiming crosshair */
    const float cx = w * 0.5f;
    const float cy = h * 0.48f;
    const float ch = hd ? 10.0f : 4.0f;
    renderer_.draw_rect(cx - ch, cy - 1.0f, ch * 2.0f, 2.0f, 0.3f, 1.0f, 0.4f, 0.75f);
    renderer_.draw_rect(cx - 1.0f, cy - ch, 2.0f, ch * 2.0f, 0.3f, 1.0f, 0.4f, 0.75f);

    if (paused_) {
        renderer_.draw_rect(0, 0, w, h, 0.0f, 0.0f, 0.0f, 0.55f);
        const float mw = hd ? 340.0f : 140.0f;
        const float mh = hd ? 210.0f : 86.0f;
        const float mx = (w - mw) * 0.5f;
        const float my = (h - mh) * 0.5f;
        renderer_.draw_rect(mx, my, mw, mh, 0.06f, 0.10f, 0.18f, 0.95f);
        renderer_.draw_text(mx + (hd ? 105.0f : 38.0f), my + (hd ? 18.0f : 6.0f), hd ? 2.4f : 1.0f, "PAUSED", 1.0f, 0.95f, 0.5f, 1.0f);
        const char* pitems[3] = {"RESUME", "RESTART STAGE", "QUIT TO MENU"};
        for (int i = 0; i < 3; ++i) {
            const bool sel = (i == pause_cursor_);
            const float iy = my + (hd ? (68.0f + i * 44.0f) : (26.0f + i * 18.0f));
            if (sel) renderer_.draw_rect(mx + 10, iy - 4, mw - 20, hd ? 34.0f : 14.0f, 0.18f, 0.48f, 0.28f, 0.9f);
            renderer_.draw_text(mx + (hd ? 24.0f : 12.0f), iy, hd ? 2.0f : 0.9f,
                                (sel ? "> " : "  ") + std::string(pitems[i]), 1, 1, 1, 1);
        }
    }
}

void AfoGame::render_win_lose() {
    renderer_.begin_frame(display_mode_, 0.03f, 0.05f, 0.09f);
    const float w = static_cast<float>(renderer_.active_w());
    const float h = static_cast<float>(renderer_.active_h());
    const bool hd = (display_mode_ == xf::DisplayMode::WidescreenHD);

    const xf::UiTexture& bg = mission_won_
        ? (selected_faction_ == 0 ? tex_win_human_ : tex_win_alien_)
        : (selected_faction_ == 0 ? tex_lose_human_ : tex_lose_alien_);
    if (bg.gl_id) renderer_.draw_image(bg, 0, 0, w, h, 0.8f, 0.8f, 0.8f, 0.55f);

    const float pw = hd ? 520.0f : 162.0f;
    const float ph = hd ? 320.0f : 136.0f;
    const float px = (w - pw) * 0.5f;
    const float py = (h - ph) * 0.5f;
    renderer_.draw_rect(px, py, pw, ph, 0.04f, 0.07f, 0.14f, 0.88f);

    renderer_.draw_text(px + (hd ? 42.0f : 8.0f), py + (hd ? 26.0f : 10.0f), hd ? 3.0f : 1.1f,
                        mission_won_ ? "MISSION ACCOMPLISHED" : "MISSION FAILED",
                        mission_won_ ? 0.30f : 1.0f, mission_won_ ? 1.0f : 0.30f, 0.35f, 1.0f);

    const float acc = (shots_fired_ > 0) ? (100.0f * static_cast<float>(shots_hit_) / shots_fired_) : 0.0f;
    char l1[96], l2[96], l3[96];
    std::snprintf(l1, sizeof(l1), "KILLS:    %u", kills_);
    std::snprintf(l2, sizeof(l2), "ACCURACY: %.0f%% (%u/%u)", acc, shots_hit_, shots_fired_);
    std::snprintf(l3, sizeof(l3), "SCORE:    %u", last_mission_score_);

    renderer_.draw_text(px + (hd ? 42.0f : 10.0f), py + (hd ? 110.0f : 42.0f), hd ? 2.2f : 0.95f, l1, 0.95f, 0.98f, 1.0f, 1.0f);
    renderer_.draw_text(px + (hd ? 42.0f : 10.0f), py + (hd ? 156.0f : 62.0f), hd ? 2.2f : 0.95f, l2, 0.95f, 0.98f, 1.0f, 1.0f);
    renderer_.draw_text(px + (hd ? 42.0f : 10.0f), py + (hd ? 202.0f : 82.0f), hd ? 2.5f : 1.05f, l3, 1.0f, 0.90f, 0.30f, 1.0f);
    renderer_.draw_text(px + (hd ? 42.0f : 10.0f), py + (hd ? 268.0f : 112.0f), hd ? 1.6f : 0.85f,
                        "PRESS SPACE / ENTER TO CONTINUE", 0.7f, 0.9f, 1.0f, 1.0f);
    renderer_.end_frame("SPACE: CONTINUE");
}

void AfoGame::render_local_arena() {
    renderer_.begin_frame(display_mode_, 0.03f, 0.06f, 0.11f);
    if (tex_arena_bg_.gl_id) {
        renderer_.draw_image(tex_arena_bg_, 0, 0, static_cast<float>(renderer_.active_w()), static_cast<float>(renderer_.active_h()), 0.7f, 0.8f, 0.9f, 0.45f);
    }
    const float w = static_cast<float>(renderer_.active_w());
    const float h = static_cast<float>(renderer_.active_h());
    const bool hd = (display_mode_ == xf::DisplayMode::WidescreenHD);

    renderer_.draw_text(hd ? 28.0f : 6.0f, hd ? 24.0f : 6.0f, hd ? 2.6f : 1.0f,
                        "LOCAL N-GAGE ARENA (OFFLINE)", 0.35f, 0.95f, 1.0f, 1.0f);

    char flt[128];
    std::snprintf(flt, sizeof(flt), "BOARD: %s | STAGE: %s | PILOT: %s",
                  arena_closest_mode_ ? "CLOSEST 10" : "TOP 10",
                  arena_level_filter_ < 0 ? "ALL" : kStages[arena_level_filter_].name,
                  prefs_.arena_user);
    renderer_.draw_text(hd ? 28.0f : 6.0f, hd ? 66.0f : 20.0f, hd ? 1.6f : 0.8f, flt, 0.9f, 0.95f, 0.6f, 1.0f);

    const auto rows = arena_closest_mode_
        ? persistence_.query_arena_closest10(prefs_.arena_user, arena_level_filter_, arena_diff_filter_, -1)
        : persistence_.query_arena_top10(arena_level_filter_, arena_diff_filter_, -1);

    const float px = hd ? 28.0f : 4.0f;
    const float pw = w - px * 2.0f;
    renderer_.draw_rect(px, hd ? 102.0f : 34.0f, pw, hd ? 520.0f : 156.0f, 0.04f, 0.07f, 0.14f, 0.84f);

    for (size_t i = 0; i < rows.size(); ++i) {
        const auto& e = rows[i];
        char line[128];
        std::snprintf(line, sizeof(line), "#%02zu %-12s %7u  K:%2u  ACC:%2.0f%%  %s",
                      i + 1, e.user.c_str(), e.score, e.kills, e.accuracy * 100.0f,
                      (e.level >= 0 && e.level < 4) ? kStages[e.level].name : "ALL");
        renderer_.draw_text(px + (hd ? 18.0f : 4.0f), (hd ? 118.0f : 38.0f) + i * (hd ? 46.0f : 14.0f),
                            hd ? 1.9f : 0.8f, line,
                            (i == 0) ? 1.0f : 0.9f, (i == 0) ? 0.92f : 0.95f, (i == 0) ? 0.35f : 1.0f, 1.0f);
    }

    if (hd) renderer_.draw_text(16.0f, h - 26.0f, 1.5f, "LEFT/RIGHT: FILTER STAGE | UP/DOWN: TOP10/CLOSEST10 | X/ESC: BACK", 0.7f, 0.85f, 1.0f, 1.0f);
    renderer_.end_frame("L/R: STAGE | U/D: MODE | X: BACK");
}

void AfoGame::render_rankings() {
    renderer_.begin_frame(display_mode_, 0.03f, 0.05f, 0.10f);
    if (tex_ranking_bg_.gl_id) {
        renderer_.draw_image(tex_ranking_bg_, 0, 0, static_cast<float>(renderer_.active_w()), static_cast<float>(renderer_.active_h()), 0.7f, 0.8f, 0.9f, 0.45f);
    }
    const float w = static_cast<float>(renderer_.active_w());
    const float h = static_cast<float>(renderer_.active_h());
    const bool hd = (display_mode_ == xf::DisplayMode::WidescreenHD);

    renderer_.draw_text(hd ? 460.0f : 26.0f, hd ? 32.0f : 8.0f, hd ? 2.8f : 1.1f, "HIGH RANKINGS", 1.0f, 0.92f, 0.35f, 1.0f);
    const auto list = persistence_.load_rankings();
    const float pw = hd ? 540.0f : 160.0f;
    const float px = (w - pw) * 0.5f;
    renderer_.draw_rect(px, hd ? 96.0f : 28.0f, pw, hd ? 520.0f : 160.0f, 0.04f, 0.07f, 0.14f, 0.85f);
    for (size_t i = 0; i < list.size(); ++i) {
        char buf[96];
        std::snprintf(buf, sizeof(buf), "%2zu. %-14s %8u", i + 1, list[i].name.c_str(), list[i].score);
        renderer_.draw_text(px + (hd ? 24.0f : 6.0f), (hd ? 116.0f : 34.0f) + i * (hd ? 46.0f : 14.0f),
                            hd ? 2.1f : 0.9f, buf, 0.95f, 0.98f, 1.0f, 1.0f);
    }
    if (hd) renderer_.draw_text(16.0f, h - 26.0f, 1.5f, "PRESS SPACE / X / ESC TO RETURN", 0.7f, 0.85f, 1.0f, 1.0f);
    renderer_.end_frame("SPACE / X: BACK");
}

void AfoGame::render_options() {
    renderer_.begin_frame(display_mode_, 0.03f, 0.05f, 0.10f);
    render_starfield(time_sec_);
    const float w = static_cast<float>(renderer_.active_w());
    const float h = static_cast<float>(renderer_.active_h());
    const bool hd = (display_mode_ == xf::DisplayMode::WidescreenHD);

    renderer_.draw_text(hd ? 520.0f : 42.0f, hd ? 52.0f : 12.0f, hd ? 3.0f : 1.1f, "OPTIONS", 0.95f, 0.98f, 1.0f, 1.0f);

    char rows[4][64];
    std::snprintf(rows[0], sizeof(rows[0]), "SOUND:   %s", prefs_.sound_on ? "ON" : "OFF");
    std::snprintf(rows[1], sizeof(rows[1]), "BGM VOL: %u / 5", prefs_.bgm_volume);
    std::snprintf(rows[2], sizeof(rows[2]), "SFX VOL: %u / 5", prefs_.sfx_volume);
    std::snprintf(rows[3], sizeof(rows[3]), "DISPLAY: %s",
                  display_mode_ == xf::DisplayMode::WidescreenHD ? "16:9 HD" : "176X208 N-GAGE");

    const float pw = hd ? 520.0f : 160.0f;
    const float px = (w - pw) * 0.5f;
    for (int i = 0; i < 4; ++i) {
        const float ry = (hd ? 170.0f : 46.0f) + i * (hd ? 74.0f : 28.0f);
        const bool sel = (i == options_cursor_);
        renderer_.draw_rect(px, ry, pw, hd ? 56.0f : 22.0f,
                            sel ? 0.18f : 0.06f, sel ? 0.48f : 0.10f, sel ? 0.30f : 0.18f, 0.90f);
        renderer_.draw_text(px + (hd ? 24.0f : 6.0f), ry + (hd ? 16.0f : 6.0f), hd ? 2.2f : 0.95f,
                            (sel ? "> " : "  ") + std::string(rows[i]), 1, 1, 1, 1);
    }
    if (hd) renderer_.draw_text(16.0f, h - 26.0f, 1.5f, "UP/DOWN: OPTION | LEFT/RIGHT: CHANGE | X/ESC: BACK (AUTO-SAVED)", 0.7f, 0.85f, 1.0f, 1.0f);
    renderer_.end_frame("U/D: OPT | L/R: SET | X: BACK");
}

void AfoGame::render_scene_viewer() {
    char top_buf[256];
    std::snprintf(top_buf, sizeof(top_buf),
                  "VIEWER: %s | TRIS: %d | %s | FPS: %.0f | WAV: %s",
                  viewer_scenes_.empty() ? "NONE" : viewer_scenes_[viewer_idx_].c_str(),
                  viewer_stats_.triangles,
                  display_mode_ == xf::DisplayMode::WidescreenHD ? "16:9 HD" : "176x208",
                  fps_smooth_,
                  viewer_last_wav_.empty() ? "-" : viewer_last_wav_.c_str());
    renderer_.render_frame(viewer_cam_, display_mode_, show_debug_, wireframe_, top_buf,
                           "WASD: MOVE | Q/E: ELEV | TAB: NEXT SCENE | F2: HD/176X208 | F3: SPAWNS | V: WAV | ESC: MENU");
}

} /* namespace afo */

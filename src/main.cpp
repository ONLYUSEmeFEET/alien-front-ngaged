#include "game/afo_game.h"
#include "xforge/audio.h"
#include "xforge/cfl3.h"
#include "xforge/image_loader.h"
#include "xforge/input.h"
#include "xforge/pr3_loader.h"
#include "xforge/renderer_gl.h"
#include "xforge/xff_loader.h"

#include <SDL.h>

#include <cstdio>
#include <cstdlib>
#include <filesystem>
#include <string>
#include <vector>

namespace {

std::filesystem::path find_default_cfl() {
    const std::vector<std::filesystem::path> candidates = {
        "AFO.cfl",
        "assets/canonical/AFO.cfl",
        "../assets/canonical/AFO.cfl"
    };
    for (const auto& p : candidates) {
        std::error_code ec;
        if (std::filesystem::exists(p, ec)) return p;
    }
    return {};
}

bool ensure_data_ready(const std::filesystem::path& data_dir,
                       const std::filesystem::path& explicit_cfl,
                       xf::Vfs& vfs) {
    if (vfs.mount(data_dir) && vfs.file_count() >= 400) {
        return true;
    }

    const auto cfl = explicit_cfl.empty() ? find_default_cfl() : explicit_cfl;
    if (cfl.empty()) {
        std::fprintf(stderr, "ERROR: data/ not found and AFO.cfl could not be located.\n"
                             "Place AFO.cfl next to AlienFront.exe or pass --cfl <path>.\n");
        return false;
    }

    std::printf("[CFL3] First-run extraction: %s -> %s ...\n",
                cfl.string().c_str(), data_dir.string().c_str());
    xf::Cfl3ExtractStats stats;
    if (!xf::extract_cfl3(cfl, data_dir, &stats)) {
        std::fprintf(stderr, "ERROR: CFL3 extraction failed: %s\n", stats.error.c_str());
        return false;
    }
    std::printf("[CFL3] Extracted %d unique files (%d total TOC entries, %d duplicates skipped).\n",
                stats.unique_files_written, stats.total_entries, stats.skipped_duplicates);
    return vfs.mount(data_dir);
}

int run_verify_all(const xf::Vfs& vfs) {
    int errors = 0;

    const auto xffs = vfs.list_with_ext(".xff");
    int xff_ok = 0;
    size_t total_nodes = 0, total_verts = 0;
    for (const auto& f : xffs) {
        std::vector<uint8_t> raw;
        xf::XffScene scene;
        std::string err;
        if (vfs.read_file(f, raw) && xf::parse_xff_buffer(raw, f, scene, &err)) {
            xff_ok++;
            total_nodes += scene.nodes.size();
            for (const auto& vb : scene.vertex_buffers) total_verts += vb.vertices.size();
        } else {
            std::fprintf(stderr, "FAIL XFF: %s (%s)\n", f.c_str(), err.c_str());
            errors++;
        }
    }
    std::printf("[VERIFY] XFF: %d/%zu parsed OK (nodes=%zu, verts=%zu)\n",
                xff_ok, xffs.size(), total_nodes, total_verts);

    const auto pr3s = vfs.list_with_ext(".pr3");
    int pr3_ok = 0;
    for (const auto& f : pr3s) {
        std::vector<uint8_t> raw;
        xf::Pr3ParticleSpec spec;
        if (vfs.read_file(f, raw) && xf::parse_pr3_buffer(raw, f, spec)) pr3_ok++;
        else { std::fprintf(stderr, "FAIL PR3: %s\n", f.c_str()); errors++; }
    }
    std::printf("[VERIFY] PR3: %d/%zu parsed OK\n", pr3_ok, pr3s.size());

    auto imgs = vfs.list_with_ext(".pcx");
    const auto tgas = vfs.list_with_ext(".tga");
    imgs.insert(imgs.end(), tgas.begin(), tgas.end());
    int img_ok = 0;
    for (const auto& f : imgs) {
        std::vector<uint8_t> raw;
        xf::ImageRGBA img;
        if (vfs.read_file(f, raw) && xf::decode_image_by_name(f, raw, img, true)) img_ok++;
        else { std::fprintf(stderr, "FAIL IMG: %s\n", f.c_str()); errors++; }
    }
    std::printf("[VERIFY] IMG (PCX+TGA): %d/%zu decoded OK\n", img_ok, imgs.size());

    const auto xms = vfs.list_with_ext(".xm");
    int xm_ok = 0;
    for (const auto& f : xms) {
        std::vector<uint8_t> raw;
        if (vfs.read_file(f, raw) && xf::AudioEngine::test_xm_decode(raw)) xm_ok++;
        else { std::fprintf(stderr, "FAIL XM: %s\n", f.c_str()); errors++; }
    }
    std::printf("[VERIFY] XM: %d/%zu decoded OK\n", xm_ok, xms.size());

    const auto wavs = vfs.list_with_ext(".wav");
    int wav_ok = 0;
    for (const auto& f : wavs) {
        std::vector<uint8_t> raw;
        xf::WavClip clip;
        if (vfs.read_file(f, raw) && xf::decode_wav_buffer(raw, clip)) wav_ok++;
        else { std::fprintf(stderr, "FAIL WAV: %s\n", f.c_str()); errors++; }
    }
    std::printf("[VERIFY] WAV: %d/%zu decoded OK\n", wav_ok, wavs.size());
    std::printf("[VERIFY] Total files in VFS: %zu, Errors: %d\n", vfs.file_count(), errors);
    return (errors == 0) ? 0 : 1;
}

} /* namespace */

int main(int argc, char** argv) {
    std::filesystem::path data_dir = "data";
    std::filesystem::path explicit_cfl;
    xf::DisplayMode display_mode = xf::DisplayMode::WidescreenHD;
    bool verify_all = false;
    bool show_debug = false;
    int max_frames = 0;
    std::string screenshot_path;
    std::string start_screen = "splash";
    int start_level = 0;
    int start_faction = 0;
    int start_vehicle = 0;

    for (int i = 1; i < argc; ++i) {
        std::string arg = argv[i];
        if (arg == "--verify-all") verify_all = true;
        else if (arg == "--debug") show_debug = true;
        else if (arg == "--cfl" && i + 1 < argc) explicit_cfl = argv[++i];
        else if (arg == "--data" && i + 1 < argc) data_dir = argv[++i];
        else if (arg == "--screen" && i + 1 < argc) start_screen = argv[++i];
        else if (arg == "--level" && i + 1 < argc) start_level = std::atoi(argv[++i]);
        else if (arg == "--faction" && i + 1 < argc) start_faction = std::atoi(argv[++i]);
        else if (arg == "--vehicle" && i + 1 < argc) start_vehicle = std::atoi(argv[++i]);
        else if (arg == "--mode" && i + 1 < argc) {
            std::string m = argv[++i];
            if (m == "ngage" || m == "176x208") display_mode = xf::DisplayMode::AuthenticNGage176x208;
        } else if (arg == "--frames" && i + 1 < argc) max_frames = std::atoi(argv[++i]);
        else if (arg == "--screenshot" && i + 1 < argc) screenshot_path = argv[++i];
    }

    xf::Vfs vfs;
    if (!ensure_data_ready(data_dir, explicit_cfl, vfs)) return 1;
    if (verify_all) return run_verify_all(vfs);

    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_TIMER) != 0) {
        std::fprintf(stderr, "SDL_Init failed: %s\n", SDL_GetError());
        return 1;
    }

    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
    SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);
    SDL_GL_SetAttribute(SDL_GL_DEPTH_SIZE, 24);

    const int win_w = 1280;
    const int win_h = 720;
    SDL_Window* window = SDL_CreateWindow(
        "Alien Front (Nokia N-Gage) - Native Windows Restoration",
        SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
        win_w, win_h,
        SDL_WINDOW_OPENGL | SDL_WINDOW_RESIZABLE | SDL_WINDOW_SHOWN);
    if (!window) {
        std::fprintf(stderr, "SDL_CreateWindow failed: %s\n", SDL_GetError());
        SDL_Quit();
        return 1;
    }

    SDL_GLContext gl_ctx = SDL_GL_CreateContext(window);
    if (!gl_ctx) {
        std::fprintf(stderr, "SDL_GL_CreateContext failed: %s\n", SDL_GetError());
        SDL_DestroyWindow(window);
        SDL_Quit();
        return 1;
    }
    SDL_GL_SetSwapInterval(1);

    xf::RendererGL renderer;
    if (!renderer.init(win_w, win_h)) {
        SDL_GL_DeleteContext(gl_ctx);
        SDL_DestroyWindow(window);
        SDL_Quit();
        return 1;
    }

    xf::InputManager input;
    input.init_controllers();

    xf::AudioEngine audio;
    const bool headless_capture = !screenshot_path.empty() && max_frames > 0;
    if (!headless_capture) {
        audio.init(true);
    }

    afo::AfoGame game(vfs, renderer, audio, input);
    game.init(headless_capture);
    game.set_display_mode(display_mode);
    game.set_debug_overlay(show_debug);

    if (start_screen == "menu")           game.jump_to_screen(afo::GameScreen::MainMenu);
    else if (start_screen == "side")      game.jump_to_screen(afo::GameScreen::SelectSide, start_level, start_faction, start_vehicle);
    else if (start_screen == "vehicle")   game.jump_to_screen(afo::GameScreen::SelectVehicle, start_level, start_faction, start_vehicle);
    else if (start_screen == "overworld") game.jump_to_screen(afo::GameScreen::OverworldMap, start_level, start_faction, start_vehicle);
    else if (start_screen == "play")      game.jump_to_screen(afo::GameScreen::Gameplay, start_level, start_faction, start_vehicle);
    else if (start_screen == "arena")     game.jump_to_screen(afo::GameScreen::LocalArena);
    else if (start_screen == "viewer")    game.jump_to_screen(afo::GameScreen::SceneViewer);

    int frame_count = 0;
    uint64_t prev_ticks = SDL_GetPerformanceCounter();
    const double freq = static_cast<double>(SDL_GetPerformanceFrequency());

    while (!game.should_quit()) {
        const uint64_t now = SDL_GetPerformanceCounter();
        float dt = static_cast<float>(static_cast<double>(now - prev_ticks) / freq);
        prev_ticks = now;
        if (dt > 0.1f) dt = 0.0166f;

        SDL_Event ev;
        while (SDL_PollEvent(&ev)) {
            if (ev.type == SDL_WINDOWEVENT && ev.window.event == SDL_WINDOWEVENT_SIZE_CHANGED) {
                renderer.resize(ev.window.data1, ev.window.data2);
            }
            game.handle_event(ev);
        }

        game.update(dt);
        game.render();
        SDL_GL_SwapWindow(window);

        frame_count++;
        if (max_frames > 0 && frame_count >= max_frames) {
            if (!screenshot_path.empty()) {
                if (renderer.save_screenshot_png(screenshot_path)) {
                    std::printf("[CAPTURE] Frame %d saved -> %s\n", frame_count, screenshot_path.c_str());
                }
            }
            break;
        }
    }

    audio.shutdown();
    input.shutdown();
    renderer.shutdown();
    SDL_GL_DeleteContext(gl_ctx);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}

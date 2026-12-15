#include "game/afo_persistence.h"

#include <algorithm>
#include <cstdio>
#include <cstring>
#include <fstream>

namespace afo {

namespace {

void write_u32(std::ostream& os, uint32_t v) {
    uint8_t b[4] = {
        static_cast<uint8_t>(v & 0xFF),
        static_cast<uint8_t>((v >> 8) & 0xFF),
        static_cast<uint8_t>((v >> 16) & 0xFF),
        static_cast<uint8_t>((v >> 24) & 0xFF)
    };
    os.write(reinterpret_cast<const char*>(b), 4);
}

bool read_u32(std::istream& is, uint32_t& out) {
    uint8_t b[4];
    if (!is.read(reinterpret_cast<char*>(b), 4)) return false;
    out = static_cast<uint32_t>(b[0]) |
          (static_cast<uint32_t>(b[1]) << 8) |
          (static_cast<uint32_t>(b[2]) << 16) |
          (static_cast<uint32_t>(b[3]) << 24);
    return true;
}

void write_pstr(std::ostream& os, const std::string& s) {
    uint8_t len = static_cast<uint8_t>(std::min<size_t>(s.size(), 63));
    os.write(reinterpret_cast<const char*>(&len), 1);
    if (len > 0) os.write(s.data(), len);
}

bool read_pstr(std::istream& is, std::string& out) {
    uint8_t len = 0;
    if (!is.read(reinterpret_cast<char*>(&len), 1)) return false;
    out.resize(len);
    if (len > 0 && !is.read(out.data(), len)) return false;
    return true;
}

} /* namespace */

PersistenceManager::PersistenceManager(const std::filesystem::path& save_dir)
    : dir_(save_dir) {}

void PersistenceManager::ensure_dir() const {
    std::error_code ec;
    std::filesystem::create_directories(dir_, ec);
}

bool PersistenceManager::load_preferences(AfoPreferences& out) const {
    std::memset(&out, 0, sizeof(out));
    out.sound_on = 1;
    out.bgm_volume = 3;
    out.sfx_volume = 3;
    out.backlight_mode = 0;
    std::snprintf(out.arena_user, sizeof(out.arena_user), "NGAGE_PILOT");
    out.arena_save_login = 1;

    std::ifstream in(dir_ / "preferences.dat", std::ios::binary);
    if (!in) return false;

    uint8_t hdr[4];
    if (!in.read(reinterpret_cast<char*>(hdr), 4)) return false;
    out.sound_on = hdr[0];
    out.bgm_volume = std::min<uint8_t>(hdr[1], 5);
    out.sfx_volume = std::min<uint8_t>(hdr[2], 5);
    out.backlight_mode = hdr[3];

    std::string u, p;
    if (read_pstr(in, u)) std::snprintf(out.arena_user, sizeof(out.arena_user), "%s", u.c_str());
    if (read_pstr(in, p)) std::snprintf(out.arena_pass, sizeof(out.arena_pass), "%s", p.c_str());
    uint8_t sl = 1;
    if (in.read(reinterpret_cast<char*>(&sl), 1)) out.arena_save_login = sl;
    return true;
}

bool PersistenceManager::save_preferences(const AfoPreferences& prefs) const {
    ensure_dir();
    std::ofstream out(dir_ / "preferences.dat", std::ios::binary);
    if (!out) return false;
    uint8_t hdr[4] = {prefs.sound_on, prefs.bgm_volume, prefs.sfx_volume, prefs.backlight_mode};
    out.write(reinterpret_cast<const char*>(hdr), 4);
    write_pstr(out, prefs.arena_user);
    write_pstr(out, prefs.arena_pass);
    out.write(reinterpret_cast<const char*>(&prefs.arena_save_login), 1);
    return static_cast<bool>(out);
}

std::vector<RankingEntry> PersistenceManager::load_rankings() const {
    std::vector<RankingEntry> list;
    std::ifstream in(dir_ / "rankings.dat", std::ios::binary);
    if (in) {
        uint8_t count = 0;
        if (in.read(reinterpret_cast<char*>(&count), 1)) {
            for (uint8_t i = 0; i < count; ++i) {
                RankingEntry e;
                if (!read_pstr(in, e.name) || !read_u32(in, e.score)) break;
                list.push_back(std::move(e));
            }
        }
    }
    if (list.empty()) {
        /* Authentic default arcade high-score table */
        list = {
            {"LAVASTORM", 12000},
            {"SEGA_WOW",  9500},
            {"FATHAMMER", 7200},
            {"NGAGE_ACE", 5000},
            {"TRICLOPS",  3200}
        };
    }
    return list;
}

bool PersistenceManager::submit_ranking(const std::string& name, uint32_t score) const {
    auto list = load_rankings();
    list.push_back({name.empty() ? "PILOT" : name, score});
    std::sort(list.begin(), list.end(),
              [](const RankingEntry& a, const RankingEntry& b) { return a.score > b.score; });
    if (list.size() > 10) list.resize(10);

    ensure_dir();
    std::ofstream out(dir_ / "rankings.dat", std::ios::binary);
    if (!out) return false;
    uint8_t cnt = static_cast<uint8_t>(list.size());
    out.write(reinterpret_cast<const char*>(&cnt), 1);
    for (const auto& e : list) {
        write_pstr(out, e.name);
        write_u32(out, e.score);
    }
    return static_cast<bool>(out);
}

std::filesystem::path PersistenceManager::save_path_for_slot(int slot) const {
    if (slot < 0) return dir_ / "autosave.dat";
    char buf[32];
    std::snprintf(buf, sizeof(buf), "save0%d.dat", slot);
    return dir_ / buf;
}

bool PersistenceManager::load_campaign(int slot, CampaignSave& out) const {
    std::ifstream in(save_path_for_slot(slot), std::ios::binary);
    if (!in) return false;
    uint8_t b[5];
    if (!in.read(reinterpret_cast<char*>(b), 5)) return false;
    out.faction = b[0];
    out.vehicle_idx = b[1];
    out.difficulty = b[2];
    out.mode = b[3];
    out.cleared_mask = b[4];
    if (!read_u32(in, out.total_score)) return false;
    if (!read_u32(in, out.elapsed_ms)) return false;
    return true;
}

bool PersistenceManager::save_campaign(int slot, const CampaignSave& save) const {
    ensure_dir();
    std::ofstream out(save_path_for_slot(slot), std::ios::binary);
    if (!out) return false;
    uint8_t b[5] = {save.faction, save.vehicle_idx, save.difficulty, save.mode, save.cleared_mask};
    out.write(reinterpret_cast<const char*>(b), 5);
    write_u32(out, save.total_score);
    write_u32(out, save.elapsed_ms);
    return static_cast<bool>(out);
}

std::vector<ArenaScoreEntry> PersistenceManager::load_arena_scores() const {
    std::vector<ArenaScoreEntry> res;
    std::ifstream in(dir_ / "arena_scores.dat", std::ios::binary);
    if (in) {
        uint32_t count = 0;
        if (read_u32(in, count) && count < 10000) {
            for (uint32_t i = 0; i < count; ++i) {
                ArenaScoreEntry e;
                uint32_t lvl = 0, diff = 0, veh = 0, acc_x100 = 0;
                if (!read_pstr(in, e.user)) break;
                if (!read_u32(in, lvl) || !read_u32(in, diff) || !read_u32(in, veh)) break;
                if (!read_u32(in, e.score) || !read_u32(in, e.kills) || !read_u32(in, e.shots) || !read_u32(in, acc_x100)) break;
                e.level = static_cast<int>(lvl);
                e.difficulty = static_cast<int>(diff);
                e.vehicle = static_cast<int>(veh);
                e.accuracy = acc_x100 / 100.0f;
                res.push_back(std::move(e));
            }
        }
    }
    if (res.empty()) {
        /* Seed local offline N-Gage Arena board with classic prototype benchmark scores */
        res = {
            {"LAVASTORM", 0, 2, 0, 14800, 32, 44, 0.72f},
            {"SEGA_WOW",  1, 1, 3, 11200, 28, 40, 0.70f},
            {"FATHAMMER", 2, 1, 1, 8600,  22, 35, 0.63f},
            {"TRICLOPS",  3, 2, 5, 16400, 36, 48, 0.75f},
            {"NGAGE_ACE", 0, 0, 2, 4200,  16, 28, 0.57f}
        };
    }
    return res;
}

bool PersistenceManager::submit_arena_score(const ArenaScoreEntry& entry) const {
    auto list = load_arena_scores();
    list.push_back(entry);
    std::sort(list.begin(), list.end(),
              [](const ArenaScoreEntry& a, const ArenaScoreEntry& b) { return a.score > b.score; });

    ensure_dir();
    std::ofstream out(dir_ / "arena_scores.dat", std::ios::binary);
    if (!out) return false;
    write_u32(out, static_cast<uint32_t>(list.size()));
    for (const auto& e : list) {
        write_pstr(out, e.user);
        write_u32(out, static_cast<uint32_t>(e.level));
        write_u32(out, static_cast<uint32_t>(e.difficulty));
        write_u32(out, static_cast<uint32_t>(e.vehicle));
        write_u32(out, e.score);
        write_u32(out, e.kills);
        write_u32(out, e.shots);
        write_u32(out, static_cast<uint32_t>(e.accuracy * 100.0f));
    }
    return static_cast<bool>(out);
}

std::vector<ArenaScoreEntry> PersistenceManager::query_arena_top10(int level_filter, int diff_filter, int vehicle_filter) const {
    auto all = load_arena_scores();
    std::vector<ArenaScoreEntry> out;
    for (const auto& e : all) {
        if (level_filter >= 0 && e.level != level_filter) continue;
        if (diff_filter >= 0 && e.difficulty != diff_filter) continue;
        if (vehicle_filter >= 0 && e.vehicle != vehicle_filter) continue;
        out.push_back(e);
    }
    std::sort(out.begin(), out.end(),
              [](const ArenaScoreEntry& a, const ArenaScoreEntry& b) { return a.score > b.score; });
    if (out.size() > 10) out.resize(10);
    return out;
}

std::vector<ArenaScoreEntry> PersistenceManager::query_arena_closest10(const std::string& user, int level_filter, int diff_filter, int vehicle_filter) const {
    auto all = load_arena_scores();
    std::vector<ArenaScoreEntry> filtered;
    for (const auto& e : all) {
        if (level_filter >= 0 && e.level != level_filter) continue;
        if (diff_filter >= 0 && e.difficulty != diff_filter) continue;
        if (vehicle_filter >= 0 && e.vehicle != vehicle_filter) continue;
        filtered.push_back(e);
    }
    std::sort(filtered.begin(), filtered.end(),
              [](const ArenaScoreEntry& a, const ArenaScoreEntry& b) { return a.score > b.score; });
    if (filtered.size() <= 10) return filtered;

    size_t anchor = 0;
    for (size_t i = 0; i < filtered.size(); ++i) {
        if (filtered[i].user == user) { anchor = i; break; }
    }
    size_t start = (anchor > 5) ? (anchor - 5) : 0;
    if (start + 10 > filtered.size()) start = filtered.size() - 10;
    return std::vector<ArenaScoreEntry>(filtered.begin() + static_cast<ptrdiff_t>(start),
                                        filtered.begin() + static_cast<ptrdiff_t>(start + 10));
}

} /* namespace afo */

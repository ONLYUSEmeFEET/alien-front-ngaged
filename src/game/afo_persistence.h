#ifndef AFO_PERSISTENCE_H
#define AFO_PERSISTENCE_H

#include "game/afo_types.h"

#include <cstdint>
#include <filesystem>
#include <string>
#include <vector>

namespace afo {

struct RankingEntry {
    std::string name;
    uint32_t score = 0;
};

struct CampaignSave {
    uint8_t faction = 0;       /* 0 = Human Army, 1 = Alien */
    uint8_t vehicle_idx = 0;   /* 0..2 */
    uint8_t difficulty = 1;    /* 0 = Easy (1x), 1 = Medium (2x), 2 = Hard (4x) */
    uint8_t mode = 0;          /* 0 = Arcade, 1 = Tactics */
    uint8_t cleared_mask = 0;  /* bit 0..3 = City, Cave, Beach, Airport */
    uint32_t total_score = 0;
    uint32_t elapsed_ms = 0;
};

struct ArenaScoreEntry {
    std::string user;
    int level = 0;
    int difficulty = 1;
    int vehicle = 0;
    uint32_t score = 0;
    uint32_t kills = 0;
    uint32_t shots = 0;
    float accuracy = 0.0f;
};

class PersistenceManager {
public:
    explicit PersistenceManager(const std::filesystem::path& save_dir = "saves");

    /* preferences.dat (exact format from FUN_10001dc8 / FUN_10002018) */
    bool load_preferences(AfoPreferences& out) const;
    bool save_preferences(const AfoPreferences& prefs) const;

    /* rankings.dat (exact format from FUN_1002329C / FUN_10023320) */
    std::vector<RankingEntry> load_rankings() const;
    bool submit_ranking(const std::string& name, uint32_t score) const;

    /* autosave.dat / save0%d.dat (FUN_100175E8) */
    bool load_campaign(int slot, CampaignSave& out) const; /* slot -1 = autosave.dat */
    bool save_campaign(int slot, const CampaignSave& save) const;

    /* Local offline N-Gage Arena board (zero remote server code) */
    std::vector<ArenaScoreEntry> load_arena_scores() const;
    bool submit_arena_score(const ArenaScoreEntry& entry) const;
    std::vector<ArenaScoreEntry> query_arena_top10(int level_filter, int diff_filter, int vehicle_filter) const;
    std::vector<ArenaScoreEntry> query_arena_closest10(const std::string& user, int level_filter, int diff_filter, int vehicle_filter) const;

private:
    void ensure_dir() const;
    std::filesystem::path save_path_for_slot(int slot) const;
    std::filesystem::path dir_;
};

} /* namespace afo */

#endif /* AFO_PERSISTENCE_H */

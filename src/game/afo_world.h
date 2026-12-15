#ifndef AFO_WORLD_H
#define AFO_WORLD_H

#include "xforge/xf_api.h"

#include <cstdint>
#include <string>
#include <vector>

namespace afo {

/* 2D XZ line segment extracted from 0x07D2 collision* chains or 0x1389 Door* barriers */
struct WallSegment2D {
    float ax = 0.0f, az = 0.0f;
    float bx = 0.0f, bz = 0.0f;
    int door_index = -1; /* -1 = permanent wall, >=0 = index into doors[] */
};

/* 2D XZ trigger tripwire extracted from 0x07D5 room*_spawn chains (FUN_1002af88) */
struct TriggerLine2D {
    std::string name;
    float ax = 0.0f, az = 0.0f;
    float bx = 0.0f, bz = 0.0f;
    bool fired = false;
};

/* Door blocker extracted from 0x1389 Door* nodes (FUN_100117b4 / FUN_1001fc0c) */
struct DoorBarrier {
    std::string name;
    std::string catch_trigger;
    xf::Vec3 pos{0, 0, 0};
    bool is_open = false;
};

/* Authentic AI_type enum from FUN_10027410 (0..4) */
enum class AiType : int {
    Default     = 0,
    Ranged      = 1,
    Dodge       = 2,
    DodgeRanged = 3,
    Stationary  = 4
};

/* SpawnPoint child of a SpawnGroup (0x1772, FUN_10027410) */
struct SpawnPointDef {
    std::string name;
    xf::Vec3 pos{0, 0, 0};
    std::string spawn_type; /* HOVERCRAFT, ALIEN1, ALIEN2, SPWALKER, WALKER, M1A2ABRAMS, BOSS, etc. */
    AiType ai_type = AiType::Default;
};

/* SpawnGroup (0x1771, FUN_10026e34 / FUN_10027044 / FUN_10027200) */
struct SpawnGroupDef {
    uint32_t node_id = 0;
    std::string name;
    std::string catch_trigger;
    std::string throw_trigger;
    std::vector<SpawnPointDef> points;
    bool activated = false;
    bool completed = false;
};

/* Pickup spawn point (health_spawn*, missile_spawn*) */
struct PickupSpawnDef {
    xf::Vec3 pos{0, 0, 0};
    int kind = 0; /* 0 = Health, 1 = Missile, 2 = FastFire */
};

/*
 * Parsed level collision, door, trigger, and wave topology extracted directly
 * from an XFF v2.1 scene (matching AF.APP's 0x07D2 / 0x07D5 / 0x1389 / 0x1771 / 0x1772 loaders).
 */
class AfoWorld {
public:
    void build_from_scene(const xf::XffScene& scene);

    /* Circle-vs-wall-polyline sliding collision (lifted from FUN_1000e8f4 / FUN_1001b114) */
    bool resolve_circle_walls(float& x, float& z, float radius) const;

    /* Segment-vs-wall raycast for projectiles & chase camera occlusion */
    bool raycast_walls(float ax, float az, float bx, float bz, float& out_t) const;

    /* Check player circle against active 0x07D5 trigger lines (FUN_1002af88) */
    std::vector<std::string> check_trigger_lines(float x, float z, float radius);

    /* Fire a named trigger: opens matching Door* barriers and returns newly activated SpawnGroups */
    std::vector<size_t> fire_trigger(const std::string& trigger_name, int& out_doors_opened);

    const std::vector<WallSegment2D>& walls() const { return walls_; }
    const std::vector<TriggerLine2D>& triggers() const { return triggers_; }
    const std::vector<DoorBarrier>& doors() const { return doors_; }
    std::vector<SpawnGroupDef>& spawn_groups() { return spawn_groups_; }
    const std::vector<SpawnGroupDef>& spawn_groups() const { return spawn_groups_; }
    const std::vector<xf::Vec3>& army_spawns() const { return army_spawns_; }
    const std::vector<xf::Vec3>& alien_spawns() const { return alien_spawns_; }
    const std::vector<PickupSpawnDef>& pickup_spawns() const { return pickup_spawns_; }

private:
    std::vector<WallSegment2D> walls_;
    std::vector<TriggerLine2D> triggers_;
    std::vector<DoorBarrier> doors_;
    std::vector<SpawnGroupDef> spawn_groups_;
    std::vector<xf::Vec3> army_spawns_;
    std::vector<xf::Vec3> alien_spawns_;
    std::vector<PickupSpawnDef> pickup_spawns_;
};

} /* namespace afo */

#endif /* AFO_WORLD_H */

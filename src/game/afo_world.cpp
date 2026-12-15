#include "game/afo_world.h"

#include "xforge/xff_loader.h"

#include <algorithm>
#include <cctype>
#include <cmath>
#include <unordered_map>

namespace afo {

namespace {

std::string to_lower(const std::string& s) {
    std::string r = s;
    std::transform(r.begin(), r.end(), r.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return r;
}

std::string trim(const std::string& s) {
    size_t a = 0;
    while (a < s.size() && std::isspace(static_cast<unsigned char>(s[a]))) ++a;
    size_t b = s.size();
    while (b > a && std::isspace(static_cast<unsigned char>(s[b - 1]))) --b;
    return s.substr(a, b - a);
}

/* Parse "; "-delimited UserData properties from chunk 0x03F1 */
std::vector<std::pair<std::string, std::string>> parse_user_props(const std::string& text) {
    std::vector<std::pair<std::string, std::string>> out;
    size_t pos = 0;
    while (pos < text.size()) {
        size_t sep = text.find(';', pos);
        std::string item = (sep == std::string::npos) ? text.substr(pos) : text.substr(pos, sep - pos);
        pos = (sep == std::string::npos) ? text.size() : (sep + 1);
        size_t col = item.find(':');
        if (col != std::string::npos) {
            out.emplace_back(to_lower(trim(item.substr(0, col))), trim(item.substr(col + 1)));
        }
    }
    return out;
}

float closest_point_on_seg_sq(float px, float pz, float ax, float az, float bx, float bz,
                              float& out_cx, float& out_cz) {
    const float abx = bx - ax;
    const float abz = bz - az;
    const float len_sq = abx * abx + abz * abz;
    float t = 0.0f;
    if (len_sq > 1e-6f) {
        t = ((px - ax) * abx + (pz - az) * abz) / len_sq;
        t = std::clamp(t, 0.0f, 1.0f);
    }
    out_cx = ax + t * abx;
    out_cz = az + t * abz;
    const float dx = px - out_cx;
    const float dz = pz - out_cz;
    return dx * dx + dz * dz;
}

bool intersect_seg_2d(float ax, float az, float bx, float bz,
                      float cx, float cz, float dx, float dz,
                      float& out_t) {
    const float r_x = bx - ax, r_z = bz - az;
    const float s_x = dx - cx, s_z = dz - cz;
    const float denom = r_x * s_z - r_z * s_x;
    if (std::fabs(denom) < 1e-6f) return false;
    const float qpx = cx - ax, qpz = cz - az;
    const float t = (qpx * s_z - qpz * s_x) / denom;
    const float u = (qpx * r_z - qpz * r_x) / denom;
    if (t >= 0.0f && t <= 1.0f && u >= 0.0f && u <= 1.0f) {
        out_t = t;
        return true;
    }
    return false;
}

} /* namespace */

void AfoWorld::build_from_scene(const xf::XffScene& scene) {
    walls_.clear();
    triggers_.clear();
    doors_.clear();
    spawn_groups_.clear();
    army_spawns_.clear();
    alien_spawns_.clear();
    pickup_spawns_.clear();

    std::unordered_map<uint32_t, const xf::XffNode*> by_id;
    by_id.reserve(scene.nodes.size());
    for (const auto& n : scene.nodes) by_id[n.id] = &n;

    /* 1. Extract 0x07D2 collision* wall polyline chains & 0x07D5 trigger tripwires */
    for (const auto& n : scene.nodes) {
        const xf::Vec3 wp = xf::mat4_transform_point(n.world_matrix, {0, 0, 0});
        const std::string lname = to_lower(n.name);

        if (n.raw_chunk_type == 0x07D2 && n.parent_id >= 0) {
            auto pit = by_id.find(static_cast<uint32_t>(n.parent_id));
            if (pit != by_id.end() && pit->second->raw_chunk_type == 0x07D2) {
                const xf::Vec3 pp = xf::mat4_transform_point(pit->second->world_matrix, {0, 0, 0});
                walls_.push_back({pp.x, pp.z, wp.x, wp.z, -1});
            }
        } else if (n.raw_chunk_type == 0x07D5 && n.parent_id >= 0) {
            auto pit = by_id.find(static_cast<uint32_t>(n.parent_id));
            if (pit != by_id.end() && pit->second->raw_chunk_type == 0x07D5) {
                const xf::Vec3 pp = xf::mat4_transform_point(pit->second->world_matrix, {0, 0, 0});
                TriggerLine2D tl;
                tl.name = to_lower(pit->second->name);
                tl.ax = pp.x; tl.az = pp.z;
                tl.bx = wp.x; tl.bz = wp.z;
                tl.fired = false;
                triggers_.push_back(std::move(tl));
            }
        } else if (n.raw_chunk_type == 0x1389 || lname.find("door") == 0) {
            DoorBarrier d;
            d.name = n.name;
            d.pos = wp;
            for (const auto& kv : parse_user_props(n.user_data)) {
                if (kv.first == "catch_trigger") d.catch_trigger = to_lower(kv.second);
            }
            const int door_idx = static_cast<int>(doors_.size());
            doors_.push_back(d);
            /* Add a 16-unit cross-shaped blocker at the door until opened */
            walls_.push_back({wp.x - 8.5f, wp.z, wp.x + 8.5f, wp.z, door_idx});
            walls_.push_back({wp.x, wp.z - 8.5f, wp.x, wp.z + 8.5f, door_idx});
        } else if (n.raw_chunk_type == 0x1771) {
            SpawnGroupDef grp;
            grp.node_id = n.id;
            grp.name = n.name;
            for (const auto& kv : parse_user_props(n.user_data)) {
                if (kv.first == "catch_trigger") grp.catch_trigger = to_lower(kv.second);
                else if (kv.first == "throw_trigger") grp.throw_trigger = to_lower(kv.second);
            }
            spawn_groups_.push_back(std::move(grp));
        } else if (lname.find("army_spawn") != std::string::npos) {
            army_spawns_.push_back(wp);
        } else if (lname.find("alien_spawn") != std::string::npos) {
            alien_spawns_.push_back(wp);
        } else if (lname.find("health_spawn") != std::string::npos) {
            pickup_spawns_.push_back({wp, 0});
        } else if (lname.find("missile_spawn") != std::string::npos) {
            pickup_spawns_.push_back({wp, 1});
        }
    }

    /* 2. Attach 0x1772 SpawnPoint children to their parent 0x1771 SpawnGroup */
    std::unordered_map<uint32_t, size_t> grp_by_id;
    for (size_t i = 0; i < spawn_groups_.size(); ++i) {
        grp_by_id[spawn_groups_[i].node_id] = i;
    }

    for (const auto& n : scene.nodes) {
        if (n.raw_chunk_type != 0x1772 || n.parent_id < 0) continue;
        auto git = grp_by_id.find(static_cast<uint32_t>(n.parent_id));
        if (git == grp_by_id.end()) continue;

        SpawnPointDef sp;
        sp.name = n.name;
        sp.pos = xf::mat4_transform_point(n.world_matrix, {0, 0, 0});
        for (const auto& kv : parse_user_props(n.user_data)) {
            if (kv.first == "spawn_type") {
                sp.spawn_type = kv.second;
                std::transform(sp.spawn_type.begin(), sp.spawn_type.end(), sp.spawn_type.begin(),
                               [](unsigned char c) { return static_cast<char>(std::toupper(c)); });
            } else if (kv.first == "ai_type") {
                const std::string ai = to_lower(kv.second);
                if (ai == "ranged") sp.ai_type = AiType::Ranged;
                else if (ai == "dodge") sp.ai_type = AiType::Dodge;
                else if (ai == "dodgeranged") sp.ai_type = AiType::DodgeRanged;
                else if (ai == "stationary") sp.ai_type = AiType::Stationary;
                else sp.ai_type = AiType::Default;
            }
        }
        spawn_groups_[git->second].points.push_back(std::move(sp));
    }
}

bool AfoWorld::resolve_circle_walls(float& x, float& z, float radius) const {
    bool hit_any = false;
    const float r_sq = radius * radius;
    /* 3 iterations handles corners cleanly without jitter */
    for (int iter = 0; iter < 3; ++iter) {
        bool hit_iter = false;
        for (const auto& w : walls_) {
            if (w.door_index >= 0 && doors_[w.door_index].is_open) continue;
            float cx = 0.0f, cz = 0.0f;
            const float d_sq = closest_point_on_seg_sq(x, z, w.ax, w.az, w.bx, w.bz, cx, cz);
            if (d_sq < r_sq) {
                const float d = std::sqrt(d_sq);
                float nx = 0.0f, nz = 0.0f;
                if (d > 1e-4f) {
                    nx = (x - cx) / d;
                    nz = (z - cz) / d;
                } else {
                    float ex = w.bx - w.ax, ez = w.bz - w.az;
                    float el = std::max(1e-4f, std::sqrt(ex * ex + ez * ez));
                    nx = -ez / el;
                    nz = ex / el;
                }
                const float push = (radius - d) + 0.01f;
                x += nx * push;
                z += nz * push;
                hit_iter = true;
                hit_any = true;
            }
        }
        if (!hit_iter) break;
    }
    return hit_any;
}

bool AfoWorld::raycast_walls(float ax, float az, float bx, float bz, float& out_t) const {
    bool hit = false;
    float best_t = 1.0f;
    for (const auto& w : walls_) {
        if (w.door_index >= 0 && doors_[w.door_index].is_open) continue;
        float t = 1.0f;
        if (intersect_seg_2d(ax, az, bx, bz, w.ax, w.az, w.bx, w.bz, t)) {
            if (t < best_t) {
                best_t = t;
                hit = true;
            }
        }
    }
    out_t = best_t;
    return hit;
}

std::vector<std::string> AfoWorld::check_trigger_lines(float x, float z, float radius) {
    std::vector<std::string> fired;
    const float r_sq = (radius + 2.5f) * (radius + 2.5f);
    for (auto& tl : triggers_) {
        if (tl.fired) continue;
        float cx = 0.0f, cz = 0.0f;
        if (closest_point_on_seg_sq(x, z, tl.ax, tl.az, tl.bx, tl.bz, cx, cz) <= r_sq) {
            tl.fired = true;
            fired.push_back(tl.name);
        }
    }
    return fired;
}

std::vector<size_t> AfoWorld::fire_trigger(const std::string& trigger_name, int& out_doors_opened) {
    out_doors_opened = 0;
    const std::string key = to_lower(trigger_name);
    for (auto& d : doors_) {
        if (!d.is_open && !d.catch_trigger.empty() && d.catch_trigger == key) {
            d.is_open = true;
            out_doors_opened++;
        }
    }
    std::vector<size_t> activated;
    for (size_t i = 0; i < spawn_groups_.size(); ++i) {
        auto& g = spawn_groups_[i];
        if (!g.activated && !g.catch_trigger.empty() && g.catch_trigger == key) {
            g.activated = true;
            activated.push_back(i);
        }
    }
    return activated;
}

} /* namespace afo */

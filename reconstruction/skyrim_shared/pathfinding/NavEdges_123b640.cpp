// Source exposure: mixed (names from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x123b640 NavEdges::SelectEdges
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_f_o2.cpp:202
// Adapted bodies: SelectEdges, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// SelectEdges: GUESS(low); the sibling gives the function no name
// selected, agent, limit, i, start, end, inside, j, obstacle, reach, radiusSquared: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// apQuery, found, width, kAgentClearance, kObstacleClearance, kBlockingObstacle: GUESS(low); names chosen here
#include "NavEdges_123b640.h"

// The type of the obstacles that lets a long enough edge be selected after all.
constexpr std::uint32_t kBlockingObstacle = 5;

// NOTE: original, the distance tests are written as "not at least", so a distance that is not a number counts as within.
// Selects every edge that is too short for the agent to pass, and a longer one only when an obstacle of the covering
// type reaches both of its corners.
bool NavEdges::SelectEdges(Query* apQuery)
{
    // Room that an edge needs beyond the width of the agent, and that an obstacle claims beyond the two radii.
    constexpr float kAgentClearance = 10.0f;
    constexpr float kObstacleClearance = 5.0f;

    bool          found = false;
    Agent* const& agent = apQuery->agent;  // the query's own field, read again at each use
    const float   width = agent->radius * 2.0f + kAgentClearance;
    const float   limit = width * width;
    for (std::uint32_t i = 0; i < apQuery->edges->size; ++i) {
        NiPoint3    start(0.0f, 0.0f, 0.0f);
        NiPoint3    end(0.0f, 0.0f, 0.0f);
        const Edge& edge = EdgeAt(*apQuery->edges, i);
        Function11df7f0(edge.mesh, edge.triangle, edge.side, start, end);
        if (!((start - end).SqrLength() >= limit)) {
            AddUniqueEdge(*apQuery->selected, EdgeAt(*apQuery->edges, i));
            found = true;
        } else {
            bool inside = false;
            for (std::uint32_t j = 0; !inside && j < apQuery->obstacles.size; ++j) {
                const Obstacle* obstacle = ObstacleAt(apQuery->obstacles, j);
                if (obstacle->type == kBlockingObstacle) {
                    const float reach = agent->radius + obstacle->radius + kObstacleClearance;
                    const float radiusSquared = reach * reach;
                    if (!((start - obstacle->center).SqrLength() >= radiusSquared) && !((end - obstacle->center).SqrLength() >= radiusSquared)) {
                        AddUniqueEdge(*apQuery->selected, EdgeAt(*apQuery->edges, i));
                        found = true;
                        inside = true;
                    }
                }
            }
        }
    }
    return found;
}

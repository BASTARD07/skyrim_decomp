// Source exposure: mixed (community headers, run-time type information and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing using CombatPathingGoalPolicyExitWater_8bd280.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8bea00 IsGoal_8bea00
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: triangle center and water tests from CombatPathingGoalPolicyExitWater_8bd280.cpp in this project.
#include "FreeFunction_8bea00.h"

// Tests the water flag of the selected triangle.
inline bool IsWater_8bea00(const BSNavmesh8bd280* mesh, std::uint16_t index)
{
    return mesh->triangles[index].IsWater();
}

// Accepts a dry triangle when the current path also starts on dry land and saves its center.
bool IsGoal_8bea00(WaterSearch_8bea00& path, const WaterNode_8bea00& node)
{
    const auto* mesh = node.location.navmesh;
    const auto* triangles = mesh->triangles;
    const auto index = node.location.triangle;
    GoalTest found = GoalTest::kNo;
    if (!IsWater_8bea00(mesh, index)) {
        const auto* request = path.search->owner->request;
        if (request && !IsWater_8bea00(request->start.navmesh, request->start.triangle)) {
            const auto* corners = mesh->vertices;
            constexpr float kThird = 0.333333f;
            const auto& firstCorner = corners[triangles[index].vertices[0]];
            const auto secondIndex = triangles[index].vertices[1];
            const auto thirdIndex = triangles[index].vertices[2];
            PathingPoint8bd280 center;
            center.x = (firstCorner.x + corners[secondIndex].x + corners[thirdIndex].x) * kThird;
            center.y = (firstCorner.y + corners[secondIndex].y + corners[thirdIndex].y) * kThird;
            center.z = (firstCorner.z + corners[secondIndex].z + corners[thirdIndex].z) * kThird;
            path.goal.z = center.z;
            path.goal.y = center.y;
            path.goal.x = center.x;
            found = GoalTest::kGoal;
        }
    }
    return found == GoalTest::kGoal;
}

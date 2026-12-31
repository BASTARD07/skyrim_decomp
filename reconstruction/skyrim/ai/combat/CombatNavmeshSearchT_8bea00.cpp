// Source exposure: mixed (project combat and navmesh headers, community, CrashLogger PDB and run-time type names, the pinned image listing).
// Code origin: the wrapper is original; the goal test it calls is adapted from reconstruction/unmapped/support/CombatPathingGoalPolicyExitWater_8bd280.cpp in this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8bea00 CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>::IsGoal
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: CombatPathingGoalPolicyExitWater::IsGoal (triangle center and water tests) and NavmeshTriangleHandle::IsWater, from reconstruction/unmapped/support/CombatPathingGoalPolicyExitWater_8bd280.cpp in this project.
#include "CombatNavmeshSearchT_8bea00.h"

// Check the water flag of a triangle on the mesh.
inline bool NavmeshTriangleHandle::IsWater() const
{
    return navMesh->triangles[triIndex].IsWater();
}

// Save the center of a dry triangle only when the current node's parent also stands on dry ground.
// The policy keeps its search, which the merged 0x8bd370 sets when it makes the search, and does not use the one handed over.
inline GoalTest CombatPathingGoalPolicyExitWater::IsGoal(const BSFastNavmeshTriLocation& a_location, CombatNavmeshSearch*)
{
    const auto* mesh = a_location.navMesh;
    const auto& triangle = mesh->triangles[a_location.triIndex];
    GoalTest found = GoalTest::kNo;
    if (!a_location.IsWater()) {
        const auto* parent = search->currentNode->parent;
        if (parent && !parent->location.IsWater()) {
            const auto* corners = mesh->vertices;
            constexpr float kThird = 0.333333f;
            const auto& firstCorner = corners[triangle.vertices[0]];
            const auto secondIndex = triangle.vertices[1];
            const auto thirdIndex = triangle.vertices[2];
            goalPosition = NiPoint3(
                (firstCorner.x + corners[secondIndex].x + corners[thirdIndex].x) * kThird,
                (firstCorner.y + corners[secondIndex].y + corners[thirdIndex].y) * kThird,
                (firstCorner.z + corners[secondIndex].z + corners[thirdIndex].z) * kThird);
            found = GoalTest::kGoal;
        }
    }
    return found;
}

// Test the candidate's triangle and the triangle occupied by the current node's parent.
template <>
bool CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>::IsGoal(NavmeshNode* a_node)
{
    return CombatPathingGoalPolicyExitWater::IsGoal(a_node->location, this) == GoalTest::kGoal;
}

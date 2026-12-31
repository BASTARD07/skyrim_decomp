// Source exposure: mixed (community headers, run-time type information and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing using CombatPathingGoalPolicyExitWater_8bd280.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyExitWater_8bd280, PathingTriangle8bd280, PathingPoint8bd280, BSNavmesh8bd280, BSNavmeshTriangle, IsWater: from CombatPathingGoalPolicyExitWater_8bd280.h, labelled there
// AStarNode, CombatNavmeshSearch, BSFastNavmeshEdgeHandle, CombatPathingSearchPolicyStandard, GoalTest: from skyrim/ai/combat/CombatNavmeshSearchT.h and CombatPathingGoalPolicy.h, labelled there
// WaterLocation_8bea00, WaterSearch_8bea00: GUESS(low) STANDIN
// WaterNode_8bea00, position, IsGoal_8bea00, path, node, mesh, request: GUESS(low)
// firstCorner, secondIndex, thirdIndex, kThird, center, corners, IsWater_8bea00, index, triangles, found: GUESS(low)
#pragma once

#include "CombatPathingGoalPolicyExitWater_8bd280.h"
#include "skyrim/ai/combat/CombatNavmeshSearchT.h"

// A triangle and a position on it, with the vertex and triangle arrays visible through the mesh.
struct WaterLocation_8bea00 : PathingTriangle8bd280
{
    PathingPoint8bd280 position;
};
static_assert(offsetof(WaterLocation_8bea00, position) == 0x10, "position offset");
static_assert(sizeof(WaterLocation_8bea00) == 0x20, "location size");

using WaterNode_8bea00 = AStarNode<WaterLocation_8bea00, BSFastNavmeshEdgeHandle>;

// The search places its exit-water policy between the common search state and the search policy.
struct WaterSearch_8bea00 : CombatNavmeshSearch, CombatPathingGoalPolicyExitWater_8bd280, CombatPathingSearchPolicyStandard
{};
static_assert(offsetof(WaterNode_8bea00, location) == 0x08, "node location offset");
static_assert(offsetof(WaterSearch_8bea00, goal) == 0x1F0, "exit position offset");

bool IsGoal_8bea00(WaterSearch_8bea00& path, const WaterNode_8bea00& node);  // compared: 0x8bea00

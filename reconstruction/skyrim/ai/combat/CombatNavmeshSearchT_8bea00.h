// Source exposure: mixed (project combat and navmesh headers, community, CrashLogger PDB and run-time type names, the pinned image listing).
// Code origin: declarations only; CombatNavmeshSearchT_8bea00.cpp adapts the goal test from reconstruction/unmapped/support/CombatPathingGoalPolicyExitWater_8bd280.cpp in this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatNavmeshSearchT, IsGoal, NavmeshNode, currentNode, parent, location: from skyrim/ai/combat/CombatNavmeshSearchT.h, labelled there
// CombatPathingGoalPolicyExitWater, CombatPathingGoalPolicyExitWater::IsGoal, search, goalPosition: from skyrim/ai/combat/CombatPathingGoalPolicyReturnToCombatArea.h, labelled there
// CombatPathingSearchPolicyStandard, CombatNavmeshSearch, BSFastNavmeshTriLocation, NavmeshTriangleHandle, NavmeshTriangleHandle::IsWater, NiPoint3, x, y, z, navMesh, triIndex, GoalTest, kNo, kGoal, vertices, triangles: from skyrim/ai/combat/CombatPathingGoalPolicy.h, labelled there
// BSNavmeshTriangle::IsWater, BSNavmeshTriangle::vertices: from unmapped/support/CombatPathingGoalPolicyExitWater_8bd280.h, labelled there
// a_node, a_location, mesh, triangle, found, corners, firstCorner, secondIndex, thirdIndex, kThird: GUESS(low)
#pragma once

#include "CombatNavmeshSearchT.h"
#include "CombatPathingGoalPolicyReturnToCombatArea.h"
#include "unmapped/support/CombatPathingGoalPolicyExitWater_8bd280.h"

static_assert(offsetof(CombatNavmeshSearch, currentNode) == 0x120, "current search node offset");
static_assert(offsetof(NavmeshNode, location) == 0x08, "node location offset");
static_assert(offsetof(NavmeshNode, parent) == 0x48, "node parent offset");

template <>
bool CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>::IsGoal(NavmeshNode* a_node);  // compared: 0x8bea00

// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h and reconstruction/skyrim/ai/combat/CombatPathBuilderT_8873a0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the creating statement follows the accepted CreatePathBuilder, names as labelled in the header.
// CombatPathingGoalPolicyFindTargetLocation, CombatPathingGoalPolicyFlank, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyFlank, CombatPathingRequestStandard: EXE_RTTI
// NewCombatPathBuilder: from reconstruction/skyrim/ai/combat/CombatPathBuilderT_8873a0.h, labelled there
// CombatPathBuilder, CombatPathBuilderStandard, CombatPathingRequest, CombatPathingRequestGeneric, CombatPathingRequestMultiGoal, CombatPathingSearchPolicyStandard, CombatPathBuilderContext: from reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h, labelled there
// CombatPathingGoalPolicyRetreat, CombatPathingGoalPolicyFindAttackLocation, CombatPathingGoalPolicyFindHideCover, CombatPathingGoalPolicyFlee, CombatPathingGoalPolicyExitWater, CombatPathingGoalPolicySearch, CombatPathingGoalPolicySearchWander, CombatPathingGoalPolicyFindCover, CombatPathingGoalPolicyLocation, CombatPathingGoalPolicyStandard: from reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h, labelled there
// Adapted bodies: the compared bodies are instantiations of NewCombatPathBuilder in reconstruction/skyrim/ai/combat/CombatPathBuilderT_8873a0.h, which follows CreatePathBuilder in reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h.
#pragma once

#include "CombatPathBuilderT_8871a0.h"
#include "CombatPathBuilderT_8873a0.h"

class CombatPathingSearchPolicyFlank;
class CombatPathingGoalPolicyFindTargetLocation;
class CombatPathingGoalPolicyFlank;
class CombatPathingGoalPolicyReturnToCombatArea;

// Its own members, if it has any, are unknown; only a pointer to it is passed here.
class CombatPathingRequestStandard : public CombatPathingRequest
{
};

// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the creating statement follows the accepted CreatePathBuilder, names as labelled in the header.
// CombatPathingGoalPolicyFlankDistant: EXE_RTTI
// NewCombatPathBuilder: GUESS(low)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h, labelled there
// CombatPathBuilder, CombatPathBuilderT, CombatPathBuilderStandard, CombatPathBuilderOpen, CombatPathingRequest, CombatPathingRequestGeneric, CombatPathingRequestMultiGoal, CombatPathingSearchPolicyStandard: from reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h, labelled there
// CombatPathingGoalPolicyRetreat, CombatPathingGoalPolicyFindAttackLocation, CombatPathingGoalPolicyFindHideCover, CombatPathingGoalPolicyFlee, CombatPathingGoalPolicyExitWater, CombatPathingGoalPolicySearch, CombatPathingGoalPolicySearchWander, CombatPathingGoalPolicyFindCover, CombatPathingGoalPolicyLocation, CombatPathingGoalPolicyStandard: from reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h, labelled there
// CombatPathBuilderContext, Builder, Goal, Search, Request, a_request, a_context: from reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h, labelled there
// Adapted bodies: NewCombatPathBuilder follows the creating statements of CreatePathBuilder in reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h.
#pragma once

#include "CombatPathBuilderT_8871a0.h"

class CombatPathingGoalPolicyExitWater;
class CombatPathingGoalPolicyFindAttackLocation;
class CombatPathingGoalPolicyFindCover;
class CombatPathingGoalPolicyFindHideCover;
class CombatPathingGoalPolicyFlankDistant;
class CombatPathingGoalPolicyFlee;
class CombatPathingGoalPolicyLocation;
class CombatPathingGoalPolicyRetreat;
class CombatPathingGoalPolicySearch;
class CombatPathingGoalPolicySearchWander;

// Creates a path builder of one kind, with its goal and search policies, for a request.
template <class Builder, class Goal, class Search, class Request>
inline CombatPathBuilder* NewCombatPathBuilder(Request* a_request, const CombatPathBuilderContext& a_context)
{
    return new CombatPathBuilderT<Builder, Goal, Search>(BSTSmartPointer<Request>(a_request), a_context);
}

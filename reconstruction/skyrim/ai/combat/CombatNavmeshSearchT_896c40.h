// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatNavmeshSearch, CombatPathingGoalPolicyFindTargetLocation, CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank, CombatNavmeshSearchT: EXE_RTTI; class names and bases as the image's type descriptors give them
// CombatPathingGoalPolicyFlank::unk1F0, CombatPathingGoalPolicyFlank::unk208, CombatPathingGoalPolicyFlank::unk210, CombatPathingGoalPolicyFlank::unk218, CombatNavmeshSearchT::unk228, CombatNavmeshSearch::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class CombatPathingGoalPolicyFlank;

class CombatPathingSearchPolicyFlank;

template <class, class>
class CombatNavmeshSearchT;

class CombatNavmeshSearch
{
public:
    virtual ~CombatNavmeshSearch();  // callee at 0x860940

    std::uint8_t unk08[0x1e0];  // 08
};

class CombatPathingGoalPolicyFindTargetLocation
{
public:
    virtual ~CombatPathingGoalPolicyFindTargetLocation() = default;
};

class CombatPathingGoalPolicyFlank : public CombatPathingGoalPolicyFindTargetLocation
{
public:
    virtual ~CombatPathingGoalPolicyFlank() = default;

    std::uint8_t unk1F0[0x18];  // 1F0
    NiPointer<NiRefObject> unk208;  // 208
    std::uint8_t unk210[0x8];  // 210
    NiPointer<NiRefObject> unk218;  // 218
};

class CombatPathingSearchPolicyFlank
{
public:
    virtual ~CombatPathingSearchPolicyFlank();  // callee at 0x89c980
};

template <>
class CombatNavmeshSearchT<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank> : public CombatNavmeshSearch, public CombatPathingGoalPolicyFlank, public CombatPathingSearchPolicyFlank
{
public:
    CombatNavmeshSearchT();
    virtual ~CombatNavmeshSearchT() = default;

    std::uint8_t unk228[0x50];  // 228
};
static_assert(sizeof(CombatNavmeshSearchT<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>) == 0x278, "the size the deleting destructor frees");

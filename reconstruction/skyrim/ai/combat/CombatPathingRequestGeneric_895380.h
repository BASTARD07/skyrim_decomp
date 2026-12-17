// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part89c980, Part89c980::unk00: GUESS(low) STANDIN
// CombatPathingRequest, CombatPathingRequestGeneric, CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank: EXE_RTTI; class names and bases as the image's type descriptors give them
// CombatPathingRequestGeneric::unk08, CombatPathingRequestGeneric::unk138, CombatPathingRequestGeneric::unk140, CombatPathingRequestGeneric::unk148, CombatPathingRequestGeneric::unk150, CombatPathingRequestGeneric::unk158: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class CombatPathingGoalPolicyFlank;

class CombatPathingSearchPolicyFlank;

template <class, class>
class CombatPathingRequestGeneric;

// A member destroyed out of line; only its first word is declared.
class Part89c980
{
public:
    ~Part89c980();  // callee at 0x89c980

    std::uint64_t unk00;  // 00
};

class CombatPathingRequest
{
public:
    virtual ~CombatPathingRequest();  // callee at 0x8e4de0
};

template <>
class CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank> : public CombatPathingRequest
{
public:
    CombatPathingRequestGeneric();
    virtual ~CombatPathingRequestGeneric() = default;

    std::uint8_t unk08[0x130];  // 08
    NiPointer<NiRefObject> unk138;  // 138
    std::uint8_t unk140[0x8];  // 140
    NiPointer<NiRefObject> unk148;  // 148
    Part89c980 unk150;  // 150
    std::uint8_t unk158[0x50];  // 158
};
static_assert(sizeof(CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>) == 0x1a8, "the size the deleting destructor frees");

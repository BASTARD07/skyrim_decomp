// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_, CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_::Func7_140816100, Block14_8c00a0, Block10_8c00a0, TargetVtbl_8c00a0, Target_8c00a0, CombatPathingRequest_Func7, Function8c2230, Function861130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Block14_8c00a0
{
    std::uint64_t field00;  // 00
    std::uint32_t field08;  // 08
    std::uint32_t field0C;  // 0C
    std::uint32_t field10;  // 10
};
static_assert(sizeof(Block14_8c00a0) == 0x18, "Block14_8c00a0 size");
static_assert(offsetof(Block14_8c00a0, field08) == 0x08, "Block14_8c00a0::field08 offset");
static_assert(offsetof(Block14_8c00a0, field0C) == 0x0C, "Block14_8c00a0::field0C offset");
static_assert(offsetof(Block14_8c00a0, field10) == 0x10, "Block14_8c00a0::field10 offset");

struct Block10_8c00a0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Block10_8c00a0) == 0x10, "Block10_8c00a0 size");

struct Target_8c00a0;

struct TargetVtbl_8c00a0
{
    std::uint8_t unk00[0x30];                                        // 00
    Block14_8c00a0* (*slot06)(Target_8c00a0*, std::uint32_t a_key);  // 30
    Block10_8c00a0* (*slot07)(Target_8c00a0*, std::uint32_t a_key);  // 38
};
static_assert(offsetof(TargetVtbl_8c00a0, slot06) == 0x30, "TargetVtbl_8c00a0::slot06 offset");
static_assert(offsetof(TargetVtbl_8c00a0, slot07) == 0x38, "TargetVtbl_8c00a0::slot07 offset");

struct Target_8c00a0
{
    TargetVtbl_8c00a0* vtbl;  // 00
};

class CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_;

bool CombatPathingRequest_Func7(CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_* a_self, Target_8c00a0* a_target);
std::uint32_t Function8c2230();
std::uint32_t Function861130();

class CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_
{
public:
    bool Func7_140816100(Target_8c00a0* a_target);  // compared: 0x8c00a0

    std::uint8_t unk00[0x118];  // 000
    Block14_8c00a0 data118;     // 118
    Block10_8c00a0 data130;     // 130
};
static_assert(offsetof(CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_, data118) == 0x118, "data118 offset");
static_assert(offsetof(CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_, data130) == 0x130, "data130 offset");

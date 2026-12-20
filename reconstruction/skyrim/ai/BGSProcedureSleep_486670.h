// Source exposure: mixed (the pinned image listing; through Character_6af250.h, declarations from outside the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureSleep::Function486670, SleepContext, SleepState, SleepArgs, SleepBaseA, SleepBaseB, SleepTarget: GUESS(low)
// SleepContext::character, SleepState::target, SleepState::flag: GUESS(low); storage names from the measured offsets
// SleepState::Function486dd0, SleepState::Function4871b0: GUESS(low); callees named from their addresses
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../skyrim_shared/actors/Character_6af250.h"
#include "../../unmapped/leaves/Unk45c380_45c380.h"

struct SleepBaseA
{
    std::uint64_t unk00;
};

struct SleepBaseB
{
    std::uint64_t unk00;
};

// The object the lookup returns a secondary base subobject of.
struct SleepTarget : SleepBaseA, SleepBaseB
{
};

struct SleepArgs;

struct SleepContext
{
    Character* character;  // 00
    std::uint64_t unk08;   // 08
    void* context;         // 10
};
static_assert(offsetof(SleepContext, context) == 0x10, "SleepContext::context position");

struct SleepState
{
    std::uint64_t unk00;   // 00
    SleepTarget* target;   // 08
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
    bool flag;             // 20

    void Function486dd0(SleepArgs* a_args);
    void Function4871b0(SleepArgs* a_args);
};
static_assert(offsetof(SleepState, target) == 0x8, "SleepState::target position");
static_assert(offsetof(SleepState, flag) == 0x20, "SleepState::flag position");

struct SleepArgs
{
    SleepContext* owner;  // 00
    SleepState* state;    // 08
};

class BGSProcedureSleep
{
public:
    void Function486670(SleepArgs* a_args);

    std::uint64_t unk00;  // 00
    Unk45c380     unk08;  // 08
};
static_assert(offsetof(BGSProcedureSleep, unk08) == 0x8, "BGSProcedureSleep::unk08 position");

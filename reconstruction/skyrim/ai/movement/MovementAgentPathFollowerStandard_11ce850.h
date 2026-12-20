// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementAgentPathFollowerStandard::Function11ce850: GUESS(low); the queue's placeholder class, not a PDB name
// BSReadLockGuard, BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueryObject15418, QueryObject15418::GetValue, PathOwner15418, PathOwner15418::unkA0, lockE8, unkD8, unkF0, unk100, unk00, a_delta, a_second, a_third: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "bscore/BSReadWriteLock.h"

// The object a query pointer leads to; only the virtual slot the body reaches is named.
struct QueryObject15418
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual float GetValue();  // slot 5, called as [vtable + 0x28]
};

// The path target; the body reads one flag word at 0xA0 and calls one member.
struct PathOwner15418
{
    void Method11d9670(float a_first, float a_second, float* a_out, void* a_extra);

    std::uint8_t unk00[0xA0];
    std::uint32_t unkA0;  // A0
};

// The interface subobject the function belongs to; the object it hangs off starts 0x18 bytes before it.
class MovementAgentPathFollowerStandard
{
public:
    bool Function11ce850(float a_delta, void* a_extra);

    std::uint8_t unk00[0xD8];  // 00
    float unkD8;              // D8
    std::uint8_t unkDC[0xC];   // DC
    BSReadWriteLock lockE8;   // E8
    std::uint32_t unkF0;      // F0
    std::uint8_t unkF4[0xC];   // F4
    PathOwner15418* unk100;   // 100
};
static_assert(offsetof(MovementAgentPathFollowerStandard, lockE8) == 0xE8, "lock offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, unkF0) == 0xF0, "state offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, unk100) == 0x100, "target offset");

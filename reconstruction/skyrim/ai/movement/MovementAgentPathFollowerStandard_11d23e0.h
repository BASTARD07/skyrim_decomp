// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementPath, state, path, unk100: GUESS(low); sub_1410BFC60 is the task's decompiler-form name
#pragma once

#include <cstddef>
#include <cstdint>

class MovementPath
{
public:
    // The callee at 0x11d8460 is unnamed; the prototype is read from the call site.
    float ComputePathMetric(float a_first, float a_second);

    std::uint8_t  unk00[0xA0];
    std::uint32_t nodeCount;  // A0
};

class MovementAgentPathFollowerStandard
{
public:
    bool sub_1410BFC60(float a_arg, float* a_out);

    std::uint8_t  unk00[0x100];
    float         unk100;      // 100
    std::uint8_t  unk104[0x14];
    std::uint32_t state;      // 118
    std::uint8_t  unk11c[0x0C];
    MovementPath* path;       // 128
};
static_assert(offsetof(MovementAgentPathFollowerStandard, unk100) == 0x100, "unk100 offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, state) == 0x118, "state offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, path) == 0x128, "path offset");
static_assert(offsetof(MovementPath, nodeCount) == 0xA0, "node count offset");

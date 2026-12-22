// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function152310, State152310, Callee148960, unk00, maxVal: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State152310
{
    std::uint8_t unk00[0x8];  // 00
    std::int32_t maxVal;      // 08
};
static_assert(offsetof(State152310, maxVal) == 0x8, "State152310::maxVal offset");

extern std::int32_t Callee148960(void* a_arg);  // external: 0x148960

std::int32_t Function152310(State152310* a_self, void* a_arg);  // compared: 0x152310

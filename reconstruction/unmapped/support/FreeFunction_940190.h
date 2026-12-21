// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function940190, FloatEntry940190, unk00, value, ascending, lhs, rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FloatEntry940190
{
    std::uint8_t unk00[0x30];  // 00
    float value;               // 30
};
static_assert(offsetof(FloatEntry940190, value) == 0x30, "FloatEntry940190::value offset");

int Function940190(const bool* ascending, const FloatEntry940190* const* lhs, const FloatEntry940190* const* rhs);  // compared: 0x940190

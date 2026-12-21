// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function940200, IntEntry940200, unk00, value, ascending, lhs, rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct IntEntry940200
{
    std::uint8_t unk00[0x30];  // 00
    std::int32_t value;        // 30
};
static_assert(offsetof(IntEntry940200, value) == 0x30, "IntEntry940200::value offset");

int Function940200(const bool* ascending, const IntEntry940200* const* lhs, const IntEntry940200* const* rhs);  // compared: 0x940200

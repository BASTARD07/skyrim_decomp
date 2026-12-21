// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona25210, Hosta25210, flags120, unk00, g_hosta25210: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta25210
{
    std::uint8_t unk00[0x120];
    std::uint32_t flags120;
};
static_assert(offsetof(Hosta25210, flags120) == 0x120, "flags offset");

extern Hosta25210* g_hosta25210;

// Tests a single bit in a 32-bit flags field on an external host object.
bool Functiona25210();

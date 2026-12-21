// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona25230, Hosta25230, flags120, unk00, g_hosta25230: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta25230
{
    std::uint8_t unk00[0x120];
    std::uint32_t flags120;
};
static_assert(offsetof(Hosta25230, flags120) == 0x120, "flags offset");

extern Hosta25230* g_hosta25230;

// Tests a single bit in a 32-bit flags field on an external host object.
bool Functiona25230();

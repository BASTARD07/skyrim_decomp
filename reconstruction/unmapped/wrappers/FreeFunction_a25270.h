// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona25270, Hosta25270, flags120, unk00, g_hosta25270: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta25270
{
    std::uint8_t unk00[0x120];
    std::uint32_t flags120;
};
static_assert(offsetof(Hosta25270, flags120) == 0x120, "flags offset");

extern Hosta25270* g_hosta25270;

// Checks whether bits 0 and 10 are both set in a 32-bit flags field on an external host object.
bool Functiona25270();

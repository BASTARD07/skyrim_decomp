// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona251d0, Hosta251d0, flagsbe9, unk00, g_hosta251d0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta251d0
{
    std::uint8_t unk00[0xbe9];
    std::uint8_t flagsbe9;
};
static_assert(offsetof(Hosta251d0, flagsbe9) == 0xbe9, "flags offset");

extern Hosta251d0* g_hosta251d0;

// Tests a single bit in an 8-bit flags field on an external host object.
bool Functiona251d0();

// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona252a0, Hosta252a0, flagsbed, unk00, g_hosta252a0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta252a0
{
    std::uint8_t unk00[0xbed];
    std::uint8_t flagsbed;
};
static_assert(offsetof(Hosta252a0, flagsbed) == 0xbed, "flags offset");

extern Hosta252a0* g_hosta252a0;

// Tests a single bit in an 8-bit flags field on an external host object.
bool Functiona252a0();

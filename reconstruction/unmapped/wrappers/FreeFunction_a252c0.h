// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona252c0, Hosta252c0, flags120, unk00, g_hosta252c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta252c0
{
    std::uint8_t unk00[0x120];
    std::uint32_t flags120;
};
static_assert(offsetof(Hosta252c0, flags120) == 0x120, "flags offset");

extern Hosta252c0* g_hosta252c0;

// Tests a single bit in a 32-bit flags field on an external host object.
bool Functiona252c0();

// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona86be0, Hosta86be0, flags18, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta86be0
{
    std::uint8_t unk00[0x18];
    std::uint32_t flags18;
};
static_assert(offsetof(Hosta86be0, flags18) == 0x18, "flags offset");

// Clears bits 9-10, sets bit 11 of a 32-bit flags field, and returns the host pointer.
Hosta86be0* Functiona86be0(Hosta86be0* a_host);

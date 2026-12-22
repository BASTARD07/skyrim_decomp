// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond62e20, Hostd62e20, flags348, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostd62e20
{
    std::uint8_t unk00[0x348];
    std::uint8_t flags348;
};
static_assert(offsetof(Hostd62e20, flags348) == 0x348, "flags offset");

// Tests bit 1 of an 8-bit host member.
bool Functiond62e20(const Hostd62e20* a_host);

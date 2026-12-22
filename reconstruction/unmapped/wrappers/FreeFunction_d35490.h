// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond35490, Hostd35490, flagsea, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostd35490
{
    std::uint8_t unk00[0xea];
    std::uint8_t flagsea;
};
static_assert(offsetof(Hostd35490, flagsea) == 0xea, "flags offset");

// Extracts the low two bits of an 8-bit host member.
std::uint8_t Functiond35490(const Hostd35490* a_host);

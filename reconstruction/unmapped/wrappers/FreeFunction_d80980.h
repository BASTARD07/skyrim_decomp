// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond80980, Hostd80980, Innerd80980, inner40, valued8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Innerd80980
{
    std::uint8_t unk00[0xd8];
    std::uint32_t valued8;
};
static_assert(offsetof(Innerd80980, valued8) == 0xd8, "inner field offset");

struct Hostd80980
{
    std::uint8_t unk00[0x40];
    const Innerd80980* inner40;
};
static_assert(offsetof(Hostd80980, inner40) == 0x40, "inner pointer offset");

// Dereferences the inner pointer member and returns its 32-bit unsigned field.
std::uint32_t Functiond80980(const Hostd80980* a_host);

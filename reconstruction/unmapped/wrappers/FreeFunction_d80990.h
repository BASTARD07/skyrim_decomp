// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond80990, Hostd80990, Innerd80990, inner38, valuee8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Innerd80990
{
    std::uint8_t unk00[0xe8];
    std::uint32_t valuee8;
};
static_assert(offsetof(Innerd80990, valuee8) == 0xe8, "inner field offset");

struct Hostd80990
{
    std::uint8_t unk00[0x38];
    const Innerd80990* inner38;
};
static_assert(offsetof(Hostd80990, inner38) == 0x38, "inner pointer offset");

// Dereferences the inner pointer member and returns its 32-bit unsigned field.
std::uint32_t Functiond80990(const Hostd80990* a_host);

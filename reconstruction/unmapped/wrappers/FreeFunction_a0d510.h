// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d510, Hosta0d510, flagsc8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta0d510
{
    std::uint8_t unk00[0xc8];
    std::uint32_t flagsc8;
};
static_assert(offsetof(Hosta0d510, flagsc8) == 0xc8, "flags offset");

// Ignores two leading arguments and extracts a 3-bit field from a 32-bit member.
std::uint32_t Functiona0d510(void* a_unused0, void* a_unused1, const Hosta0d510* a_host);

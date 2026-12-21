// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione930a0, Hoste930a0, key14, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste930a0
{
    std::uint8_t unk00[0x14];
    std::uint32_t key14;
};
static_assert(offsetof(Hoste930a0, key14) == 0x14, "key offset");

// Compares corresponding scalar fields of two host objects with less-than.
bool Functione930a0(const Hoste930a0* a_lhs, const Hoste930a0* a_rhs);

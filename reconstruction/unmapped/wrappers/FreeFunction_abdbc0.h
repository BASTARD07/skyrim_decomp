// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionabdbc0, Hostabdbc0, key10, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostabdbc0
{
    std::uint8_t unk00[0x10];
    std::uint64_t key10;
};
static_assert(offsetof(Hostabdbc0, key10) == 0x10, "key offset");

// Compares two 64-bit fields with unsigned less-than and returns the zero-extended result.
std::uint32_t Functionabdbc0(const Hostabdbc0* a_lhs, const Hostabdbc0* a_rhs);

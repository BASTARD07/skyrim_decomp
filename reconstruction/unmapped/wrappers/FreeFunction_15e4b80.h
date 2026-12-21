// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15e4b80, Host15e4b80, keyb8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host15e4b80
{
    std::uint8_t unk00[0xb8];
    std::uint64_t keyb8;
};
static_assert(offsetof(Host15e4b80, keyb8) == 0xb8, "key offset");

// Compares corresponding scalar fields of two host objects with less-than.
bool Function15e4b80(const Host15e4b80* a_lhs, const Host15e4b80* a_rhs);

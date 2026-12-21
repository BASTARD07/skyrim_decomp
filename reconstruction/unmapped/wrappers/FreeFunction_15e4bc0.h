// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15e4bc0, Host15e4bc0, keyf8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host15e4bc0
{
    std::uint8_t unk00[0xf8];
    std::int64_t keyf8;
};
static_assert(offsetof(Host15e4bc0, keyf8) == 0xf8, "key offset");

// Compares corresponding scalar fields of two host objects with less-than.
bool Function15e4bc0(const Host15e4bc0* a_lhs, const Host15e4bc0* a_rhs);

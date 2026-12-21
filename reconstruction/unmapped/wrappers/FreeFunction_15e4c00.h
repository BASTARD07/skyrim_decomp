// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15e4c00, Host15e4c00, keyf0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host15e4c00
{
    std::uint8_t unk00[0xf0];
    std::int64_t keyf0;
};
static_assert(offsetof(Host15e4c00, keyf0) == 0xf0, "key offset");

// Compares corresponding scalar fields of two host objects with less-than.
bool Function15e4c00(const Host15e4c00* a_lhs, const Host15e4c00* a_rhs);

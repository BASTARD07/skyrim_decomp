// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondd5230, Hostdd5230, ptr18, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostdd5230
{
    std::uint8_t unk00[0x18];
    void* const* ptr18;
};
static_assert(offsetof(Hostdd5230, ptr18) == 0x18, "ptr offset");

// Compares the dereferenced pointer stored in the host member with the second argument.
bool Functiondd5230(const Hostdd5230* a_host, void* a_value);

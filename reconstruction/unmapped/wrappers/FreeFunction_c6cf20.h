// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc6cf20, Hostc6cf20, val8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostc6cf20
{
    std::uint8_t unk00[0x8];
    std::int32_t val8;
};
static_assert(offsetof(Hostc6cf20, val8) == 0x8, "val offset");

// Writes whether a signed 32-bit member is non-negative into the output flag and returns it.
bool* Functionc6cf20(const Hostc6cf20* a_host, bool* a_out);

// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondd5120, Hostdd5120, flag24, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostdd5120
{
    std::uint8_t unk00[0x24];
    std::uint8_t flag24;
};
static_assert(offsetof(Hostdd5120, flag24) == 0x24, "flag offset");

// Stores the fifth byte argument into a host member and returns 1.
std::uint32_t Functiondd5120(Hostdd5120* a_host, void* a_unused0, void* a_unused1, void* a_unused2, std::uint8_t a_value);

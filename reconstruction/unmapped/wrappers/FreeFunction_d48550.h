// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond48550, Hostd48550, flag8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostd48550
{
    std::uint8_t unk00[0x8];
    bool flag8;
};
static_assert(offsetof(Hostd48550, flag8) == 0x8, "flag offset");

// Stores 0xf when the host flag is set or 0x7 otherwise into the output byte and returns the output pointer.
std::uint8_t* Functiond48550(const Hostd48550* a_host, std::uint8_t* a_out);

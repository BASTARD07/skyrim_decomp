// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond48500, Hostd48500, flags8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostd48500
{
    std::uint8_t unk00[0x8];
    std::uint8_t flags8;
};
static_assert(offsetof(Hostd48500, flags8) == 0x8, "flags offset");

// Masks an 8-bit host member with 0x5f, stores it into the output pointer, and returns the output pointer.
std::uint8_t* Functiond48500(const Hostd48500* a_host, std::uint8_t* a_out);

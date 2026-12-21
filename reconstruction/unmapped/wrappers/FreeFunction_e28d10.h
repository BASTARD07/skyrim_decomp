// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione28d10, Hoste28d10, Blocke28d10, block64, w0, w1, w2, w3, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Blocke28d10
{
    std::uint32_t w0;
    std::uint32_t w1;
    std::uint32_t w2;
    std::uint32_t w3;
};
static_assert(sizeof(Blocke28d10) == 0x10, "block size");

struct Hoste28d10
{
    std::uint8_t unk00[0x64];
    Blocke28d10 block64;
};
static_assert(offsetof(Hoste28d10, block64) == 0x64, "block offset");

// Copies a four-word member from the host object into the output block and returns it.
Blocke28d10* Functione28d10(const Hoste28d10* a_host, Blocke28d10* a_out);

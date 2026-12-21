// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione1b1a0, Hoste1b1a0, Blocke1b1a0, block8, w0, w1, w2, w3, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Blocke1b1a0
{
    std::uint32_t w0;
    std::uint32_t w1;
    std::uint32_t w2;
    std::uint32_t w3;
};
static_assert(sizeof(Blocke1b1a0) == 0x10, "block size");

struct Hoste1b1a0
{
    std::uint8_t unk00[0x8];
    Blocke1b1a0 block8;
};
static_assert(offsetof(Hoste1b1a0, block8) == 0x8, "block offset");

// Copies a four-word member from the host object into the output block and returns it.
Blocke1b1a0* Functione1b1a0(const Hoste1b1a0* a_host, Blocke1b1a0* a_out);

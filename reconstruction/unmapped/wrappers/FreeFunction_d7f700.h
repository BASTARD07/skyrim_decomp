// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond7f700, Hostd7f700, Blockd7f700, block28, w0, w1, w2, w3, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Blockd7f700
{
    std::uint32_t w0;
    std::uint32_t w1;
    std::uint32_t w2;
    std::uint32_t w3;
};
static_assert(sizeof(Blockd7f700) == 0x10, "block size");

struct Hostd7f700
{
    std::uint8_t unk00[0x28];
    Blockd7f700 block28;
};
static_assert(offsetof(Hostd7f700, block28) == 0x28, "block offset");

// Copies a four-word member from the host object into the output block and returns it.
Blockd7f700* Functiond7f700(const Hostd7f700* a_host, Blockd7f700* a_out);

// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione09240, Hoste09240, Blocke09240, block20, w0, w1, w2, w3, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Blocke09240
{
    std::uint32_t w0;
    std::uint32_t w1;
    std::uint32_t w2;
    std::uint32_t w3;
};
static_assert(sizeof(Blocke09240) == 0x10, "block size");

struct Hoste09240
{
    std::uint8_t unk00[0x20];
    Blocke09240 block20;
};
static_assert(offsetof(Hoste09240, block20) == 0x20, "block offset");

// Copies a four-word member from the host object into the output block and returns it.
Blocke09240* Functione09240(const Hoste09240* a_host, Blocke09240* a_out);

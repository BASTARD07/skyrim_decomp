// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf938d0, Blockf938d0, Tailf938d0, head, tail, data: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Tailf938d0
{
    float data[4];
};

struct Blockf938d0
{
    std::uint32_t head;
    Tailf938d0 tail;
};
static_assert(sizeof(Blockf938d0) == 0x14, "block size");

// Copies a 20-byte block from the source object into the destination object.
void Functionf938d0(Blockf938d0* a_dst, const Blockf938d0* a_src);

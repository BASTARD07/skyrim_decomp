// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf91710, Blockf91710, Tailf91710, head, tail, data: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Tailf91710
{
    float data[4];
};

struct Blockf91710
{
    std::uint32_t head;
    Tailf91710 tail;
};
static_assert(sizeof(Blockf91710) == 0x14, "block size");

// Copies a 20-byte block from the source object into the destination object.
void Functionf91710(Blockf91710* a_dst, const Blockf91710* a_src);

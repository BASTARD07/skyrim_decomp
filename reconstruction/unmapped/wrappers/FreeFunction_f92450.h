// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf92450, Blockf92450, Tailf92450, head, tail, data: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Tailf92450
{
    float data[4];
};

struct Blockf92450
{
    std::uint32_t head;
    Tailf92450 tail;
};
static_assert(sizeof(Blockf92450) == 0x14, "block size");

// Copies a 20-byte block from the source object into the destination object.
void Functionf92450(Blockf92450* a_dst, const Blockf92450* a_src);

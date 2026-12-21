// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf90340, Blockf90340, Tailf90340, head, tail, data: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Tailf90340
{
    float data[4];
};

struct Blockf90340
{
    std::uint32_t head;
    Tailf90340 tail;
};
static_assert(sizeof(Blockf90340) == 0x14, "block size");

// Copies a 20-byte block from the source object into the destination object.
void Functionf90340(Blockf90340* a_dst, const Blockf90340* a_src);

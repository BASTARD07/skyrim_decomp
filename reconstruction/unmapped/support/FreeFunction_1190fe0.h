// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1190fe0, SlotBlock1190fe0, TripleBlock1190fe0, head, data, slots, tail, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SlotBlock1190fe0
{
    void* head;                // 00
    std::uint8_t data[0x200];  // 08
};
static_assert(sizeof(SlotBlock1190fe0) == 0x208, "SlotBlock1190fe0 size");

struct TripleBlock1190fe0
{
    SlotBlock1190fe0 slots[3];  // 000
    void* tail;                 // 618
};
static_assert(offsetof(TripleBlock1190fe0, tail) == 0x618, "TripleBlock1190fe0::tail offset");
static_assert(sizeof(TripleBlock1190fe0) == 0x620, "TripleBlock1190fe0 size");

TripleBlock1190fe0* Function1190fe0(TripleBlock1190fe0* a_self);  // compared: 0x1190fe0

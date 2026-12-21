// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1574550, ArraySlot1574550, Pair1574550, data, count, first, second: GUESS(low)
// FreeFactions: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArraySlot1574550
{
    void* data;
    uint64_t unk08;
    uint32_t count;
    uint32_t unk14;

    void Clear();
};

struct Pair1574550
{
    ArraySlot1574550 first;
    ArraySlot1574550 second;
};

static_assert(offsetof(ArraySlot1574550, count) == 0x10, "ArraySlot1574550::count offset");
static_assert(sizeof(ArraySlot1574550) == 0x18, "ArraySlot1574550 size");
static_assert(offsetof(Pair1574550, second) == 0x18, "Pair1574550::second offset");

void FreeFactions(ArraySlot1574550* a_slot);
inline void ArraySlot1574550::Clear()
{
    if (data != nullptr)
    {
        FreeFactions(this);
        count = 0;
    }
}
void Function1574550(Pair1574550* a_pair);  // compared: 0x1574550

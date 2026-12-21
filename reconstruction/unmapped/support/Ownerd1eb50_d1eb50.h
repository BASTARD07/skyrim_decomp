// Source exposure: mixed (GMemoryHeap comes from the included header, which draws on community source; the rest from the pinned image listing; names from the included bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd1c9c0 (unmapped/support/Ownerd1c9c0_d1c9c0): source copied, names replaced by placeholders.
// Ownerd1eb50, Ownerd1eb50::Cleard1eb50, Ownerd1eb50::table, Tabled1eb50, Tabled1eb50::unk00, ::mask, ::entries, Entryd1eb50, Entryd1eb50::key, ::value, Valued1eb50, Valued1eb50::unk00: GUESS(low); only what the code uses is declared
// GMemoryHeap::Free, g_globalHeap3275ae0: from bscore/MemoryContextImpl_d7d810.h, labelled there
// kEmptyKey: GUESS(low); named for its use in the table
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../bscore/MemoryContextImpl_d7d810.h"

// A stored value; its destructor is not reconstructed here (declared only).
struct Valued1eb50
{
    ~Valued1eb50();

    std::uint64_t unk00[4];  // 00
};

// One slot of the table; a key of minus two marks a slot that is empty.
struct Entryd1eb50
{
    std::uint64_t key;  // 00
    Valued1eb50 value;  // 08
};

// A heap block: a header and the slots after it.
struct Tabled1eb50
{
    std::uint64_t unk00;   // 00
    std::uint64_t mask;    // 08, the number of slots minus one
    // mask + 1 entries follow the table inline (the original's trailing array); the first is declared.
    Entryd1eb50 entries[1];  // 10
};

class Ownerd1eb50
{
public:
    // Destroys every used slot, frees the block and clears the pointer.
    void Cleard1eb50();  // compared: 0xd1eb50

private:
    Tabled1eb50* table;  // 00
};

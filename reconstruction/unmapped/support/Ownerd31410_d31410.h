// Source exposure: mixed (GMemoryHeap comes from the included header, which draws on community source; the rest from the pinned image listing; names from the included bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd1c9c0 (unmapped/support/Ownerd1c9c0_d1c9c0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Ownerd31410, Ownerd31410::Cleard31410, Ownerd31410::table, Tabled31410, Tabled31410::unk00, ::mask, ::entries, Entryd31410, Entryd31410::key, ::unk08, ::value, Valued31410, Valued31410::unk00: GUESS(low); only what the code uses is declared
// GMemoryHeap::Free, g_globalHeap3275ae0: from bscore/MemoryContextImpl_d7d810.h, labelled there
// kEmptyKey: GUESS(low); named for its use in the table
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../bscore/MemoryContextImpl_d7d810.h"

// A stored value; its destructor is not reconstructed here (declared only).
struct Valued31410
{
    ~Valued31410();

    std::uint64_t unk00[3];  // 00
};

// One slot of the table; a key of minus two marks a slot that is empty.
struct Entryd31410
{
    std::uint64_t key;       // 00
    std::uint64_t unk08[3];  // 08
    Valued31410 value;       // 20
};

// A heap block: a header and the slots after it.
struct Tabled31410
{
    std::uint64_t unk00;   // 00
    std::uint64_t mask;    // 08, the number of slots minus one
    // mask + 1 entries follow the table inline (the original's trailing array); the first is declared.
    Entryd31410 entries[1];  // 10
};

class Ownerd31410
{
public:
    // Destroys every used slot, frees the block and clears the pointer.
    void Cleard31410();  // compared: 0xd31410

private:
    Tabled31410* table;  // 00
};

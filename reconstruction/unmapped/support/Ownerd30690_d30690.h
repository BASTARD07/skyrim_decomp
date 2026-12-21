// Source exposure: mixed (GMemoryHeap comes from the included header, which draws on community source; the rest from the pinned image listing; names from the included bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd1c9c0 (unmapped/support/Ownerd1c9c0_d1c9c0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Ownerd30690, Ownerd30690::Cleard30690, Ownerd30690::table, Tabled30690, Tabled30690::unk00, ::mask, ::entries, Entryd30690, Entryd30690::key, ::unk08, ::value, Valued30690, Valued30690::unk00: GUESS(low); only what the code uses is declared
// GMemoryHeap::Free, g_globalHeap3275ae0: from bscore/MemoryContextImpl_d7d810.h, labelled there
// kEmptyKey: GUESS(low); named for its use in the table
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../bscore/MemoryContextImpl_d7d810.h"

// A stored value; its destructor is not reconstructed here (declared only).
struct Valued30690
{
    ~Valued30690();

    std::uint64_t unk00[3];  // 00
};

// One slot of the table; a key of minus two marks a slot that is empty.
struct Entryd30690
{
    std::uint64_t key;       // 00
    std::uint64_t unk08[3];  // 08
    Valued30690 value;       // 20
};

// A heap block: a header and the slots after it.
struct Tabled30690
{
    std::uint64_t unk00;   // 00
    std::uint64_t mask;    // 08, the number of slots minus one
    // mask + 1 entries follow the table inline (the original's trailing array); the first is declared.
    Entryd30690 entries[1];  // 10
};

class Ownerd30690
{
public:
    // Destroys every used slot, frees the block and clears the pointer.
    void Cleard30690();  // compared: 0xd30690

private:
    Tabled30690* table;  // 00
};

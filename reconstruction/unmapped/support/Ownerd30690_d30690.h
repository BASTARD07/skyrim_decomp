// Source exposure: mixed (GMemoryHeap comes from the included header, which draws on community source; the rest from the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0xd1c9c0 (unmapped/support/Ownerd1c9c0_d1c9c0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Ownerd30690, Ownerd30690::Cleard30690, Ownerd30690::table, Tabled30690, Tabled30690::unk00, ::mask, ::entries, Entryd30690, Entryd30690::key, ::unk08, ::value, Valued30690, Valued30690::unk00: GUESS(low); only what the code uses is declared
// GMemoryHeap, g_globalHeap3275ae0: declared in the included header, which labels them
// Free: GUESS(low) STANDIN; placeholder names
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

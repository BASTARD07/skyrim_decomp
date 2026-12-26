// Source exposure: mixed (this project's unit for 0xa74780; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// StackItem_15edf40, ItemStack_15edf40: GUESS(low) STANDIN
// RemoveLast, unk00, vector, items, size, last, back, pop_back: GUESS(low)
#pragma once

#include <cstdint>
#include <vector>

// guess: what the stack holds. The slots are not known.
class StackItem_15edf40
{
public:
    virtual ~StackItem_15edf40();  // 00
};

// An object that owns a stack of such items. A partial view.
class ItemStack_15edf40
{
public:
    void RemoveLast();  // compared: 0x15edf40

    std::uint64_t                   unk00[18];  // 00
    std::vector<StackItem_15edf40*> items;      // 90
};

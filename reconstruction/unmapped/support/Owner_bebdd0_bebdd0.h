// Source exposure: mixed (the pinned image listing; community names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Item_bebdd0, ItemArray_bebdd0, Owner_bebdd0: GUESS(low) STANDIN
// name, unk08, item, count, i, items, unk18, unk20, unk28: GUESS(low)
// BSFixedString, BSTArrayHeapAllocator, BSTArrayBase, Clear, data, size, Free, BSTSmartPointer, CountedObject, Reset: from the included headers, labelled there
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray.h"
#include "../../bscore/BSTSmartPointer.h"

// A text and something that belongs to it.
struct Item_bebdd0
{
    BSFixedString name;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Item_bebdd0) == 0x10, "Item_bebdd0 size");

// The entries.
class ItemArray_bebdd0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~ItemArray_bebdd0();  // callee at 0xbec720

    // Destroys the entries and gives their memory back.
    void Clear()
    {
        Item_bebdd0* item = static_cast<Item_bebdd0*>(data);
        if (item) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i, ++item) {
                item->~Item_bebdd0();
            }
            Free();
            size = 0;
        }
    }
};

// The owner of the entries and of one shared object; which class it is is not known.
class Owner_bebdd0
{
public:
    ~Owner_bebdd0();  // compared: 0xbebdd0

    ItemArray_bebdd0               items;  // 00
    std::uint64_t                  unk18;  // 18
    std::uint64_t                  unk20;  // 20
    BSTSmartPointer<CountedObject> unk28;  // 28
};

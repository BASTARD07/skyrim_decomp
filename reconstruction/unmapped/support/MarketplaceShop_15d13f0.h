// Source exposure: mixed (the listing and the run-time type information of the pinned image; what is labelled there in the included reconstruction/unmapped/support/EventHandlerEnabler_15d3ed0.h, reconstruction/bscore/BSTArray_3aa130.h and reconstruction/bscore/BSTScatterTableHeapAllocator_14c9830.h; of which no text stands in this file; Fallout 4 sibling, only the locations that the origin check reports).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_7_o2.cpp:139 resembles DestroyRange (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_a_f5.cpp:275 resembles ClearArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x15d13f0 MarketplaceShop_15d13f0::Fill
// MarketplaceCategory, name, items, unk38, type, unk58, unk60, unk64, MarketplaceItem, AddCategory, a_name, a_type, a_unk64, a_translate, MarketplaceShop_15d13f0, MarketplaceShop_15d13f0::Fill, enablers, categories, DestroyItem, a_item, DestroyRange, a_first, a_count, index, ClearArray, a_array, T: GUESS(low)
// kText_1b5892c, kText_1b58938, kText_1b58948, kText_1b58960, kText_1b58540, kText_1b58530, kText_1b58978, kText_1b58980, kText_1b58990, kText_1b589a0, kText_1b589b8: GUESS(low)
// EnablerArray, EnablerPointer, Clear, Add, MARKETPLACE_EVENT_TYPE, MarketplaceEventDetail, push_back, a_enabler, BSTArray, BSTArrayHeapAllocator, Deallocate, MakeEnabler: from the included headers, labelled there
// Adapted bodies: none.
#pragma once

#include "EventHandlerEnabler_15d3ed0.h"

#include <cstdint>
#include <string>
#include <vector>

// Destroys one element.
template <class T>
inline void DestroyItem(T* a_item)
{
    a_item->~T();
}

// Destroys a_count elements.
template <class T>
inline void DestroyRange(T* a_first, std::uint32_t a_count)
{
    for (std::uint32_t index = 0; index < a_count; ++index) {
        DestroyItem(a_first + index);
    }
}

namespace MarketplaceEvent
{
    // Releases all enablers and the block they stand in.
    inline void EnablerArray::Clear()
    {
        if (pBuffer) {
            DestroyRange(Data(), iSize);
            Deallocate();
            iSize = 0;
        }
    }

    // Appends an enabler and returns its index.
    inline std::uint32_t EnablerArray::push_back(EnablerPointer&& a_enabler)
    {
        return Add(std::move(a_enabler));
    }
}

// Releases the block of an array whose elements need no destructor.
template <class T>
inline void ClearArray(BSTArray<T, BSTArrayHeapAllocator>& a_array)
{
    if (a_array.pBuffer) {
        a_array.Deallocate();
        a_array.iSize = 0;
    }
}

struct MarketplaceItem;

// One shelf of the shop for add-on content.
struct MarketplaceCategory
{
    std::string                   name;    // 00
    std::vector<MarketplaceItem*> items;   // 20; elements of eight bytes without a destructor, their type is not known
    std::vector<MarketplaceItem*> unk38;   // 38; the same
    std::int32_t                  type;    // 50
    std::uint64_t                 unk58;   // 58
    bool                          unk60;   // 60
    std::int32_t                  unk64;   // 64
};
static_assert(sizeof(MarketplaceCategory) == 0x68, "MarketplaceCategory size");

// Makes a category and appends it to the list. With a_translate the name is looked up in the texts first.
MarketplaceCategory* AddCategory(const char* a_name, std::int32_t a_type, std::int32_t a_unk64, bool a_translate);  // callee at 0x15cfbb0

// The names of the categories.
extern const char kText_1b5892c[];  // referent at 0x1b5892c
extern const char kText_1b58938[];  // referent at 0x1b58938
extern const char kText_1b58948[];  // referent at 0x1b58948
extern const char kText_1b58960[];  // referent at 0x1b58960
extern const char kText_1b58540[];  // referent at 0x1b58540
extern const char kText_1b58530[];  // referent at 0x1b58530
extern const char kText_1b58978[];  // referent at 0x1b58978
extern const char kText_1b58980[];  // referent at 0x1b58980
extern const char kText_1b58990[];  // referent at 0x1b58990
extern const char kText_1b589a0[];  // referent at 0x1b589a0
extern const char kText_1b589b8[];  // referent at 0x1b589b8

// The categories and event handlers of the shop. The class is not identified.
class MarketplaceShop_15d13f0
{
public:
    // Releases what an earlier call has made, then registers twenty-seven handlers and makes eleven categories.
    static void Fill();  // compared: 0x15d13f0

    static MarketplaceEvent::EnablerArray    enablers;    // referent at 0x369ad98
    static BSTArray<MarketplaceCategory*, BSTArrayHeapAllocator> categories;  // referent at 0x369adb0
};

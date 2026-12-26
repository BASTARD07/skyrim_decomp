// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadingItem_96acb0, LoadingArray_96acb0: GUESS(low) STANDIN
// kStateMask, kWaiting, kLoading, unk00, unk08, flags, IsReady, i, size, item, data, state, capacity, unk0C, unk14, g_loading32584a0, g_loading32584b8, g_loading32584d0, AreItemsReady_96acb0: GUESS(low)
#pragma once

#include <cstdint>

// Something that is loaded in the background. A partial view; the merged bssystem/EntryDB_246390.h has a resource entry with the same field and mask.
struct LoadingItem_96acb0
{
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kWaiting = 0x10000000;  // guess: the first two states come before the item is ready
    static constexpr std::uint32_t kLoading = 0x20000000;

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: guess: the loading threads change the state while others read it
    volatile std::uint32_t flags;  // 0C
};

// An array of such items; a place can be empty. The members are those of the engine's BSTArray.
struct LoadingArray_96acb0
{
    // Tells whether none of the items is still being loaded.
    bool IsReady() const
    {
        for (std::uint32_t i = 0; i < size; ++i) {
            const LoadingItem_96acb0* const item = data[i];
            if (item) {
                const std::uint32_t state = item->flags & LoadingItem_96acb0::kStateMask;
                if (state == LoadingItem_96acb0::kWaiting || state == LoadingItem_96acb0::kLoading) {
                    return false;
                }
            }
        }
        return true;
    }

    LoadingItem_96acb0** data;      // 00
    std::uint32_t        capacity;  // 08
    std::uint32_t        unk0C;     // 0C
    std::uint32_t        size;      // 10
    std::uint32_t        unk14;     // 14
};

extern LoadingArray_96acb0 g_loading32584a0;  // rva: 0x32584a0
extern LoadingArray_96acb0 g_loading32584b8;  // rva: 0x32584b8
extern LoadingArray_96acb0 g_loading32584d0;  // rva: 0x32584d0

bool AreItemsReady_96acb0();  // compared: 0x96acb0

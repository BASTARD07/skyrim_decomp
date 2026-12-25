// Source exposure: mixed (community headers; sibling sources; sibling symbol map; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; layouts, offsets and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_9_f4.cpp:87
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_9_f4.cpp:63 for AIPerkData::operator new (operatornew in the origin check)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_5_o2.cpp:305 has FindFirstGreaterEqualSorted, read after the draft
// Adapted bodies: ActorProcess::AddPerkEntry from the cited sibling (CC0-1.0); FindFirstGreaterEqualSorted after SortedInsert in reconstruction/unmapped/support/FreeFunction_397db0.h; InsertUninitialized after the method of that name in reconstruction/bscore/BSTArray_82bee0.h
// 0x728120 ActorProcess::AddPerkEntry
// FindFirstGreaterEqualSorted, InsertUninitialized: SYMBOLS(tesv-2013-map); free functions here
// kNotFound, a_array, a_key, a_compare, a_index, index, count, low, high, middle, order, grower: GUESS(low)
#include "ActorProcess_728120.h"

namespace
{
constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// Binary search in a sorted array: the index of an equal element, else the index where the key belongs.
template <class T, class Compare, class Allocator>
inline std::uint32_t FindFirstGreaterEqualSorted(const BSTArray<T, Allocator>& a_array, const T& a_key, Compare& a_compare)
{
    std::uint32_t index = kNotFound;
    const std::uint32_t count = a_array.count;
    std::int32_t low = 0;
    if (count == 0) {
        index = static_cast<std::uint32_t>(low);
    } else {
        std::int32_t high = static_cast<std::int32_t>(count) - 1;
        while (low <= high && index == kNotFound) {
            const std::uint32_t middle = low + ((high - low) >> 1);
            const std::int32_t order = a_compare(a_key, ElementAt(a_array, middle));
            if (order > 0) {
                low = middle + 1;
            } else if (order < 0) {
                high = middle - 1;
            } else {
                index = middle;
            }
        }
        if (index == kNotFound) {
            index = static_cast<std::uint32_t>(low);
        }
    }
    return index;
}

// Opens a gap for one element at an index and leaves it unbuilt; false when the array cannot grow.
template <class T, class Allocator>
inline bool InsertUninitialized(BSTArray<T, Allocator>& a_array, std::uint32_t a_index)
{
    BSTArrayAllocatorFunctor<Allocator> grower(&a_array);
    return a_array.InsertSlotce0ab0(grower, a_array.block, a_array.room, a_index, sizeof(T));
}
}

// Puts an entry point perk entry into the sorted list kept for its entry point, and makes the lists first when there are none.
void ActorProcess::AddPerkEntry(BGSPerkEntry* a_entry)
{
    if (middleHigh) {
        if (!middleHigh->perkData) {
            middleHigh->perkData = new AIPerkData;
        }
        if (a_entry && a_entry->GetType() == PERK_ENTRY_TYPE::kEntryPoint) {
            const std::uint8_t entryPoint = static_cast<BGSEntryPointPerkEntry*>(a_entry)->GetEntryPoint();
            if (entryPoint < AIPerkData::kEntryPointCount) {
                PerkEntryArray& entries = middleHigh->perkData->perkEntryArrays[entryPoint];
                const std::uint32_t index = FindFirstGreaterEqualSorted(entries, a_entry, CompareOrder);
                if (index != kNotFound && InsertUninitialized(entries, index)) {
                    ElementAt(entries, index) = a_entry;
                }
            }
        }
    }
}

// Source exposure: mixed (the pinned image listing; sibling sources; community declarations and CrashLogger names through the included header).
// Code origin: adapted from the cited sibling bodies; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:65
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_8_f4_mbsscraparray-bstarrayheap-bstarray-nipoint3copy.cpp:262
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_3_o2.cpp:280 resembles BSTArray::GetData (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14058c080.cpp:53 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141607c90.cpp:48 resembles BSTArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142814ee0.cpp:154 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:241 resembles BSTArray::Remove (not opened while drafting; nothing was adapted from it; CC0-1.0)
// RemoveMessagesOfType, aspMessagesA, auiMessageType, arWarpMessages, BSTArray, BSTArray::Remove, BSTArray::Clear, BSTArray::operator[]: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// OptWarpToMessage, Location, Angle, uiMessageCount, MovementMessageWarpToLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementMessageWarpToLocation::GetClassType: GUESS(low); a comment of the sibling gives the callee this name
// BSTArrayBase::MoveItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged unit bscore/BSTArray_524890.h declares it
// BSScrapArrayAllocator, BSTArrayBase, BSScrapArrayAllocator::data, BSScrapArrayAllocator::capacity, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetData, DestructItems, BSScrapArrayAllocator::allocator, unk14, a_data, a_target, a_source, a_count, a_itemSize, a_index, a_first: GUESS(low)
// Adapted bodies: BSTArray::Clear and BSTArray::operator[] follow f4g_140f2c800.cpp:65; Remove and DestructItems follow NiPointerArray in reconstruction/bscore/NiPointerArray_202aa0.h; operator[] is also shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingNode.h"

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    void MoveItems(void* a_data, std::uint32_t a_target, std::uint32_t a_source, std::uint32_t a_count,
        std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

// An array of the engine.
template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // The elements.
    T* GetData() { return static_cast<T*>(Allocator::data); }

    T& operator[](std::uint32_t a_index) { return GetData()[a_index]; }

    // Destroys a run of elements.
    void DestructItems(std::uint32_t a_first, std::uint32_t a_count)
    {
        T* items = GetData() + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            items[i].~T();
        }
    }

    // Destroys all elements and keeps the block.
    void Clear()
    {
        if (GetData()) {
            DestructItems(0, size);
            size = 0;
        }
    }

    // Destroys a run of elements and closes the gap.
    void Remove(std::uint32_t a_index, std::uint32_t a_count)
    {
        if (a_count == size) {
            Clear();
        } else {
            DestructItems(a_index, a_count);
            MoveItems(GetData(), a_index, a_index + a_count, size - a_index - a_count, sizeof(T));
            size -= a_count;
        }
    }
};

// A message that jumps to a location; only its type number is used here.
class MovementMessageWarpToLocation
{
public:
    // The type number of the class.
    static std::uint32_t GetClassType();  // callee at 0x1217cd0
};

// A request to warp an actor to a location.
struct OptWarpToMessage
{
    BSPathingLocation Location;        // 00
    NiPoint3          Angle;           // 30
    std::uint32_t     uiMessageCount;  // 3C
};
static_assert(sizeof(OptWarpToMessage) == 0x40, "OptWarpToMessage size");

bool RemoveMessagesOfType(BSTArray<BSTSmartPointer<MovementMessage>, BSScrapArrayAllocator>& aspMessagesA,
    std::uint32_t auiMessageType, BSTArray<OptWarpToMessage, BSScrapArrayAllocator>& arWarpMessages);  // compared: 0x799c40

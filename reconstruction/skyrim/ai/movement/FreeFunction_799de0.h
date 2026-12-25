// Source exposure: mixed (the pinned image listing; sibling sources; community declarations and CrashLogger names through the included header).
// Code origin: adapted from the cited sibling body; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:65
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_b_f4.cpp:48
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:136
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404bc550.cpp:22
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_3_o2.cpp:280 resembles BSTArray::GetData (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14058c080.cpp:53 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141607c90.cpp:48 resembles BSTArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142814ee0.cpp:154 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:241 resembles BSTArray::Remove (not opened while drafting; nothing was adapted from it; CC0-1.0)
// RemoveMessagesOfType, aspMessagesA, auiMessageType, arWarpMessages, BSTArray, BSTArray::Remove, BSTArray::Clear, BSTArray::DestructItems, BSTArray::operator[], auiStartIndex, auiCount, auiIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// OptWarpToMessage, Location, Angle, uiMessageCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArrayBase::MoveItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged unit bscore/BSTArray_524890.h declares it
// BSTArrayHeapAllocator, BSTArrayBase, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementMessageWarpToLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementMessageWarpToLocation::GetClassType: GUESS(low); a comment in f4blk_140dd0000_f_o2.cpp:827 gives the callee this name
// GetData, unk0C, a_data, a_target, a_source, a_count, a_itemSize: GUESS(low)
// Adapted bodies: BSTArray::operator[], DestructItems and Clear follow f4g_140148c40.cpp:136 and Remove f4g_1404bc550.cpp:22; operator[] is also shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingNode.h"

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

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

    T& operator[](std::uint32_t auiIndex) { return GetData()[auiIndex]; }

    // Destroys a run of elements.
    void DestructItems(std::uint32_t auiStartIndex, std::uint32_t auiCount)
    {
        T* items = GetData() + auiStartIndex;
        for (std::uint32_t i = 0; i < auiCount; ++i) {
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
    void Remove(std::uint32_t auiIndex, std::uint32_t auiCount)
    {
        if (auiCount == size) {
            Clear();
        } else {
            DestructItems(auiIndex, auiCount);
            MoveItems(GetData(), auiIndex, auiIndex + auiCount, size - auiIndex - auiCount, sizeof(T));
            size -= auiCount;
        }
    }
};

// A request to warp an actor to a location.
struct OptWarpToMessage
{
    BSPathingLocation Location;        // 00
    NiPoint3          Angle;           // 30
    std::uint32_t     uiMessageCount;  // 3C
};
static_assert(sizeof(OptWarpToMessage) == 0x40, "OptWarpToMessage size");

// A message that jumps to a location; only its type number is used here.
class MovementMessageWarpToLocation
{
public:
    // The type number of the class.
    static std::uint32_t GetClassType();  // callee at 0x1217cd0
};

bool RemoveMessagesOfType(BSTArray<BSTSmartPointer<MovementMessage>, BSTArrayHeapAllocator>& aspMessagesA,
    std::uint32_t auiMessageType, BSTArray<OptWarpToMessage, BSTArrayHeapAllocator>& arWarpMessages);  // compared: 0x799de0

// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_7_f4.cpp:257
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:58 resembles BSTSmallArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTSmallArray::operator[] follows the array of the cited sibling file (CC0-1.0)
// BSAnimationGraphManager, BShkbAnimationGraph, NiAVObject: EXE_RTTI
// boundChannels, bumpedChannels, graphs, subManagers, variableCache, updateLock, BSTSmallArray, BSScrapArray, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SetTargets, arNodeToAnimateA, GetTargetImpl, SetTargetImpl, GetSize, Data, success, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// inlineElements, heapElements, storage, InlineCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// refCount, unk0C, ptr, a_index, a_target, unk14, unk1C: GUESS(low)
// BSScrapArrayAllocator::_allocator (allocator here), BSScrapArrayAllocator::data, BSScrapArrayAllocator::capacity, BSTSmallArrayHeapAllocator::capacity (in BSTSmallArray here), BSTArrayBase::size (in both arrays here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named after the accessors there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"

class NiAVObject;

// Partial view: only the calls the compared function makes.
class BShkbAnimationGraph
{
public:
    NiAVObject* GetTargetImpl();                      // 0xbd02e0
    void        SetTargetImpl(NiAVObject* a_target);  // 0xbcfdb0
};

// Partial view of a counted pointer: only the pointer itself is used here.
template <class T>
class BSTSmartPointer
{
public:
    explicit operator bool() const { return ptr != nullptr; }
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

// An array that keeps up to InlineCount elements in itself; the sign bit of capacity tells that it does.
template <class T, std::uint32_t InlineCount>
class BSTSmallArray
{
public:
    // The element at an index, from the storage in use.
    const T& operator[](std::uint32_t a_index) const { return Data()[a_index]; }
    std::uint32_t GetSize() const { return size; }

    // The storage in use.
    const T* Data() const { return capacity < 0 ? storage.inlineElements : storage.heapElements; }

    std::int32_t capacity;  // 00
    union
    {
        T  inlineElements[InlineCount];
        T* heapElements;
    } storage;            // 08
    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};

// Partial view of an array on a thread's scrap heap.
template <class T>
class BSScrapArray
{
public:
    const T& operator[](std::uint32_t a_index) const { return Data()[a_index]; }
    std::uint32_t GetSize() const { return size; }

    // The elements; the allocator keeps them untyped.
    const T* Data() const { return static_cast<const T*>(data); }

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
    std::uint32_t size;       // 18
    std::uint32_t unk1C;      // 1C
};
static_assert(sizeof(BSScrapArray<NiAVObject*>) == 0x20, "BSScrapArray size");

// Partial view of the graph manager up to its first lock.
class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();  // 00

    bool SetTargets(const BSScrapArray<NiAVObject*>& arNodeToAnimateA);  // compared: 0xbc0560

    std::uint32_t                                          refCount;           // 08
    std::uint32_t                                          unk0C;              // 0C
    std::uint64_t                                          boundChannels[3];   // 10
    std::uint64_t                                          bumpedChannels[3];  // 28
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>, 1> graphs;             // 40
    std::uint64_t                                          subManagers[3];     // 58
    std::uint64_t                                          variableCache[6];   // 70
    BSSpinLock                                             updateLock;         // A0
};
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager::graphs offset");
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "BSAnimationGraphManager::updateLock offset");

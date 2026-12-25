// Source exposure: mixed (the pinned image listing; sibling sources; community declarations).
// Code origin: written from the pinned image listing; names and the way the result is gathered are adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the way BSAnimationGraphManager::Save gathers its result, and BSTSmallArray::operator[], from the cited sibling BSAnimationGraphManager::Load (CC0-1.0), which reads what this writes.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_8_f4.cpp:391
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_o2.cpp:88
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bd6ed0.cpp:246 resembles BSTSmallArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSAnimationGraphManager::Save, IAnimationStreamWrite, arWriteTo, abSaveClipInfo, bResult, graphType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSAnimationGraphManager, BShkbAnimationGraph, BSTSmallArray, BSTSmartPointer, graphs, updateLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Functionbd2ff0, Functionbd0690, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, lock, a_value, Size, operator->, a_index, ptr, unk00, unk04, unk14, unk58: GUESS(low)
// BSTSmallArrayHeapAllocator::data, BSTSmallArrayHeapAllocator::capacity, BSTSmallArrayHeapAllocator::heap, BSTSmallArrayHeapAllocator::local, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named after the members and accessors there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSSpinLockGuard_199fa0.h"

// Partial view of the stream a graph writes itself to; only the two slots used here have a meaning.
class IAnimationStreamWrite
{
public:
    virtual ~IAnimationStreamWrite();                // 00
    virtual void Unk01();                            // 01
    virtual void Unk02();                            // 02
    virtual void Unk03();                            // 03
    virtual void Unk04();                            // 04
    virtual void Unk05();                            // 05
    virtual void Unk06();                            // 06
    virtual void Unk07();                            // 07
    virtual void Unk08();                            // 08
    virtual void Unk09();                            // 09
    virtual bool Unk0A(const std::uint32_t& a_value);  // 0A, writes a number
    virtual bool Unk0B(const char* const& a_value);    // 0B, writes a text
};

// Partial view of a behavior graph.
class BShkbAnimationGraph
{
public:
    // callee at 0xbd2ff0, declared only; returns the address of a global string, guess: the name of the graph's kind
    const BSFixedString& Functionbd2ff0() const;
    // callee at 0xbd0690, declared only; writes the graph to the stream
    bool Functionbd0690(IAnimationStreamWrite& arWriteTo, bool abSaveClipInfo) const;
};

// Partial view of a counted pointer; only read here.
template <class T>
class BSTSmartPointer
{
public:
    // Reaches the held object.
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

// Partial view of the small array with room for one element inside; a negative capacity marks the inside storage.
template <class T>
class BSTSmallArray
{
public:
    // The number of elements.
    std::uint32_t Size() const { return size; }
    // The first element, wherever it is stored.
    const T* data() const { return capacity < 0 ? &local : heap; }
    // The element at an index.
    const T& operator[](std::uint32_t a_index) const { return data()[a_index]; }

    std::int32_t  capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        T* heap;
        T  local;
    };                    // 08
    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};

// Partial view of the manager of a set of behavior graphs.
class BSAnimationGraphManager
{
public:
    // Writes the number of graphs, then the kind and the state of each one.
    bool Save(IAnimationStreamWrite& arWriteTo, bool abSaveClipInfo) const;  // compared: 0xbc1100

    std::uint64_t                                       unk00[8];    // 00
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>> graphs;      // 40
    std::uint64_t                                       unk58[9];    // 58
    mutable BSSpinLock                                  updateLock;  // A0
};
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager::graphs offset");
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "BSAnimationGraphManager::updateLock offset");

// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: declarations after the community headers; the bodies named under Adapted bodies follow the cited sibling files.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArrayIterator and the array's begin, end and ForEach from the first four files below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_a_o2.cpp:1130
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_d_o2.cpp:91
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140690000_b_o2.cpp:458
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:159 resembles BSTArrayIterator::operator*, :158 BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_f4.cpp:421 resembles BSTArray::begin, :422 BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_d_o2.cpp:262 resembles BSTArray::ForEach (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_6_o2.cpp:1213 resembles BSTArray::begin, :1214 BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, data, capacity, size, begin, end, BSContainer, ForEachResult, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases as in the merged bscore/BSTArray.h, whose array has no iteration
// QSize, BSTArrayIterator, iterator, pEntry, apEntry, aRhs, ForEach, arFunctor, eResult, it, itEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AddUninitialized: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged unit bscore/BSTArrayAppendBase.cpp calls the function AppendIndex, on a stand-in class
// a_functor, a_capacity, a_itemSize, unk04, unk0C: GUESS(low)
// array_reserve::IAllocatorFunctor: from unmapped/represented/BSTArrayReserve.h, labelled there
#pragma once

#include <cstdint>

namespace array_reserve
{
    struct IAllocatorFunctor;
}

namespace BSContainer
{
    // What a functor says after each element.
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// A place in an array.
template <class T>
class BSTArrayIterator
{
public:
    // Starts at an element.
    BSTArrayIterator(T* apEntry) : pEntry(apEntry) {}

    T& operator*() const { return *pEntry; }
    // Goes to the next element.
    BSTArrayIterator& operator++()
    {
        ++pEntry;
        return *this;
    }
    bool operator!=(const BSTArrayIterator& aRhs) const { return pEntry != aRhs.pEntry; }

    T* pEntry;  // 00
};

// The storage of an array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an array.
class BSTArrayBase
{
public:
    // Makes room for one more element and counts it; gives its place, or 0xFFFFFFFF when there is no memory.
    std::uint32_t AddUninitialized(const array_reserve::IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    // The number of elements.
    std::uint32_t QSize() const { return size; }

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// An array. Partial view: how it grows and frees its storage is left out.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    using iterator = BSTArrayIterator<T>;

    // The first element.
    iterator begin() const { return iterator(size == 0 ? nullptr : static_cast<T*>(data)); }
    // The place after the last element.
    iterator end() const { return iterator(size == 0 ? nullptr : static_cast<T*>(data) + size); }

    // Hands each element to the functor until it says to stop.
    template <class F>
    BSContainer::ForEachResult ForEach(F& arFunctor) const
    {
        BSContainer::ForEachResult eResult = BSContainer::ForEachResult::kContinue;
        iterator                   it = begin();
        const iterator             itEnd = end();
        for (; it != itEnd; ++it) {
            eResult = arFunctor(*it);
            if (eResult != BSContainer::ForEachResult::kContinue) {
                break;
            }
        }
        return eResult;
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

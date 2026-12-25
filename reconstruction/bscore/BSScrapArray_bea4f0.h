// Source exposure: mixed (community headers; sibling sources; the pinned image listing; sibling symbol map).
// Code origin: the bodies follow the merged units named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScrapArray::Clear, SetAllocSize and Add from bscore/BSTSmallArray_19aa30.h, bscore/BSTArray2d3e00.h and IAnimationGraphManagerHolder_553620.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140242360.cpp:91 (BSScrapArray::Add; read after the functions matched)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:306 (similar body: BSScrapArray::operator[]; found by the origin check)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_c_f5_mbsscraparray-bstarray.cpp:76 resembles BSScrapArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSScrapArray, BSScrapArrayAllocator, data, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetAllocSize_ce0c10: SYMBOLS(tesv-2013-map); the name of the merged unit bscore/BSTArray2d3e00.h
// Clear, Add, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QBuffer, QAllocSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names of the accessors in include/BSTArray.h there
// ScrapFunctor, functor, a_pos, allocator, SetAllocSize, a_item, a_newSize, a_itemSize, a_array, a_allocator, a_allocSize, item, count: GUESS(low)
// BSTArrayBase: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "BSTArray_3ac6e0.h"
#include "../unmapped/represented/BSTArrayReserve.h"

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // The storage.
    void* QBuffer() const { return data; }
    // How many elements the storage holds.
    std::uint32_t QAllocSize() const { return capacity; }

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

using ScrapFunctor = array_reserve::BSTArrayAllocatorFunctor<BSScrapArrayAllocator>;

// Gives an array room for more elements; false when there is no memory.
bool SetAllocSize_ce0c10(BSTArrayBase* a_array, const array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

// A scratch array.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // The element at a position.
    T& operator[](std::uint32_t a_pos) { return static_cast<T*>(QBuffer())[a_pos]; }

    // Destroys the elements and keeps the storage.
    void Clear()
    {
        if (data) {
            T*                  item = static_cast<T*>(QBuffer());
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            size = 0;
        }
    }

    // Gets room for a number of elements.
    bool SetAllocSize(std::uint32_t a_newSize)
    {
        ScrapFunctor functor(*this);
        return SetAllocSize_ce0c10(this, functor, QAllocSize(), a_newSize, sizeof(T));
    }

    // Appends a copy; an array that cannot grow stays as it is.
    void Add(const T& a_item)
    {
        std::uint32_t index;
        {
            ScrapFunctor functor(*this);
            index = AddUninitialized(functor, QAllocSize(), sizeof(T));
        }
        if (index != static_cast<std::uint32_t>(-1)) {
            new (static_cast<T*>(QBuffer()) + index) T(a_item);
        }
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

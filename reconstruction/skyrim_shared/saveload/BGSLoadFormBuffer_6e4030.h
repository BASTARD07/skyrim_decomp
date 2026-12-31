// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers; the public Fallout 4 sibling decompilation, by way of merged units; names of the 2013 symbol map, by way of a merged header; the merged headers included or named below, labelled there).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:15
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160a6a0.cpp:97
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14051bb40.cpp:221
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_9_f4.cpp:136
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_e_o2.cpp:265
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_a_f5_mnipoint2-nipoint3copy-nipoint3ops-nipoint3.cpp:211 resembles ArrayQuickSort (named by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: ArrayQuickSortRecursive, ArrayPartitionRecursive, Swap and ByteQuickSortFunctor from the merged unmapped/support/FreeFunction_6e3f40.cpp, which cites the files above except the third (CC0-1.0); ArrayQuickSort from the third (CC0-1.0); ScratchList::Add and ConstructItems from the merged unmapped/support/List6b7650.h (CC0-1.0); operator new[] from the merged skyrim_shared/dialogue/TESTopic_3f0420.h
// BGSLoadFormBuffer, BGSLoadGameBuffer, BSFixedString, LoadDataEndian, a_data, a_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ArrayQuickSortRecursive, ArrayPartitionRecursive, ArrayQuickSort, Swap, LoadVariableSizedValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ConstructItems: SYMBOLS(tesv-2013-map)
// Set: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ByteQuickSortFunctor, a_text, a_caseSensitive, a_values, a_name, Function6e4030: GUESS(low); as in merged headers that name the same addresses; ActorValueStorage_6e3d00.h has the last one on a stand-in class, but it reads through the calls of the load buffer
// ScratchList, AddSlot, ByteList, T, a_capacity, a_value, a_start, a_item, a_elementSize, a_array, a_functor, a_left, a_right, a_low, a_high, a_count: GUESS(low)
// left, right, item, low, high, pivot, middle, index, text, i, count, names, order, values, id, name, value, j, found, kNoID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSTArray_301750.h"
#include "bscore/MemoryManager.h"

// A pooled string.
class BSFixedString
{
public:
    void Set(const char* a_text, bool a_caseSensitive);  // callee at 0xeb1430

    const char* text;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class BGSLoadGameBuffer
{
public:
    std::uint32_t LoadVariableSizedValue();                                                 // callee at 0x637e10
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
public:
    void Function6e4030(float** a_values, BSFixedString* a_name);  // compared: 0x6e4030
};

// A scratch array that starts with room for a number of elements.
template <class T>
class ScratchList : public BSScrapArray<T>
{
public:
    explicit ScratchList(std::uint32_t a_capacity) : BSScrapArray<T>(a_capacity) {}

    // Appends a copy of a_value; an array that cannot grow stays as it is.
    void Add(const T& a_value)
    {
        const std::uint32_t index = AddSlot();
        if (index != BSTArrayBase::kNoIndex) {
            ConstructItems(index, 1, a_value);
        }
    }

    // Appends a copy of a temporary.
    // NOTE: original does not check that there was room.
    void Add(T&& a_value)
    {
        const std::uint32_t index = AddSlot();
        ConstructItems(index, 1, a_value);
    }

private:
    // Makes room for one more element and returns its index, or kNoIndex.
    std::uint32_t AddSlot() { return this->AddUninitialized(typename BSScrapArray<T>::Functor(this), this->_capacity, sizeof(T)); }

    // Makes a_count elements from a_item, starting at a_start.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const T& a_item)
    {
        T* item = static_cast<T*>(this->data()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
            new (item) T(a_item);
        }
    }
};

// A scratch array of bytes.
using ByteList = ScratchList<std::uint8_t>;

// Orders two bytes from low to high.
struct ByteQuickSortFunctor
{
    // Gives 1, -1 or 0 as the left byte is above, below or equal to the right one.
    int operator()(const std::uint8_t& a_left, const std::uint8_t& a_right) const
    {
        if (a_left > a_right) {
            return 1;
        }
        if (a_left < a_right) {
            return -1;
        }
        return 0;
    }
};

// Exchanges two bytes.
inline void Swap(ByteList& a_array, std::uint32_t a_left, std::uint32_t a_right)
{
    std::uint8_t&      left = a_array[a_left];
    std::uint8_t&      right = a_array[a_right];
    const std::uint8_t item = left;
    left = right;
    right = item;
}

// Moves the bytes above the first one behind the others and tells where that byte is now.
inline std::uint32_t ArrayPartitionRecursive(ByteList& a_array, const ByteQuickSortFunctor& a_functor, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t       low = a_low;
    std::uint32_t       high = a_high;
    const std::uint8_t& pivot = a_array[a_low];
    while (low < high) {
        while (low < high && a_functor(a_array[high], pivot) > 0) {
            --high;
        }
        while (low < high && a_functor(a_array[low], pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            Swap(a_array, low, high);
        }
    }
    Swap(a_array, a_low, high);
    return high;
}

// Sorts the bytes between two places, both included; the image has a copy of its own at 0x6e3f40.
inline void ArrayQuickSortRecursive(ByteList& a_array, const ByteQuickSortFunctor& a_functor, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::size_t middle = ArrayPartitionRecursive(a_array, a_functor, a_low, a_high);
        if (middle != 0) {
            ArrayQuickSortRecursive(a_array, a_functor, a_low, static_cast<std::uint32_t>(middle - 1));
        }
        if (middle < a_array.size() - 1) {
            ArrayQuickSortRecursive(a_array, a_functor, static_cast<std::uint32_t>(middle + 1), a_high);
        }
    }
}

// Sorts all bytes of an array.
inline void ArrayQuickSort(ByteList& a_array, const ByteQuickSortFunctor& a_functor)
{
    if (a_array.size() > 1) {
        ArrayQuickSortRecursive(a_array, a_functor, 0, a_array.size() - 1);
    }
}

// Arrays live on the game heap.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; run-time type names; community declarations and merged units of this project through the included header).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: ArrayQuickSortFunctor, SwapPointers, ArrayQuickSort from the first sibling file; ArrayPartitionRecursive from the merged skyrim_shared/pathfinding/FreeFunction_11ddf30.h; ArrayQuickSortRecursive from the merged unmapped/support/FreeFunction_8e2670.cpp; FindSorted and SortedFind from the second; Remove, IndexOf, RemoveAt and BSTArrayIterator from the third.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_3_o2_mbsscraparray-bstarray.cpp:216
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_c_o2.cpp:761
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404bc550.cpp:49
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_4_f4_mbstarray.cpp:75 resembles ArrayQuickSort (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_8_o2.cpp:391 resembles ArrayPartitionRecursive (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_a_o2.cpp:862 resembles BSTArrayIterator::operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402a0000_6_f2.cpp:132 resembles BSTArrayIterator::operator++ (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_9_f4_mbstarray.cpp:217 resembles ArrayQuickSortRecursive (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_a_f5_mnipoint2-nipoint3copy-nipoint3ops-nipoint3.cpp:211 resembles ArrayQuickSort (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatPathBuilder and its members: declared in the included header, where the function is Function8def00; the sibling calls it FindCloseEdges
// ArrayQuickSortFunctor, ArrayQuickSort, ArrayQuickSortRecursive, ArrayPartitionRecursive, FindSorted, SortedFind, Remove, IndexOf, RemoveAt, BSTArrayIterator, FindClosestEdges, NavmeshPointer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Pathing, BSPathing: STANDIN EXE_RTTI; partial views as in the merged skyrim_shared/pathfinding/Pathing_4dad80.h
// NavmeshArray, kNotFound, MoveItems, SwapPointers, IteratorAt, Function4daaa0, g_pathing31df208, g_pathing31ec8d8, item, order, saved, unk08, unk10, low, high, middle, last, pivot, found, foundIndex, index and the parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatPathBuilderStandard_8e0a50.h"

using NavmeshPointer = BSTSmartPointer<BSNavmesh>;
using NavmeshArray = BSScrapArray<NavmeshPointer>;

// Moves elements inside the block of an array; the size stays.
extern "C" void __cdecl MoveItems(std::uint32_t* a_size, void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_stride);  // callee at 0xce0980

// Orders two elements from low to high.
template <class T>
struct ArrayQuickSortFunctor
{
    int operator()(const T& a_left, const T& a_right) const
    {
        if (a_left.get() > a_right.get()) {
            return 1;
        }
        if (a_left.get() < a_right.get()) {
            return -1;
        }
        return 0;
    }
};

// Exchanges two pointers; who holds a reference does not change.
inline void SwapPointers(NavmeshPointer& a_left, NavmeshPointer& a_right)
{
    BSNavmesh* const saved = a_left._ptr;
    a_left._ptr = a_right._ptr;
    a_right._ptr = saved;
}

// Moves the elements above the first one behind the others and returns the place of the first one between them.
inline std::uint32_t ArrayPartitionRecursive(NavmeshArray& a_array, const ArrayQuickSortFunctor<NavmeshPointer>& a_functor, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t         low = a_low;
    std::uint32_t         high = a_high;
    const NavmeshPointer& pivot = a_array[a_low];
    while (low < high) {
        while (low < high && a_functor(a_array[high], pivot) > 0) {
            --high;
        }
        while (low < high && a_functor(a_array[low], pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            SwapPointers(a_array[low], a_array[high]);
        }
    }
    SwapPointers(a_array[a_low], a_array[high]);
    return high;
}

// Sorts the elements between two places, both included; the function itself is at 0x8e2670.
inline void ArrayQuickSortRecursive(NavmeshArray& a_array, const ArrayQuickSortFunctor<NavmeshPointer>& a_functor, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = ArrayPartitionRecursive(a_array, a_functor, a_low, a_high);
        if (middle > 0) {
            ArrayQuickSortRecursive(a_array, a_functor, a_low, middle - 1);
        }
        if (middle < a_array.size() - 1) {
            ArrayQuickSortRecursive(a_array, a_functor, middle + 1, a_high);
        }
    }
}

// Sorts all elements.
inline void ArrayQuickSort(NavmeshArray& a_array, const ArrayQuickSortFunctor<NavmeshPointer>& a_functor)
{
    if (a_array.size() > 1) {
        ArrayQuickSortRecursive(a_array, a_functor, 0, a_array.size() - 1);
    }
}

// Searches a sorted array; false when the value is not there, and a_index is then the place where it belongs.
template <class T, class Functor>
inline bool FindSorted(const BSScrapArray<T>& a_array, const T& a_value, std::uint32_t& a_index, const Functor& a_functor)
{
    std::int32_t foundIndex = -1;
    bool         found = false;
    if (a_array.size() == 0) {
        foundIndex = 0;
    } else {
        std::int32_t low = 0;
        std::int32_t high = static_cast<std::int32_t>(a_array.size()) - 1;
        while (low <= high && foundIndex == -1) {
            const std::int32_t middle = low + ((high - low) >> 1);
            const int          order = a_functor(a_value, a_array.data()[static_cast<std::uint32_t>(middle)]);
            if (order > 0) {
                low = middle + 1;
            } else if (order == 0) {
                foundIndex = middle;
                found = true;
            } else {
                high = middle - 1;
            }
        }
        if (foundIndex == -1) {
            foundIndex = low;
        }
    }
    a_index = static_cast<std::uint32_t>(foundIndex);
    return found;
}

// The place that stands for a value that is not there.
constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// The place of a value in a sorted array, or kNotFound.
template <class T>
inline std::uint32_t SortedFind(const BSScrapArray<T>& a_array, const T& a_value)
{
    std::uint32_t index = kNotFound;
    return FindSorted(a_array, a_value, index, ArrayQuickSortFunctor<T>()) ? index : kNotFound;
}

// Destroys some elements and closes the gap.
template <class T>
inline void Remove(BSScrapArray<T>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    if (a_count == a_array.size()) {
        a_array.clear(false);
    } else {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_array[a_index + i].~T();
        }
        MoveItems(&a_array._size, a_array._data, a_index, a_index + a_count, a_array._size - a_index - a_count, sizeof(T));
        a_array._size -= a_count;
    }
}

// A place in an array. An empty array has no places. The class of the same name in the third sibling file has this copy
// constructor and this destructor as well (f4g_1404bc550.cpp, lines 9 and 10).
template <class T>
class BSTArrayIterator
{
public:
    // Names the place of an element.
    explicit BSTArrayIterator(T* a_item) : item(a_item) {}
    // Takes the place of another one.
    BSTArrayIterator(const BSTArrayIterator& a_rhs) : item(a_rhs.item) {}
    // Nothing to release.
    ~BSTArrayIterator() {}

    // Tells whether two places differ.
    bool operator!=(const BSTArrayIterator& a_rhs) const { return item != a_rhs.item; }
    // The element at the place.
    T& operator*() const { return *item; }
    // Goes to the next element.
    BSTArrayIterator& operator++()
    {
        ++item;
        return *this;
    }

    T* item;  // 00
};

// The place of one element.
template <class T>
inline BSTArrayIterator<T> IteratorAt(const BSScrapArray<T>& a_array, std::uint32_t a_index)
{
    return BSTArrayIterator<T>(a_array.size() == 0 ? nullptr : a_array.data() + a_index);
}

// Counts the elements in front of a place.
template <class T>
inline std::uint32_t IndexOf(const BSScrapArray<T>& a_array, BSTArrayIterator<T> a_iterator)
{
    return static_cast<std::uint32_t>(a_iterator.item - a_array.data());
}

// Removes one element; returns the place of the one that moves up.
template <class T>
inline BSTArrayIterator<T> RemoveAt(BSScrapArray<T>& a_array, BSTArrayIterator<T> a_iterator)
{
    const std::uint32_t index = IndexOf(a_array, a_iterator);
    Remove(a_array, index, 1);
    return IteratorAt(a_array, index);
}

// The part of the path search that does not know the game. Partial view: the other virtual functions are left out.
class BSPathing
{
public:
    virtual ~BSPathing();  // 00

    // Lists up to a_maxEdges edges of the navmeshes around a location, the closest first; false when there are none.
    bool FindClosestEdges(BSPathingLocation& a_location, std::uint32_t a_maxEdges, const NavmeshArray& a_navMeshes, float a_radius, BSScrapArray<BSNavmeshEdgeLocation>& a_edges);  // callee at 0x11b9630

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(BSPathing) == 0x18, "BSPathing size");

// The game's path search. Partial view.
class Pathing : public BSPathing, public BSPathingCellManager
{
public:
    // guess: lists the navmeshes that can be reached from one.
    void Function4daaa0(const BSNavmeshInfo* a_info, NavmeshArray& a_navMeshes);  // callee at 0x4daaa0
};

extern Pathing*   g_pathing31df208;  // data at 0x31df208
extern BSPathing* g_pathing31ec8d8;  // data at 0x31ec8d8

// Source exposure: mixed (the executable's run-time type information; the pinned image listing; unmapped/support/FixedVector_1404890 and unmapped/support/FixedVector_139e5c0, whose class this is; declarations from NullCheckedLogForwarders.h; momusdigital/f4_decomp@ac7151ed as named by the origin check, not opened).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged unmapped/support/FixedVector_1404890 and unmapped/support/FixedVector_139e5c0, with the kind of list that may not grow; checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142620000_f_o2.cpp:833 resembles ~FixedVector (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142580000_a_o2.cpp:981 resembles capacity (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142690000_2_gs.cpp:53 resembles reserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
// bnet::impl::FixedVector: EXE_RTTI; the type names of the lists of legal documents give the item type, the number of places, two numbers (1 and 1) and the allocator
// CanGrow, Unknown2: GUESS(low); one of the two numbers is taken for the choice between the two kinds of list. bnet::impl::FixedString has the same two behind its size, and its text of 2,048 characters, whose type name has 1 and 1, is as large as a text with a heap block
// NoHeap, Heap: GUESS(low) STANDIN
// T, N, Allocator, count, storage, local, warnCapacityExceeded, destroyLocal, moveToHeap, push_back, clear, begin, end, empty, size, data, reserve, capacity, item, a_capacity, newCount, i, g_fixedVectorWarning_1acf9f0, g_capacityExceeded_1acf9a0: GUESS(low); as in FixedVector_1404890.h or as in the standard library
// LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogConsole_12586a0, LogSinkEn_128c1a0, LogSink_12586e0, gLogChannel_20d5024: from NullCheckedLogForwarders.h, labelled there
// Adapted bodies: warnCapacityExceeded, local, destroyLocal, moveToHeap and push_back, from FixedVector in unmapped/support/FixedVector_1404890.h; clear, capacity and reserve, from FixedVector in unmapped/support/FixedVector_139e5c0.h.
#pragma once

#include <cstddef>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "../wrappers/NullCheckedLogForwarders.h"

// The warning's format and its reason; the texts are not reproduced.
extern const char g_fixedVectorWarning_1acf9f0[];  // 0x1acf9f0, declared only
extern const char g_capacityExceeded_1acf9a0[];    // 0x1acf9a0, declared only

namespace bnet
{
namespace impl
{
// Stands where a list that may grow has its vector. It never holds an item and has no room to give.
template <class T>
class NoHeap
{
public:
    // Always true.
    bool empty() const { return true; }
    // Always nothing.
    std::size_t size() const { return 0; }
    // There is no block.
    T* data() { return nullptr; }
    // There is nothing to destroy.
    void clear() {}

    // Asking for room is an error.
    // guess: the kind of error; it is the one that a heap without a free block would give.
    void reserve(std::size_t a_capacity)
    {
        if (a_capacity > 0)
        {
            throw std::bad_alloc();
        }
    }

    // Takes no item; reserve has refused before.
    void push_back(const T&) {}
};

// Keeps up to N items in place. There are two kinds of list, and CanGrow tells them apart.
// When one more item is added to a list that may grow, all items move to a vector, which holds them from then on.
// A list that may not grow leaves the item out. It has no vector and begins with its count.
template <class T, std::size_t N, int CanGrow, int Unknown2, class Allocator>
class FixedVector : private std::conditional<CanGrow != 0, std::vector<T, Allocator>, NoHeap<T>>::type
{
    using Heap = typename std::conditional<CanGrow != 0, std::vector<T, Allocator>, NoHeap<T>>::type;

public:
    // Starts empty; the places for the items are left as they are.
    FixedVector() :
        count(0)
    {
    }

    // Destroys the items, wherever they are.
    ~FixedVector() { clear(); }

    // The places inside the list.
    T* local() { return reinterpret_cast<T*>(storage); }

    // Writes a warning that the list has outgrown its places.
    static void warnCapacityExceeded()
    {
        if (!LogFilter_128c360(gLogChannel_20d5024, 3))
        {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 3)
            {
                LogConsole_12586a0(3, g_fixedVectorWarning_1acf9f0, g_capacityExceeded_1acf9a0);
            }
            if (LogSinkEn_128c1a0(3, gLogChannel_20d5024))
            {
                LogSink_12586e0(3, g_fixedVectorWarning_1acf9f0, g_capacityExceeded_1acf9a0);
            }
        }
    }

    // Destroys the items held in place.
    void destroyLocal()
    {
        for (std::size_t i = 0; i < count; ++i)
        {
            local()[i].~T();
        }
    }

    // Moves the items held in place to the vector.
    void moveToHeap(std::size_t a_capacity)
    {
        Heap::reserve(a_capacity);
        for (std::size_t i = 0; i < count; ++i)
        {
            Heap::push_back(std::move(local()[i]));
        }
        destroyLocal();
    }

    // Adds a copy of the item, if there is a place for it.
    void push_back(const T& item)
    {
        if (!Heap::empty())
        {
            Heap::push_back(item);
            count = Heap::size();
            return;
        }
        const std::size_t newCount = count + 1;
        if (newCount > N)
        {
            if (CanGrow)
            {
                warnCapacityExceeded();
                moveToHeap(newCount);
                Heap::push_back(item);
                count = Heap::size();
            }
            return;
        }
        ::new (static_cast<void*>(&local()[newCount - 1])) T(item);
        ++count;
    }

    // Destroys all items, wherever they are.
    void clear()
    {
        if (Heap::empty())
        {
            destroyLocal();
        }
        else
        {
            Heap::clear();
        }
        count = 0;
    }

    // How many items the list holds without asking for more memory.
    std::size_t capacity() const { return !Heap::empty() ? Heap::capacity() : N; }

    // Makes room for a known number of items.
    void reserve(std::size_t a_capacity)
    {
        if (a_capacity > capacity())
        {
            Heap::reserve(a_capacity);
        }
    }

    // The first item, in place or in the vector.
    T* begin() { return Heap::empty() ? local() : Heap::data(); }
    // Past the last item.
    T* end() { return begin() + count; }

private:
    std::size_t                                   count;       // 00, or 18 behind the vector
    std::aligned_storage_t<sizeof(T), alignof(T)> storage[N];  // 08, or 20
};
}  // namespace impl
}  // namespace bnet

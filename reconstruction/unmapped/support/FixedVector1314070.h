// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; declarations from HookAllocator12655f0.h, InlineVector127af60.h and WarningLog12586a0.h).
// Code origin: written from the pinned image listing; Add, MoveToHeap and the warning follow the merged unmapped/buffers/InlineVector127af60.h, clear the merged unmapped/support/FixedVectorOf_12a1a60.h.
// SPDX-License-Identifier: CC0-1.0
// FixedVector1314070: CRASHLOGGER_PDB(59818@2026.10.24); bnet::_impl::FixedVector there, with two switches and an allocator behind the element type and the number of places
// NoHeap1314070, Heap, Growable, Capacity, T, Args, MoveToHeap, count, items, newCount, a_size, a_args, i: GUESS(low) STANDIN; what the two switches of the original stand for is not known, only one is kept here
// emplace_back, clear, begin, end, empty, size, data, reserve: GUESS(low); the standard library's names for the same steps
// HookAllocator12655f0, WRITE_WARNING_LOG, text1acf9f0, text1acf9a0: from HookAllocator12655f0.h, WarningLog12586a0.h and InlineVector127af60.h, labelled there
// Adapted bodies: emplace_back and MoveToHeap, from Add and MoveToHeap of the merged unmapped/buffers/InlineVector127af60.h (this project, CC0-1.0); clear, from FixedVectorOf::clear of the merged unmapped/support/FixedVectorOf_12a1a60.h (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "../../std/HookAllocator12655f0.h"
#include "../buffers/InlineVector127af60.h"
#include "WarningLog12586a0.h"

// Takes the place of the heap block in a list that may not grow. It is always empty and has no room to give.
template <class T>
class NoHeap1314070
{
public:
    bool empty() const { return true; }
    // No elements are ever held here.
    std::size_t size() const { return 0; }
    // There is no block.
    T* data() { return nullptr; }
    // Nothing to destroy.
    void clear() {}

    // A list that may not grow has no room to give, so asking it for room is an error.
    // NOTE: that it throws std::bad_alloc, as a heap with no block would, is a guess; what the original does here is not known.
    void reserve(std::size_t a_size)
    {
        if (a_size > 0) {
            throw std::bad_alloc();
        }
    }

    // Takes nothing; reserve has already refused.
    template <class... Args>
    void emplace_back(Args&&...)
    {
    }
};

// Keeps up to Capacity elements in place. There are two kinds. A list for a known number of elements is made with room for all of them
// and leaves any further one out. A list that may grow moves all elements to a heap block when one more is added.
// The heap block is a base class, so a list that may not grow has none and starts with its count.
// Growable is the choice between the two. This list of countries has it off. The append at 0x1318ca0 (another element type, 8 places) does what
// the growing kind does; main writes that one in another unit, in a shape that always has a heap block and so cannot serve a list of fixed room.
template <class T, std::size_t Capacity, bool Growable>
class FixedVector1314070 : private std::conditional<Growable, std::vector<T, HookAllocator12655f0<T>>, NoHeap1314070<T>>::type
{
    using Heap = typename std::conditional<Growable, std::vector<T, HookAllocator12655f0<T>>, NoHeap1314070<T>>::type;

public:
    // Starts empty; the places for the elements are left as they are.
    FixedVector1314070() :
        count(0)
    {
    }

    // Ends the lives of the elements.
    ~FixedVector1314070() { clear(); }

    // Appends an element built from a_args.
    template <class... Args>
    void emplace_back(Args&&... a_args)
    {
        if (!Heap::empty()) {
            Heap::emplace_back(std::forward<Args>(a_args)...);
            count = Heap::size();
            return;
        }
        const std::size_t newCount = count + 1;
        if (newCount > Capacity) {
            if (Growable) {
                MoveToHeap(newCount);
                Heap::emplace_back(std::forward<Args>(a_args)...);
                count = Heap::size();
            }
        } else {
            ::new (static_cast<void*>(&items[newCount - 1])) T(std::forward<Args>(a_args)...);
            ++count;
        }
    }

    // Destroys all elements, wherever they are.
    void clear()
    {
        if (Heap::empty()) {
            for (std::size_t i = 0; i < count; ++i) {
                items[i].~T();
            }
        } else {
            Heap::clear();
        }
        count = 0;
    }

    // The first element, in place or in the heap block.
    T* begin() { return Heap::empty() ? items : Heap::data(); }
    // Past the last element.
    T* end() { return Heap::empty() ? items + count : Heap::data() + Heap::size(); }

private:
    // Moves the elements held in place to a heap block for a_size elements and ends their lives.
    void MoveToHeap(std::size_t a_size)
    {
        WRITE_WARNING_LOG(text1acf9f0, text1acf9a0);
        Heap::reserve(a_size);
        for (std::size_t i = 0; i < count; ++i) {
            Heap::emplace_back(std::move(items[i]));
        }
        for (std::size_t i = 0; i < count; ++i) {
            items[i].~T();
        }
    }

    std::size_t count;  // 00, or 18 behind a heap block
    T items[Capacity];  // 08, or 20
};

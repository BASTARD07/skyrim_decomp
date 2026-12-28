// Source exposure: mixed (the pinned image listing; Allocator3356368.h, FreeFunction_1309440.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HookedVector_1307c90, Slot_1307c90, Inner_1307c90, Outer_1307c90, ClearHeap_1309440, DestroyInner_13082f0, DestroyItem, DestroyItems, Clear, Empty, Deallocate, Destroy, first00, last08, end10, heap00, inlineCount18, unk20, inlineItems20, inlineItems30, unk120, obj10, callback18, unk00, a_first, a_last, a_item, a_memory, a_flags: GUESS(low) STANDIN
// Allocator3356368, g_allocator3356368, acquire, release: from Allocator3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Allocator3356368.h"

struct Inner_1307c90;

// Invokes the out-of-line scalar destructor helper for a heap-stored Inner_1307c90 element (flags = 0 keeps storage).
// noexcept: target exception data has terminate state 0 covering [227, 390) with no transition at 0x111, showing this destructor helper cannot throw.
void DestroyInner_13082f0(Inner_1307c90* a_item, std::uint32_t a_flags) noexcept;  // callee at 0x13082f0

// Invokes and clears each active callback slot in an Inner_1307c90 heap range, resetting last to first.
// noexcept: merged callee Range1309440::~Range1309440 at 0x1309440 in FreeFunction_1309440.h is an implicitly noexcept destructor.
void ClearHeap_1309440(Inner_1307c90* a_item) noexcept;  // callee at 0x1309440

// Heap-backed vector range whose storage is released through the global allocator pair at 0x3356368/0x3356370.
template <class T>
struct HookedVector_1307c90
{
    // Destroys a single element when non-null.
    static void DestroyItem(T* a_item)
    {
        if (a_item) {
            a_item->~T();
        }
    }

    // Destroys every element in [a_first, a_last).
    static void DestroyItems(T* a_first, T* a_last)
    {
        for (; a_first != a_last; ++a_first) {
            DestroyItem(a_first);
        }
    }

    // Releases raw storage through the release hook while both hooks are installed.
    static void Deallocate(T* a_memory)
    {
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_memory);
        }
    }

    // Destroys remaining elements and releases the heap buffer.
    ~HookedVector_1307c90()
    {
        if (first00) {
            DestroyItems(first00, last08);
            Deallocate(first00);
            first00 = nullptr;
            last08 = nullptr;
            end10 = nullptr;
        }
    }

    // Returns true when no elements are stored in the heap range.
    bool Empty() const
    {
        return first00 == last08;
    }

    // Destroys all elements in the heap range while keeping the allocated buffer.
    void Clear()
    {
        DestroyItems(first00, last08);
        last08 = first00;
    }

    T* first00;  // 00
    T* last08;   // 08
    T* end10;    // 10
};

// Destroys a single heap-stored Inner_1307c90 element via the out-of-line helper at 0x13082f0.
template <>
inline void HookedVector_1307c90<Inner_1307c90>::DestroyItem(Inner_1307c90* a_item)
{
    if (a_item) {
        DestroyInner_13082f0(a_item, 0u);
    }
}

// Callback slot stored inside Inner_1307c90 (0x20 bytes).
struct Slot_1307c90
{
    // Invokes the callback when present and clears the target object pointer.
    ~Slot_1307c90()
    {
        if (callback18) {
            callback18(obj10);
        }
        obj10 = nullptr;
    }

    std::uint8_t unk00[0x10];     // 00
    void*        obj10;           // 10
    void (*callback18)(void*);    // 18
};
static_assert(offsetof(Slot_1307c90, obj10) == 0x10, "Slot_1307c90::obj10 offset");
static_assert(offsetof(Slot_1307c90, callback18) == 0x18, "Slot_1307c90::callback18 offset");
static_assert(sizeof(Slot_1307c90) == 0x20, "Slot_1307c90 size");

// Inline-backed vector of callback slots (0x130 bytes).
struct Inner_1307c90
{
    // Destroys active elements (heap via 0x1309440 or inline buffer) and releases heap storage.
    void Destroy()
    {
        if (heap00.Empty()) {
            for (std::size_t i = 0; i < inlineCount18; ++i) {
                inlineItems20[i].~Slot_1307c90();
            }
        } else {
            ClearHeap_1309440(this);
        }
        inlineCount18 = 0;
        heap00.~HookedVector_1307c90();
    }

    HookedVector_1307c90<Slot_1307c90> heap00;        // 00
    std::size_t                        inlineCount18; // 18
    union
    {
        Slot_1307c90 inlineItems20[8];                // 20
    };
    std::uint64_t                      unk120[2];     // 120
};
static_assert(offsetof(Inner_1307c90, inlineCount18) == 0x18, "Inner_1307c90::inlineCount18 offset");
static_assert(offsetof(Inner_1307c90, inlineItems20) == 0x20, "Inner_1307c90::inlineItems20 offset");
static_assert(sizeof(Inner_1307c90) == 0x130, "Inner_1307c90 size");

// Outer inline-backed vector of Inner_1307c90 entries.
struct Outer_1307c90
{
    ~Outer_1307c90();  // compared: 0x1307c90

    HookedVector_1307c90<Inner_1307c90> heap00;        // 00
    std::size_t                         inlineCount18; // 18
    std::uint64_t                       unk20[2];      // 20
    union
    {
        Inner_1307c90 inlineItems30[1];                // 30
    };
};
static_assert(offsetof(Outer_1307c90, inlineCount18) == 0x18, "Outer_1307c90::inlineCount18 offset");
static_assert(offsetof(Outer_1307c90, inlineItems30) == 0x30, "Outer_1307c90::inlineItems30 offset");

// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1268a10, Allocator_1268a10, FixedString_1268a10, Item_1268a10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>
#include <vector>

template <class T>
struct Allocator_1268a10 : std::allocator<T>
{
    using value_type = T;

    template <class U>
    struct rebind
    {
        using other = Allocator_1268a10<U>;
    };

    Allocator_1268a10() = default;

    template <class U>
    Allocator_1268a10(const Allocator_1268a10<U>&)
    {
    }

    // Placement-constructs an element using forwarded arguments.
    template <class U, class... Args>
    void construct(U* a_obj, Args&&... a_args)
    {
        ::new (static_cast<void*>(a_obj)) U(std::forward<Args>(a_args)...);
    }

    // Destroys a constructed element if non-null.
    template <class U>
    void destroy(U* a_obj)
    {
        if (a_obj) {
            a_obj->~U();
        }
    }
};

template <std::size_t N>
struct FixedString_1268a10
{
    // Copy-constructs the string by initializing the heap vector and assigning from a_other.
    FixedString_1268a10(const FixedString_1268a10& a_other)
        : heap()
    {
        *this = a_other;
    }

    // Clears existing text and appends the characters of a_other.
    FixedString_1268a10& operator=(const FixedString_1268a10& a_other)
    {
        Clear();
        Append(a_other.Data(), a_other.Size());
        return *this;
    }

    // Resets the length, inline buffer terminator, and heap vector.
    void Clear()
    {
        length = 0;
        local[0] = '\0';
        heap.clear();
    }

    // Returns the active character storage pointer (heap when allocated, otherwise inline).
    const char* Data() const
    {
        return heap.capacity() > 0 ? heap.data() : local;
    }

    // Returns the stored character count.
    std::size_t Size() const
    {
        return length;
    }

    void Append(const char* a_text, std::size_t a_count);  // callees: 0x12718b0 (0xC8), 0x12716a0 (0x800)

    std::vector<char, Allocator_1268a10<char>> heap;  // 00
    std::size_t length;                               // 18
    char local[N];                                    // 20
};

struct Item_1268a10
{
    std::uint64_t unk00;                 // 000
    FixedString_1268a10<0xC8> text08;    // 008
    FixedString_1268a10<0x800> textF0;   // 0F0
};
static_assert(offsetof(Item_1268a10, text08) == 0x08, "Item_1268a10::text08 offset");
static_assert(offsetof(Item_1268a10, textF0) == 0xF0, "Item_1268a10::textF0 offset");
static_assert(sizeof(Item_1268a10) == 0x910, "Item_1268a10 size");

template <>
void std::_Destroy_range(Item_1268a10*, Item_1268a10*, Allocator_1268a10<Item_1268a10>&);  // callee at 0x1264fd0

Item_1268a10* Function1268a10(Allocator_1268a10<Item_1268a10>* a_alloc, Item_1268a10* a_first, Item_1268a10* a_last, Item_1268a10* a_dest);  // compared: 0x1268a10

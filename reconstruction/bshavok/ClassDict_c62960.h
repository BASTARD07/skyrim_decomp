// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// World_c62960, ThreadRouter_c62960, heap, Scope_c62960, ScopeItem_c62960, ClassEntry_c62960, ClassDict_c62960, Clear, DestructElements, a_elements, a_count, ClearAndDeallocate: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, allocator, world, name, parent, scopes, entries, items, a_array, a_allocator, ptr, a_size: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/InternedStringRefCounted_c61840.h"
#include "bshavok/hkArray.h"
#include "bshavok/hkMemoryAllocator_aaa830.h"

// Takes the elements out and gives the storage back.
template <class T>
inline void ClearAndDeallocate(hkArray<T>& a_array, hkMemoryAllocator& a_allocator)
{
    a_array._size = 0;
    if (a_array._capacityAndFlags >= 0) {
        a_allocator.BufFree(a_array._data, (a_array._capacityAndFlags & 0x3FFFFFFF) * static_cast<int>(sizeof(T)));
    }
    a_array._data = nullptr;
    a_array._capacityAndFlags = hkArray<T>::kDontDeallocate;
}

// What each thread keeps for its memory; the merged views of it cannot be included with hkMemoryAllocator_aaa830.h.
struct ThreadRouter_c62960
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};

// Destroys the elements, last to first.
template <class T>
inline void DestructElements(T* a_elements, std::int32_t a_count)
{
    for (std::int32_t i = a_count - 1; i >= 0; --i) {
        a_elements[i].~T();
    }
}

struct World_c62960
{
    std::uint8_t       unk00[0x18];  // 00
    hkMemoryAllocator* allocator;    // 18
};

struct ScopeItem_c62960
{
    std::uint8_t unk00[0x10];  // 00
};

struct Scope_c62960
{
    // The block comes from the heap of the calling thread.
    static void operator delete(void* a_ptr, std::size_t a_size);
    // The items are given back before the scope is deleted, so nothing is left to do here.
    ~Scope_c62960() {}

    std::uint64_t             unk00;  // 00
    hkArray<ScopeItem_c62960> items;  // 08
};
static_assert(sizeof(Scope_c62960) == 0x18, "Scope_c62960 size");

struct ClassEntry_c62960
{
    // Gives up the name.
    ~ClassEntry_c62960()
    {
        if (name) {
            name->RemoveReference();
        }
        name = nullptr;
    }

    std::uint8_t          unk00[0x8];   // 00
    CountedObject_c61840* name;         // 08
    std::uint8_t          unk10[0x18];  // 10
};
static_assert(offsetof(ClassEntry_c62960, name) == 0x8, "ClassEntry_c62960::name");
static_assert(sizeof(ClassEntry_c62960) == 0x28, "ClassEntry_c62960 size");

class ClassDict_c62960
{
public:
    void Clear();  // compared: 0xc62960

    std::uint8_t               unk00[0x10];  // 00
    World_c62960*              world;        // 10
    StringRef_c61840           name;         // 18
    std::uint8_t               unk20[0x10];  // 20
    hkArray<Scope_c62960*>     scopes;       // 30
    hkArray<ClassEntry_c62960> entries;      // 40
};
static_assert(offsetof(ClassDict_c62960, scopes) == 0x30, "ClassDict_c62960::scopes");
static_assert(offsetof(ClassDict_c62960, entries) == 0x40, "ClassDict_c62960::entries");

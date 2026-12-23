// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Heap_e5a2d0, HeapVtbl_e5a2d0, RefObj_e5a2d0, RefPtr_e5a2d0, StrData_e5a2d0, Str10_e5a2d0, Arr18_e5a2d0, Sub30_e5a2d0, Base_e5a2d0, Derived_e5a2d0, g_heap3275ae0, Release_cf3250, DestructArray, Functione5a2d0, unk00, free60, vtable00, refCount08, bits00, ptr00, data00, size08, cap10, unk08, str10, arr18, sub30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Heap_e5a2d0;

struct HeapVtbl_e5a2d0
{
    void* unk00[12];
    void (*free60)(Heap_e5a2d0* a_heap, void* a_ptr);
};
static_assert(offsetof(HeapVtbl_e5a2d0, free60) == 0x60, "HeapVtbl_e5a2d0::free60");

struct Heap_e5a2d0
{
    HeapVtbl_e5a2d0* vtable00;
};

extern Heap_e5a2d0* g_heap3275ae0;

struct RefObj_e5a2d0;

void Release_cf3250(RefObj_e5a2d0* a_obj);  // callee: 0xcf3250

struct StrData_e5a2d0
{
    std::uint8_t unk00[0x8];
    long         refCount08;
};
static_assert(offsetof(StrData_e5a2d0, refCount08) == 0x8, "StrData_e5a2d0::refCount08");

struct Str10_e5a2d0
{
    // Releases the tagged string buffer reference and frees it on the Scaleform heap when the count reaches zero.
    ~Str10_e5a2d0()
    {
        auto* data = reinterpret_cast<StrData_e5a2d0*>(bits00 & ~static_cast<std::uintptr_t>(3u));
        // volatile is required by the MSVC _InterlockedExchangeAdd intrinsic parameter type.
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&data->refCount08), -1L) == 1L) {
            g_heap3275ae0->vtable00->free60(g_heap3275ae0, data);
        }
    }

    std::uintptr_t bits00;
};
static_assert(sizeof(Str10_e5a2d0) == 0x8, "Str10_e5a2d0 size");

struct RefPtr_e5a2d0
{
    // Releases the referenced object if non-null.
    ~RefPtr_e5a2d0()
    {
        if (ptr00 != nullptr) {
            Release_cf3250(ptr00);
        }
    }

    RefObj_e5a2d0* ptr00;
};
static_assert(sizeof(RefPtr_e5a2d0) == 0x8, "RefPtr_e5a2d0 size");

struct Arr18_e5a2d0
{
    // Destroys a_count elements in reverse order.
    static void DestructArray(RefPtr_e5a2d0* a_ptr, std::size_t a_count)
    {
        a_ptr += a_count - 1u;
        for (std::size_t i = 0u; i < a_count; ++i, --a_ptr) {
            a_ptr->~RefPtr_e5a2d0();
        }
    }

    // Releases all non-null element pointers in reverse order and frees the backing array on the Scaleform heap.
    ~Arr18_e5a2d0()
    {
        DestructArray(data00, size08);
        g_heap3275ae0->vtable00->free60(g_heap3275ae0, data00);
    }

    RefPtr_e5a2d0* data00;
    std::size_t    size08;
    std::size_t    cap10;
};
static_assert(sizeof(Arr18_e5a2d0) == 0x18, "Arr18_e5a2d0 size");

struct Sub30_e5a2d0
{
    ~Sub30_e5a2d0();  // callee: 0xde73c0

    std::uint64_t unk00;
};
static_assert(sizeof(Sub30_e5a2d0) == 0x8, "Sub30_e5a2d0 size");

class Base_e5a2d0
{
public:
    // Frees instances through the Scaleform heap.
    static void operator delete(void* a_ptr)
    {
        g_heap3275ae0->vtable00->free60(g_heap3275ae0, a_ptr);
    }

    virtual ~Base_e5a2d0();  // callee: 0xcf3100

    std::uint64_t unk08;
};
static_assert(sizeof(Base_e5a2d0) == 0x10, "Base_e5a2d0 size");

class Derived_e5a2d0 final : public Base_e5a2d0
{
public:
    // Implicit virtual destructor; compared: 0xe5a2d0, as the scalar deleting destructor.
    Str10_e5a2d0 str10;
    Arr18_e5a2d0 arr18;
    Sub30_e5a2d0 sub30;
};
static_assert(offsetof(Derived_e5a2d0, str10) == 0x10, "Derived_e5a2d0::str10");
static_assert(offsetof(Derived_e5a2d0, arr18) == 0x18, "Derived_e5a2d0::arr18");
static_assert(offsetof(Derived_e5a2d0, sub30) == 0x30, "Derived_e5a2d0::sub30");
static_assert(sizeof(Derived_e5a2d0) == 0x38, "Derived_e5a2d0 size");

void Functione5a2d0(Derived_e5a2d0* a_ptr);

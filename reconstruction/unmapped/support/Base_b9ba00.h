// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Alloc_b9ba00, Ref_b9ba00, RefPtr_b9ba00, RefArr_b9ba00, Base_b9ba00, Derived_b9ba00: GUESS(low); Havok destructor releasing an hkArray of ref pointers and a trailing ref pointer
#pragma once

#include <cstdint>

extern std::uint8_t g_alloc_b9ba00[];

struct Alloc_b9ba00
{
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void Free(void* ptr, std::int32_t numBytes);
};

struct Ref_b9ba00
{
    void Release();
};

struct RefPtr_b9ba00
{
    Ref_b9ba00* ptr;  // 00

    // Inline helper releases ref pointer and nulls slot.
    __forceinline ~RefPtr_b9ba00()
    {
        if (ptr)
            ptr->Release();
        ptr = nullptr;
    }
};

struct RefArr_b9ba00
{
    RefPtr_b9ba00* data;     // 00
    std::int32_t size;       // 08
    std::uint32_t capacity;  // 0c

    // Inline helper destroys elements and frees backing buffer.
    __forceinline ~RefArr_b9ba00()
    {
        RefPtr_b9ba00* d = data;
        for (std::int32_t i = size - 1; i >= 0; --i)
            d[i].~RefPtr_b9ba00();
        size = 0;
        if (static_cast<std::int32_t>(capacity) >= 0) {
            reinterpret_cast<Alloc_b9ba00*>(g_alloc_b9ba00)->Free(
                data, static_cast<std::int32_t>((capacity & 0x3FFFFFFFu) * 8));
        }
        data = nullptr;
        capacity = 0x80000000u;
    }
};

struct Base_b9ba00
{
    virtual ~Base_b9ba00() {}
    std::uint64_t unk08;  // 08
};

struct __declspec(novtable) Derived_b9ba00 : Base_b9ba00
{
    ~Derived_b9ba00() override;

    RefArr_b9ba00 items;  // 10
    RefPtr_b9ba00 ref20;  // 20
};

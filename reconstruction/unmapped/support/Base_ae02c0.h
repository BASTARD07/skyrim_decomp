// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ref_ae02c0, RefPtr_ae02c0, RefArr_ae02c0, Base_ae02c0, Derived_ae02c0: GUESS(low); Havok destructor releasing an hkArray of ref pointers and a trailing ref pointer
#pragma once

#include <cstdint>

extern std::uint8_t g_alloc_ae02c0[];

struct Alloc_ae02c0
{
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void Free(void* ptr, std::int32_t numBytes);
};

struct Ref_ae02c0
{
    void Release();
};

struct RefPtr_ae02c0
{
    Ref_ae02c0* ptr;  // 00

    // Inline helper releases ref pointer and nulls slot.
    __forceinline ~RefPtr_ae02c0()
    {
        if (ptr)
            ptr->Release();
        ptr = nullptr;
    }
};

struct RefArr_ae02c0
{
    RefPtr_ae02c0* data;     // 00
    std::int32_t size;       // 08
    std::uint32_t capacity;  // 0c

    // Inline helper destroys elements and frees backing buffer.
    __forceinline ~RefArr_ae02c0()
    {
        RefPtr_ae02c0* d = data;
        for (std::int32_t i = size - 1; i >= 0; --i)
            d[i].~RefPtr_ae02c0();
        size = 0;
        if (static_cast<std::int32_t>(capacity) >= 0) {
            reinterpret_cast<Alloc_ae02c0*>(g_alloc_ae02c0)->Free(
                data, static_cast<std::int32_t>((capacity & 0x3FFFFFFFu) * 8));
        }
        data = nullptr;
        capacity = 0x80000000u;
    }
};

struct Base_ae02c0
{
    virtual ~Base_ae02c0() {}
    std::uint64_t unk08;  // 08
};

struct __declspec(novtable) Derived_ae02c0 : Base_ae02c0
{
    ~Derived_ae02c0() override;

    RefArr_ae02c0 items;  // 10
    RefPtr_ae02c0 ref20;  // 20
};

// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Alloc_b3da40, Elem8_b3da40, Elem64_b3da40, Ref_b3da40, Base_b3da40, Derived_b3da40: GUESS(low); Havok derived destructor clearing two hkArrays and releasing a ref pointer
#pragma once

#include <cstdint>

extern std::uint8_t g_alloc_b3da40[];

struct Alloc_b3da40
{
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void Free(void* ptr, std::int32_t numBytes);
};

struct Elem8_b3da40
{
    ~Elem8_b3da40();
    std::uint64_t val;  // 00
};

struct Elem64_b3da40
{
    std::uint64_t unk00;  // 00
    std::uint8_t unk08[0x38];  // 08
};

struct Ref_b3da40
{
    void Release();
};

template <class T>
struct HkArr_b3da40
{
    T* data;                 // 00
    std::int32_t size;       // 08
    std::uint32_t capacity;  // 0c

    // Inline helper destroys elements and frees backing buffer.
    __forceinline ~HkArr_b3da40()
    {
        T* d = data;
        for (std::int32_t i = size - 1; i >= 0; --i)
            d[i].~T();
        size = 0;
        if (static_cast<std::int32_t>(capacity) >= 0) {
            reinterpret_cast<Alloc_b3da40*>(g_alloc_b3da40)->Free(
                data, static_cast<std::int32_t>((capacity & 0x3FFFFFFFu) * sizeof(T)));
        }
        data = nullptr;
        capacity = 0x80000000u;
    }
};

struct RefPtr_b3da40
{
    Ref_b3da40* ptr;  // 00

    // Inline helper releases ref pointer and nulls slot.
    __forceinline ~RefPtr_b3da40()
    {
        if (ptr)
            ptr->Release();
        ptr = nullptr;
    }
};

struct Base_b3da40
{
    virtual ~Base_b3da40() {}
    std::uint64_t unk08;  // 08
};

struct Derived_b3da40 : Base_b3da40
{
    ~Derived_b3da40() override;

    RefPtr_b3da40 ref10;            // 10
    std::uint64_t unk18;            // 18
    HkArr_b3da40<Elem8_b3da40> a;   // 20
    HkArr_b3da40<Elem64_b3da40> b;  // 30
};

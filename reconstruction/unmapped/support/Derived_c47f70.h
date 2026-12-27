// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Alloc_c47f70, Elem8_c47f70, Elem64_c47f70, Ref_c47f70, Base_c47f70, Derived_c47f70: GUESS(low); Havok derived destructor clearing two hkArrays and releasing a ref pointer
#pragma once

#include <cstdint>

extern std::uint8_t g_alloc_c47f70[];

struct Alloc_c47f70
{
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void Free(void* ptr, std::int32_t numBytes);
};

struct Elem8_c47f70
{
    ~Elem8_c47f70();
    std::uint64_t val;  // 00
};

struct Elem64_c47f70
{
    std::uint64_t unk00;  // 00
    std::uint8_t unk08[0x38];  // 08
};

struct Ref_c47f70
{
    void Release();
};

template <class T>
struct HkArr_c47f70
{
    T* data;                 // 00
    std::int32_t size;       // 08
    std::uint32_t capacity;  // 0c

    // Inline helper destroys elements and frees backing buffer.
    __forceinline ~HkArr_c47f70()
    {
        T* d = data;
        for (std::int32_t i = size - 1; i >= 0; --i)
            d[i].~T();
        size = 0;
        if (static_cast<std::int32_t>(capacity) >= 0) {
            reinterpret_cast<Alloc_c47f70*>(g_alloc_c47f70)->Free(
                data, static_cast<std::int32_t>((capacity & 0x3FFFFFFFu) * sizeof(T)));
        }
        data = nullptr;
        capacity = 0x80000000u;
    }
};

struct RefPtr_c47f70
{
    Ref_c47f70* ptr;  // 00

    // Inline helper releases ref pointer and nulls slot.
    __forceinline ~RefPtr_c47f70()
    {
        if (ptr)
            ptr->Release();
        ptr = nullptr;
    }
};

struct Base_c47f70
{
    virtual ~Base_c47f70() {}
    std::uint64_t unk08;  // 08
};

struct __declspec(novtable) Derived_c47f70 : Base_c47f70
{
    ~Derived_c47f70() override;

    RefPtr_c47f70 ref10;          // 10
    HkArr_c47f70<Elem8_c47f70> a;   // 18
    HkArr_c47f70<Elem64_c47f70> b;  // 28
};

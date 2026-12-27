// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Alloc_ae1460, Elem8_ae1460, HkArr_ae1460, Base_ae1460, Derived_ae1460: GUESS(low); Havok derived destructor clearing two hkArray<Elem8> members
#pragma once

#include <cstdint>

extern std::uint8_t g_alloc_ae1460[];

struct Alloc_ae1460
{
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void Free(void* ptr, std::int32_t numBytes);
};

struct Elem8_ae1460
{
    ~Elem8_ae1460();
    std::uint64_t val;  // 00
};

struct HkArr_ae1460
{
    Elem8_ae1460* data;      // 00
    std::int32_t size;       // 08
    std::uint32_t capacity;  // 0c

    ~HkArr_ae1460() = default;
};

struct Base_ae1460
{
    virtual ~Base_ae1460() {}
    std::uint64_t unk08;  // 08
};

struct __declspec(novtable) Derived_ae1460 : Base_ae1460
{
    ~Derived_ae1460() override;

    HkArr_ae1460 a;  // 10
    HkArr_ae1460 b;  // 20
};

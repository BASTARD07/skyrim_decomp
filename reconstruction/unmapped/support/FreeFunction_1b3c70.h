// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1b3c70, RefObj_1b3c70, ArrayBase_1b3c70, Array_1b3c70, Holder_1b3c70: GUESS(low) STANDIN
// FunctorBase_1b3c70, Functor_1b3c70: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_1b3c70
{
    std::uint8_t unk00[0x28];  // 0x00
    long refCount;             // 0x28
};
static_assert(offsetof(RefObj_1b3c70, refCount) == 0x28, "refCount offset");

struct Array_1b3c70;

struct FunctorBase_1b3c70
{
    virtual bool Op0(std::uint32_t, std::uint32_t) = 0;
    virtual bool Op1(std::uint32_t, std::uint32_t, std::uint32_t) = 0;
    virtual void Op2() = 0;
    virtual ~FunctorBase_1b3c70() {}
};

struct Functor_1b3c70 : FunctorBase_1b3c70
{
    Array_1b3c70* array;  // 0x08

    explicit Functor_1b3c70(Array_1b3c70* a_array)
        : array(a_array)
    {
    }

    bool Op0(std::uint32_t, std::uint32_t) override;
    bool Op1(std::uint32_t, std::uint32_t, std::uint32_t) override;
    void Op2() override;
};
static_assert(offsetof(Functor_1b3c70, array) == 0x08, "array offset");

struct ArrayBase_1b3c70
{
    std::uint32_t AppendIndex(FunctorBase_1b3c70& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee: 0xce0a20

    std::uint32_t size;  // 0x00
};

struct Array_1b3c70
{
    std::uint8_t unk00[0x08];  // 0x00
    RefObj_1b3c70** data;      // 0x08
    std::uint32_t capacity;    // 0x10
    std::uint32_t unk14;       // 0x14
    ArrayBase_1b3c70 base;     // 0x18
};
static_assert(offsetof(Array_1b3c70, data) == 0x08, "data offset");
static_assert(offsetof(Array_1b3c70, capacity) == 0x10, "capacity offset");
static_assert(offsetof(Array_1b3c70, base) == 0x18, "base offset");

struct Holder_1b3c70
{
    Array_1b3c70* array;  // 0x00
};

std::uint32_t Function1b3c70(Holder_1b3c70* a_holder, RefObj_1b3c70* const* a_src);  // compared: 0x1b3c70

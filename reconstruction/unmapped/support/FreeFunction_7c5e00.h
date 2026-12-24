// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BaseFunctor7c5e00, HeapAllocFunctor7c5e00, HeapAlloc7c5e00, ArrayBase7c5e00, InitReserve7c5e00, ArrayA7c5e00, ArrayB7c5e00, Field18_7c5e00, Obj7c5e00, Allocate, Reallocate, Deallocate, owner, data, capacity, unk0C, size, unk04, value, arr00, unk18, arr20, arr38, a_count, a_stride, a_newCount, a_oldCount, a_owner, a_functor, a_base: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BaseFunctor7c5e00
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_stride) = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_stride) = 0;
    virtual void Deallocate() = 0;
    virtual ~BaseFunctor7c5e00() {}
};

class HeapAllocFunctor7c5e00 : public BaseFunctor7c5e00
{
public:
    explicit HeapAllocFunctor7c5e00(void* a_owner) : owner(a_owner) {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_stride) override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_stride) override;
    void Deallocate() override;
    ~HeapAllocFunctor7c5e00() override {}

    void* owner;  // 08
};
static_assert(sizeof(HeapAllocFunctor7c5e00) == 0x10, "HeapAllocFunctor7c5e00 size");

class HeapAlloc7c5e00
{
public:
    HeapAlloc7c5e00();
    ~HeapAlloc7c5e00();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(HeapAlloc7c5e00) == 0x10, "HeapAlloc7c5e00 size");

class ArrayBase7c5e00
{
public:
    ArrayBase7c5e00();
    ~ArrayBase7c5e00();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayBase7c5e00) == 0x08, "ArrayBase7c5e00 size");

bool InitReserve7c5e00(ArrayBase7c5e00& a_base, BaseFunctor7c5e00& a_functor, std::uint32_t a_count, std::uint32_t a_stride);

class ArrayA7c5e00 : public HeapAlloc7c5e00, public ArrayBase7c5e00
{
public:
    explicit ArrayA7c5e00(std::uint32_t a_count)
    {
        HeapAllocFunctor7c5e00 functor(this);
        InitReserve7c5e00(*this, functor, a_count, 8);
    }

    ~ArrayA7c5e00();
};
static_assert(sizeof(ArrayA7c5e00) == 0x18, "ArrayA7c5e00 size");

class ArrayB7c5e00 : public HeapAlloc7c5e00, public ArrayBase7c5e00
{
public:
    ArrayB7c5e00() {}
    ~ArrayB7c5e00();
};
static_assert(sizeof(ArrayB7c5e00) == 0x18, "ArrayB7c5e00 size");

struct Field18_7c5e00
{
    std::uint64_t value;  // 00
};
static_assert(sizeof(Field18_7c5e00) == 0x08, "Field18_7c5e00 size");

class Obj7c5e00
{
public:
    Obj7c5e00();  // compared: 0x7c5e00

    ArrayA7c5e00 arr00;     // 00
    Field18_7c5e00 unk18;  // 18
    ArrayB7c5e00 arr20;     // 20
    ArrayA7c5e00 arr38;     // 38
};
static_assert(offsetof(Obj7c5e00, unk18) == 0x18, "Obj7c5e00::unk18 offset");
static_assert(offsetof(Obj7c5e00, arr20) == 0x20, "Obj7c5e00::arr20 offset");
static_assert(offsetof(Obj7c5e00, arr38) == 0x38, "Obj7c5e00::arr38 offset");
static_assert(sizeof(Obj7c5e00) == 0x50, "Obj7c5e00 size");

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Generated from matched 0x1b2a30 (unmapped/support/Obj1b2a30). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Obj1061570, Function1061570, Allocator1061570, g_allocator1061570, Deallocate, Unk00, Unk01, Unk02, Unk03, data, size, capacity, Element, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator; the fifth virtual gives a block back.
class Allocator1061570
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Deallocate(void* a_memory, std::uint32_t a_size);
};
extern Allocator1061570 g_allocator1061570;

// An array with inferred element size. Guess: the top bit of the capacity marks storage the array does not own.
class Obj1061570
{
public:
    void Function1061570() noexcept;

    struct Element { std::uint8_t unk00[4]; };
    Element*      data;      // 00
    std::uint32_t size;      // 08
    std::uint32_t capacity;  // 0C
};

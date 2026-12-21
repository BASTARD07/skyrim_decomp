// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xe81210 (unmapped/support/Function_e81210): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Function_e813c0, Functione813c0, Alloc_e813c0, g_alloc_e813c0, unk00, size, cap, data: GUESS(low)
// Allocate, Reallocate, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low) STANDIN; placeholder names
// a_index, a_ptr, a_size, a_tag: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstdint>
#include <cstddef>

struct Alloc_e813c0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Allocate(std::size_t a_size, std::uint32_t* a_tag);
    virtual void* Reallocate(void* a_ptr, std::size_t a_size);
};

// The global is declared only; its definition is not part of this unit.
extern Alloc_e813c0* g_alloc_e813c0;

class Function_e813c0
{
public:
    void Functione813c0(std::uint64_t a_index);  // compared: 0xe813c0

    std::uint64_t unk00;
    std::uint64_t size;
    std::uint64_t cap;
    void** data;
};

static_assert(offsetof(Function_e813c0, size) == 0x8, "size offset");

static_assert(offsetof(Function_e813c0, cap) == 0x10, "cap offset");

static_assert(offsetof(Function_e813c0, data) == 0x18, "data offset");

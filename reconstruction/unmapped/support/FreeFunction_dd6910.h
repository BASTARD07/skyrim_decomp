// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondd6910, HeapVtbl_dd6910, Heap_dd6910, Elem_dd6910, Array_dd6910, g_heap_dd6910: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Heap_dd6910
{
public:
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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Release(void* a_ptr);  // 60
};

extern Heap_dd6910* g_heap_dd6910;

struct Elem_dd6910
{
    void* ptr;                 // 00
    std::uint8_t unk08[0x58];  // 08
};
static_assert(sizeof(Elem_dd6910) == 0x60, "Elem_dd6910 size");

struct Array_dd6910
{
    Elem_dd6910* data;   // 00
    std::size_t count;   // 08
};
static_assert(offsetof(Array_dd6910, count) == 0x08, "Array_dd6910::count offset");

void Functiondd6910(Array_dd6910* a_array);  // compared: 0xdd6910

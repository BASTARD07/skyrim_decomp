// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ElemE25150, HeapE25150, g_heapE25150, ArrayE25150, Functione25150: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ElemE25150
{
    virtual ~ElemE25150();

    std::uint8_t unk08[0x18];  // +0x08
};
static_assert(sizeof(ElemE25150) == 0x20, "ElemE25150 size mismatch");

struct HeapE25150
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Release(void* a_block);  // slot 12 (+0x60)
};

extern HeapE25150* g_heapE25150;

struct ArrayE25150
{
    ElemE25150* data;  // +0x00
    std::size_t size;  // +0x08
};
static_assert(offsetof(ArrayE25150, size) == 0x08, "ArrayE25150::size offset mismatch");

void Functione25150(ArrayE25150* a_array);  // compared: 0xe25150

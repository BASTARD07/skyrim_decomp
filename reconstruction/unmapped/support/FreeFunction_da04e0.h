// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionda04e0, RefCount_da04e0, Allocator_da04e0, Owner_da04e0, g_allocator_da04e0, ReleaseOwner_d125c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefCount_da04e0
{
    std::int32_t count;  // 0x00
};

struct Allocator_da04e0
{
    virtual void Slot00() = 0;                       // 0x00
    virtual void Slot01() = 0;                       // 0x08
    virtual void Slot02() = 0;                       // 0x10
    virtual void Slot03() = 0;                       // 0x18
    virtual void Slot04() = 0;                       // 0x20
    virtual void Slot05() = 0;                       // 0x28
    virtual void Slot06() = 0;                       // 0x30
    virtual void Slot07() = 0;                       // 0x38
    virtual void Slot08() = 0;                       // 0x40
    virtual void Slot09() = 0;                       // 0x48
    virtual void Slot10() = 0;                       // 0x50
    virtual void Slot11() = 0;                       // 0x58
    virtual void Slot12(RefCount_da04e0* a_ptr) = 0; // 0x60
};

extern Allocator_da04e0* g_allocator_da04e0;  // rva: 0x3275ae0

struct Owner_da04e0
{
    std::uint8_t unk00[0x68];  // 0x00
    RefCount_da04e0* ref;      // 0x68

    void ReleaseOwner_d125c0();  // 0xd125c0
};
static_assert(offsetof(Owner_da04e0, ref) == 0x68, "ref offset");

void Functionda04e0(Owner_da04e0* a_self);  // compared: 0xda04e0

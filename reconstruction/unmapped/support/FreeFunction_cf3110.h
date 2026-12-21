// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functioncf3110, GMemoryHeap, Free, g_globalHeap3275ae0, RefTargetcf3110, Basecf3110, Derivedcf3110, refCount, unk04, owner, unk08, ref, self, block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GMemoryHeap {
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
    virtual void Free(void* block);
};

extern GMemoryHeap* g_globalHeap3275ae0;  // rva: 0x3275ae0

struct RefTargetcf3110 {
    std::int32_t refCount;
    std::uint32_t unk04;
    void* owner;

    void Release()
    {
        if (--refCount == 0) {
            g_globalHeap3275ae0->Free(this);
        }
    }
};

static_assert(offsetof(RefTargetcf3110, refCount) == 0x00, "refCount offset");
static_assert(offsetof(RefTargetcf3110, owner) == 0x08, "owner offset");

extern const void* const kBaseVtablecf3110;     // rva: 0x18ef390
extern const void* const kDerivedVtablecf3110;  // rva: 0x1a23568

struct Derivedcf3110 {
    const void* vtable;
    std::uint64_t unk08;
    RefTargetcf3110* ref;
};

static_assert(offsetof(Derivedcf3110, vtable) == 0x00, "vtable offset");
static_assert(offsetof(Derivedcf3110, ref) == 0x10, "ref offset");

void Functioncf3110(Derivedcf3110* self);  // compared: 0xcf3110

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione78340, Sub20_e78340, Sub100_e78340, Sub130_e78340, Sub160_e78340, Object_e78340, Allocator_e78340, g_vtableDerived_e78340, g_vtableBase_e78340, g_allocator_e78340, Release_e2b2b0, Destroy160_e78250, Destroy130_e25150, Destroy100_e25070, Destroy20_e254e0, Free_1177a80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub20_e78340 {
    std::uint8_t unk00[0xD0];
};
static_assert(sizeof(Sub20_e78340) == 0xD0, "Sub20_e78340 size mismatch");

struct Sub100_e78340 {
    std::uint8_t unk00[0x18];
};
static_assert(sizeof(Sub100_e78340) == 0x18, "Sub100_e78340 size mismatch");

struct Sub130_e78340 {
    std::uint8_t unk00[0x18];
};
static_assert(sizeof(Sub130_e78340) == 0x18, "Sub130_e78340 size mismatch");

struct Sub160_e78340 {
    std::uint8_t unk00[0x18];
};
static_assert(sizeof(Sub160_e78340) == 0x18, "Sub160_e78340 size mismatch");

struct Object_e78340 {
    const void* vtable;
    std::uint8_t unk08[0x18];
    Sub20_e78340 mem20;
    void* ptrF0;
    void* ptrF8;
    Sub100_e78340 mem100;
    Sub100_e78340 mem118;
    Sub130_e78340 mem130;
    Sub130_e78340 mem148;
    Sub160_e78340 mem160;
};
static_assert(sizeof(Object_e78340) == 0x178, "Object_e78340 size mismatch");
static_assert(offsetof(Object_e78340, mem20) == 0x20, "Object_e78340::mem20 offset mismatch");
static_assert(offsetof(Object_e78340, ptrF0) == 0xF0, "Object_e78340::ptrF0 offset mismatch");
static_assert(offsetof(Object_e78340, ptrF8) == 0xF8, "Object_e78340::ptrF8 offset mismatch");
static_assert(offsetof(Object_e78340, mem100) == 0x100, "Object_e78340::mem100 offset mismatch");
static_assert(offsetof(Object_e78340, mem118) == 0x118, "Object_e78340::mem118 offset mismatch");
static_assert(offsetof(Object_e78340, mem130) == 0x130, "Object_e78340::mem130 offset mismatch");
static_assert(offsetof(Object_e78340, mem148) == 0x148, "Object_e78340::mem148 offset mismatch");
static_assert(offsetof(Object_e78340, mem160) == 0x160, "Object_e78340::mem160 offset mismatch");

struct Allocator_e78340 {
    virtual void Vfunc00();
    virtual void Vfunc01();
    virtual void Vfunc02();
    virtual void Vfunc03();
    virtual void Vfunc04();
    virtual void Vfunc05();
    virtual void Vfunc06();
    virtual void Vfunc07();
    virtual void Vfunc08();
    virtual void Vfunc09();
    virtual void Vfunc10();
    virtual void Vfunc11();
    virtual void Vfunc12(Object_e78340* obj);
};

extern const void* g_vtableDerived_e78340[];
extern const void* g_vtableBase_e78340[];
extern Allocator_e78340* g_allocator_e78340;

void Release_e2b2b0(void* ptr);
void Destroy160_e78250(Sub160_e78340* sub);
void Destroy130_e25150(Sub130_e78340* sub);
void Destroy100_e25070(Sub100_e78340* sub);
void Destroy20_e254e0(Sub20_e78340* sub);
void Free_1177a80(void* ptr, std::size_t size);
Object_e78340* Functione78340(Object_e78340* self, std::uint32_t flags);

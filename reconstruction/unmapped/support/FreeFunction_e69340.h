// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0xe69340.
// Heap_e69340, g_heap_e69340, MemberE251c0_e69340, MemberE25250_e69340, MemberE26fc0_e69340, MemberE69130_e69340, MemberE694b0_e69340, MemberE69420_e69340, MemberE96860_e69340, MemberE86b10_e69340, DestroyMemberE86b10_e69340, Base_e69340, Obj_e69340: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_e69340 {
    virtual ~Heap_e69340() = default;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void Free(void* a_ptr) = 0;  // 0x60
};

extern Heap_e69340* g_heap_e69340;

struct MemberE251c0_e69340 {
    MemberE251c0_e69340();
    ~MemberE251c0_e69340();

    std::uint8_t bytes00[0x20];
};
static_assert(sizeof(MemberE251c0_e69340) == 0x20, "MemberE251c0_e69340 size");

struct MemberE25250_e69340 {
    MemberE25250_e69340();
    ~MemberE25250_e69340();

    std::uint8_t bytes00[0x50];
};
static_assert(sizeof(MemberE25250_e69340) == 0x50, "MemberE25250_e69340 size");

struct MemberE26fc0_e69340 {
    MemberE26fc0_e69340();
    ~MemberE26fc0_e69340();

    std::uint8_t bytes00[0x28];
};
static_assert(sizeof(MemberE26fc0_e69340) == 0x28, "MemberE26fc0_e69340 size");

struct MemberE69130_e69340 {
    MemberE69130_e69340();
    ~MemberE69130_e69340();

    std::uint8_t bytes00[0x398];
};
static_assert(sizeof(MemberE69130_e69340) == 0x398, "MemberE69130_e69340 size");

struct MemberE694b0_e69340 {
    MemberE694b0_e69340();
    ~MemberE694b0_e69340();

    std::uint8_t bytes00[0x20];
};
static_assert(sizeof(MemberE694b0_e69340) == 0x20, "MemberE694b0_e69340 size");

struct MemberE69420_e69340 {
    MemberE69420_e69340();
    ~MemberE69420_e69340();

    std::uint8_t bytes00[0x30];
};
static_assert(sizeof(MemberE69420_e69340) == 0x30, "MemberE69420_e69340 size");

struct MemberE96860_e69340 {
    MemberE96860_e69340();
    ~MemberE96860_e69340();

    std::uint8_t bytes00[0x110];
};
static_assert(sizeof(MemberE96860_e69340) == 0x110, "MemberE96860_e69340 size");

struct MemberE86b10_e69340;

void DestroyMemberE86b10_e69340(MemberE86b10_e69340* a_self);

struct MemberE86b10_e69340 {
    MemberE86b10_e69340();
    ~MemberE86b10_e69340() { DestroyMemberE86b10_e69340(this); }

    std::uint8_t bytes00[0x30];
};
static_assert(sizeof(MemberE86b10_e69340) == 0x30, "MemberE86b10_e69340 size");

class Base_e69340 {
public:
    Base_e69340();
    virtual ~Base_e69340();

    static void operator delete(void* a_ptr) { g_heap_e69340->Free(a_ptr); }

    std::uint64_t refState08;
};
static_assert(sizeof(Base_e69340) == 0x10, "Base_e69340 size");

/// Destroys all twelve member and base subobjects in reverse order and frees storage via the heap or global operator delete.
class Obj_e69340 : public Base_e69340 {
public:
    Obj_e69340();
    ~Obj_e69340() override = default;  // compared: 0xe69340, as the scalar deleting destructor

    std::uint8_t bytes10[0x08];
    MemberE251c0_e69340 member18;
    MemberE25250_e69340 member38;
    MemberE251c0_e69340 member88;
    MemberE25250_e69340 memberA8;
    std::uint8_t bytesF8[0x10];
    MemberE26fc0_e69340 member108;
    MemberE69130_e69340 member130;
    MemberE26fc0_e69340 member4C8;
    MemberE694b0_e69340 member4F0;
    MemberE69420_e69340 member510;
    MemberE96860_e69340 member540;
    MemberE86b10_e69340 member650;
};
static_assert(offsetof(Obj_e69340, member18) == 0x18, "Obj_e69340::member18 offset");
static_assert(offsetof(Obj_e69340, member38) == 0x38, "Obj_e69340::member38 offset");
static_assert(offsetof(Obj_e69340, member88) == 0x88, "Obj_e69340::member88 offset");
static_assert(offsetof(Obj_e69340, memberA8) == 0xA8, "Obj_e69340::memberA8 offset");
static_assert(offsetof(Obj_e69340, member108) == 0x108, "Obj_e69340::member108 offset");
static_assert(offsetof(Obj_e69340, member130) == 0x130, "Obj_e69340::member130 offset");
static_assert(offsetof(Obj_e69340, member4C8) == 0x4C8, "Obj_e69340::member4C8 offset");
static_assert(offsetof(Obj_e69340, member4F0) == 0x4F0, "Obj_e69340::member4F0 offset");
static_assert(offsetof(Obj_e69340, member510) == 0x510, "Obj_e69340::member510 offset");
static_assert(offsetof(Obj_e69340, member540) == 0x540, "Obj_e69340::member540 offset");
static_assert(offsetof(Obj_e69340, member650) == 0x650, "Obj_e69340::member650 offset");
static_assert(sizeof(Obj_e69340) == 0x680, "Obj_e69340 size");

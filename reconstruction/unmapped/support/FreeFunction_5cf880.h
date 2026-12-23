// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5cf880, Sub00_5cf880, Obj_5cf880, GetSub_5cf880, GetValue_5cf880, g_scale_5cf880, ptr00, ptr08, ptr10, ptr18, ptr20, ptr28, sub30, val38, ptr40, radiusSq48, ptr50, val58, flag5C, flag5D, flag5E, flag5F: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub00_5cf880 {
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void* GetSub_5cf880();
};

struct Obj_5cf880 {
    Sub00_5cf880* ptr00;
    void* ptr08;
    void* ptr10;
    void* ptr18;
    void* ptr20;
    void* ptr28;
    void* sub30;
    float val38;
    std::uint8_t unk3C[0x4];
    void* ptr40;
    float radiusSq48;
    std::uint8_t unk4C[0x4];
    void* ptr50;
    std::uint32_t val58;
    bool flag5C;
    bool flag5D;
    bool flag5E;
    bool flag5F;
};

static_assert(offsetof(Obj_5cf880, ptr00) == 0x00, "");
static_assert(offsetof(Obj_5cf880, ptr08) == 0x08, "");
static_assert(offsetof(Obj_5cf880, ptr10) == 0x10, "");
static_assert(offsetof(Obj_5cf880, ptr18) == 0x18, "");
static_assert(offsetof(Obj_5cf880, ptr20) == 0x20, "");
static_assert(offsetof(Obj_5cf880, ptr28) == 0x28, "");
static_assert(offsetof(Obj_5cf880, sub30) == 0x30, "");
static_assert(offsetof(Obj_5cf880, val38) == 0x38, "");
static_assert(offsetof(Obj_5cf880, ptr40) == 0x40, "");
static_assert(offsetof(Obj_5cf880, radiusSq48) == 0x48, "");
static_assert(offsetof(Obj_5cf880, ptr50) == 0x50, "");
static_assert(offsetof(Obj_5cf880, val58) == 0x58, "");
static_assert(offsetof(Obj_5cf880, flag5C) == 0x5C, "");
static_assert(offsetof(Obj_5cf880, flag5D) == 0x5D, "");
static_assert(offsetof(Obj_5cf880, flag5E) == 0x5E, "");
static_assert(offsetof(Obj_5cf880, flag5F) == 0x5F, "");

extern float g_scale_5cf880;

std::int32_t GetValue_5cf880(void* a_p2);

Obj_5cf880* Function5cf880(
    Obj_5cf880* a_this,
    Sub00_5cf880* a_p0,
    void* a_p1,
    bool a_flag5C,
    void* a_p2,
    void* a_p3,
    void* a_p4,
    void* a_p5,
    float a_val38,
    bool a_flag5D,
    bool a_flag5E,
    void* a_p6,
    bool a_flag5F,
    void* a_p7);

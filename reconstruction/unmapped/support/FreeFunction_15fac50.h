// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15fac50, Obj15fac50, Obj15fac50::Slot0E, a_obj, a_value, a_x, a_y, a_arg3, a_arg4, a_arg5, Obj15fac50::unk08, Obj15fac50::mode78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj15fac50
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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E(float a_x, float a_y, std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint32_t a_arg5);  // 70

    std::uint8_t unk08[0x70];  // 08
    std::uint32_t mode78;      // 78
};
static_assert(offsetof(Obj15fac50, mode78) == 0x78, "mode78 offset");

void Function15fac50(Obj15fac50* a_obj, std::int32_t a_value);  // compared: 0x15fac50

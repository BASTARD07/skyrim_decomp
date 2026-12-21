// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function82a170, Obj82a170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Obj82a170
{
public:
    virtual void Slot00();      // 00
    virtual void Slot01();      // 01
    virtual void Slot02();      // 02
    virtual void Slot03();      // 03
    virtual void Slot04();      // 04
    virtual void Slot05();      // 05
    virtual void Slot06();      // 06
    virtual void Slot07();      // 07
    virtual void Slot08();      // 08
    virtual std::int32_t GetKind();  // 09

    std::uint8_t unk08[0x28];  // 08
    void* field30;             // 30
};
static_assert(offsetof(Obj82a170, field30) == 0x30, "Obj82a170::field30 offset");

void* Function82a170(Obj82a170* a_obj);  // compared: 0x82a170

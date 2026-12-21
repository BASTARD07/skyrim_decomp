// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functione16170, Stream_e16170, Obj_e16170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Stream_e16170
{
public:
    virtual void Slot00();               // 00
    virtual void Slot01();               // 01
    virtual void Slot02();               // 02
    virtual void Slot03();               // 03
    virtual std::int32_t GetValue();     // 04
};

struct Obj_e16170
{
    std::uint8_t unk00[0x10];  // 00
    Stream_e16170* stream;     // 10
    std::uint8_t unk18[0x08];  // 18
    std::int32_t mode;         // 20
    std::int32_t base;         // 24
    std::int32_t start;        // 28
    std::uint8_t unk2C[0x04];  // 2C
    std::int32_t end;          // 30
};
static_assert(offsetof(Obj_e16170, stream) == 0x10, "Obj_e16170::stream offset");
static_assert(offsetof(Obj_e16170, mode) == 0x20, "Obj_e16170::mode offset");
static_assert(offsetof(Obj_e16170, base) == 0x24, "Obj_e16170::base offset");
static_assert(offsetof(Obj_e16170, start) == 0x28, "Obj_e16170::start offset");
static_assert(offsetof(Obj_e16170, end) == 0x30, "Obj_e16170::end offset");

std::int32_t Functione16170(Obj_e16170* a_self);  // compared: 0xe16170

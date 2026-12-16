// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ccc10, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj6adb90, Block6adb90, Part6adb90, GetBlock, Function6adb90, Query, part, value, a_input, a_result, Slot00 to Slot11: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Block6adb90
{
    std::uint8_t unk00[0x5b0];  // 00
    std::uint64_t value;  // 5B0
};
static_assert(offsetof(Block6adb90, value) == 0x5b0, "value offset");

// Only the slot at 90 is called; the slots before it are unknown.
class Part6adb90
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
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Query(const std::uint64_t* a_input, bool* a_result);  // 12
};

class Obj6adb90
{
public:
    Block6adb90* GetBlock();
    bool Function6adb90();

    std::uint8_t unk00[0x38];  // 00
    Part6adb90 part;  // 38
};
static_assert(offsetof(Obj6adb90, part) == 0x38, "part offset");

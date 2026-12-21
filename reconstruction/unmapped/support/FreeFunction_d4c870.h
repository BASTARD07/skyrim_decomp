// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond4c870, Stated4c870, Targetd4c870, unk00, unk18, min10, cur20, Slot00..Slot05, Slot06, a_state, a_target, a_delta, a_newValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Stated4c870
{
    std::uint8_t unk00[0x10];  // 00
    std::uint64_t min10;       // 10
    std::uint8_t unk18[0x08];  // 18
    std::uint64_t cur20;       // 20
};
static_assert(offsetof(Stated4c870, min10) == 0x10, "Stated4c870::min10 offset");
static_assert(offsetof(Stated4c870, cur20) == 0x20, "Stated4c870::cur20 offset");

class Targetd4c870
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 08
    virtual void Slot02();  // 10
    virtual void Slot03();  // 18
    virtual void Slot04();  // 20
    virtual void Slot05();  // 28
    virtual void Slot06(std::uint64_t a_newValue);  // 30
};

void Functiond4c870(Stated4c870* a_state, Targetd4c870* a_target, std::uint64_t a_delta);  // compared: 0xd4c870

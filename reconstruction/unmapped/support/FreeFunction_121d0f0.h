// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function121d0f0, Obj121d0f0, Obj121d0f0::Slot00, Obj121d0f0::Slot01, a_obj, a_enable, Obj121d0f0::unk08, Obj121d0f0::disabled90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj121d0f0
{
    virtual void Slot00();  // 00
    virtual void Slot01();  // 08

    std::uint8_t unk08[0x88];  // 08
    std::uint32_t disabled90;  // 90
};
static_assert(offsetof(Obj121d0f0, disabled90) == 0x90, "disabled90 offset");

void Function121d0f0(Obj121d0f0* a_obj, bool a_enable);  // compared: 0x121d0f0

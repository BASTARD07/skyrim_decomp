// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6cf3e0, Obj6cf3e0, SubObj6cf3e0, subF8, Helper_727dd0, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj6cf3e0;

struct Obj6cf3e0
{
    std::uint8_t unk00[0xf8];  // 00
    SubObj6cf3e0* subF8;  // F8
};
static_assert(offsetof(Obj6cf3e0, subF8) == 0xf8, "Obj6cf3e0::subF8 offset");

float Helper_727dd0(SubObj6cf3e0* a_sub);  // callee at 0x727dd0
float Function6cf3e0(Obj6cf3e0* a_obj);  // compared: 0x6cf3e0

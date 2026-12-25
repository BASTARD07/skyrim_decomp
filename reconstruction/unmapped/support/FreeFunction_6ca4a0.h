// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6ca4a0, Obj6ca4a0, SubObj6ca4a0, subF8, Helper_725dd0, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj6ca4a0;

struct Obj6ca4a0
{
    std::uint8_t unk00[0xf8];  // 00
    SubObj6ca4a0* subF8;  // F8
};
static_assert(offsetof(Obj6ca4a0, subF8) == 0xf8, "Obj6ca4a0::subF8 offset");

void Helper_725dd0(SubObj6ca4a0* a_sub);  // callee at 0x725dd0
void Function6ca4a0(Obj6ca4a0* a_obj);  // compared: 0x6ca4a0

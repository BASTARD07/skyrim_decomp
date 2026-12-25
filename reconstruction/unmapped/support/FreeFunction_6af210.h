// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6af210, Obj6af210, SubObj6af210, subF8, Helper_7234d0, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj6af210;

struct Obj6af210
{
    std::uint8_t unk00[0xf8];  // 00
    SubObj6af210* subF8;  // F8
};
static_assert(offsetof(Obj6af210, subF8) == 0xf8, "Obj6af210::subF8 offset");

float Helper_7234d0(SubObj6af210* a_sub);  // callee at 0x7234d0
float Function6af210(Obj6af210* a_obj);  // compared: 0x6af210

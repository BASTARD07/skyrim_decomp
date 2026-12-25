// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6d8530, Obj6d8530, SubObj6d8530, subF8, Helper_727fd0, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj6d8530;

struct Obj6d8530
{
    std::uint8_t unk00[0xf8];  // 00
    SubObj6d8530* subF8;  // F8
};
static_assert(offsetof(Obj6d8530, subF8) == 0xf8, "Obj6d8530::subF8 offset");

void Helper_727fd0(SubObj6d8530* a_sub);  // callee at 0x727fd0
void Function6d8530(Obj6d8530* a_obj);  // compared: 0x6d8530

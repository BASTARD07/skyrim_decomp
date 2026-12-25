// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function690e90, Obj690e90, SubObj690e90, subF8, Helper_702700, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj690e90;

struct Obj690e90
{
    std::uint8_t unk00[0xf8];  // 00
    SubObj690e90* subF8;  // F8
};
static_assert(offsetof(Obj690e90, subF8) == 0xf8, "Obj690e90::subF8 offset");

std::uint32_t Helper_702700(SubObj690e90* a_sub);  // callee at 0x702700
std::uint32_t Function690e90(Obj690e90* a_obj);  // compared: 0x690e90

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6cb820, Obj6cb820, SubObj6cb820, subF8, Helper_727970, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj6cb820;

struct Obj6cb820
{
    std::uint8_t unk00[0xf8];  // 00
    SubObj6cb820* subF8;  // F8
};
static_assert(offsetof(Obj6cb820, subF8) == 0xf8, "Obj6cb820::subF8 offset");

std::uint32_t Helper_727970(SubObj6cb820* a_sub);  // callee at 0x727970
std::uint32_t Function6cb820(Obj6cb820* a_obj);  // compared: 0x6cb820

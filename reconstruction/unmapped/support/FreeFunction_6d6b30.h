// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6d6b30, Obj6d6b30, SubObj6d6b30, subF8, Helper_6f63e0, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj6d6b30;

struct Obj6d6b30
{
    std::uint8_t unk00[0xf8];  // 00
    SubObj6d6b30* subF8;  // F8
};
static_assert(offsetof(Obj6d6b30, subF8) == 0xf8, "Obj6d6b30::subF8 offset");

bool Helper_6f63e0(SubObj6d6b30* a_sub);  // callee at 0x6f63e0
bool Function6d6b30(Obj6d6b30* a_obj);  // compared: 0x6d6b30

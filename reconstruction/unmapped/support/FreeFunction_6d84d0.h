// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6d84d0, Obj6d84d0, SubObj6d84d0, subF8, Helper_727f80, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj6d84d0;

struct Obj6d84d0
{
    std::uint8_t unk00[0xf8];  // 00
    SubObj6d84d0* subF8;  // F8
};
static_assert(offsetof(Obj6d84d0, subF8) == 0xf8, "Obj6d84d0::subF8 offset");

std::uint32_t Helper_727f80(SubObj6d84d0* a_sub);  // callee at 0x727f80
std::uint32_t Function6d84d0(Obj6d84d0* a_obj);  // compared: 0x6d84d0

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6cc930, Obj6cc930, SubObj6cc930, subF8, Helper_7285f0, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj6cc930;

struct Obj6cc930
{
    std::uint8_t unk00[0xf8];  // 00
    SubObj6cc930* subF8;  // F8
};
static_assert(offsetof(Obj6cc930, subF8) == 0xf8, "Obj6cc930::subF8 offset");

void Helper_7285f0(SubObj6cc930* a_sub);  // callee at 0x7285f0
void Function6cc930(Obj6cc930* a_obj);  // compared: 0x6cc930

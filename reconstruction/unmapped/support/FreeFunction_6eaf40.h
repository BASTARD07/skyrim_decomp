// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6eaf40, Obj6eaf40, SubObj6eaf40, sub50, Helper_738dc0, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj6eaf40;

struct Obj6eaf40
{
    std::uint8_t unk00[0x50];  // 00
    SubObj6eaf40* sub50;  // 50
};
static_assert(offsetof(Obj6eaf40, sub50) == 0x50, "Obj6eaf40::sub50 offset");

void Helper_738dc0(SubObj6eaf40* a_sub);  // callee at 0x738dc0
void Function6eaf40(Obj6eaf40* a_obj);  // compared: 0x6eaf40

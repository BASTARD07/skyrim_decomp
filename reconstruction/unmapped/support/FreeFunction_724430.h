// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function724430, Obj724430, SubObj724430, sub8, Helper_734340, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj724430;

struct Obj724430
{
    std::uint8_t unk00[0x8];  // 00
    SubObj724430* sub8;  // 08
};
static_assert(offsetof(Obj724430, sub8) == 0x8, "Obj724430::sub8 offset");

void Helper_734340(SubObj724430* a_sub);  // callee at 0x734340
void Function724430(Obj724430* a_obj);  // compared: 0x724430

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6b5500, Obj6b5500, SubObj6b5500, sub38, Helper_723490, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj6b5500;

struct Obj6b5500
{
    std::uint8_t unk00[0x38];  // 00
    SubObj6b5500* sub38;  // 38
};
static_assert(offsetof(Obj6b5500, sub38) == 0x38, "Obj6b5500::sub38 offset");

float Helper_723490(SubObj6b5500* a_sub);  // callee at 0x723490
float Function6b5500(Obj6b5500* a_obj);  // compared: 0x6b5500

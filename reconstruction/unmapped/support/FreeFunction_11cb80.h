// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11cb80, Obj11cb80, Elem11cb80, last08, end10, Helper_11e4b0, Helper_11de30, a_obj, a_src, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem11cb80
{
    std::uint8_t unk00[0x170];
};
static_assert(sizeof(Elem11cb80) == 0x170, "Elem11cb80 size");

struct Obj11cb80
{
    std::uint8_t unk00[0x8];
    Elem11cb80* last08;
    Elem11cb80* end10;
};
static_assert(offsetof(Obj11cb80, last08) == 0x8, "Obj11cb80::last08 offset");
static_assert(offsetof(Obj11cb80, end10) == 0x10, "Obj11cb80::end10 offset");

void Helper_11e4b0(Elem11cb80* a_dst, const Elem11cb80* a_src);  // callee at 0x11e4b0
void Helper_11de30(Obj11cb80* a_obj, Elem11cb80* a_where, const Elem11cb80* a_src);  // callee at 0x11de30
void Function11cb80(Obj11cb80* a_obj, const Elem11cb80* a_src);  // compared: 0x11cb80

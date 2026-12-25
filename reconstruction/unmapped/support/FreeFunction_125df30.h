// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function125df30, Obj125df30, Member125df30, member240, Helper_5ac640, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Member125df30
{
    std::uint32_t unk00;  // 00
};

struct Obj125df30
{
    std::uint8_t unk00[0x240];  // 00
    Member125df30 member240;  // 240
};
static_assert(offsetof(Obj125df30, member240) == 0x240, "Obj125df30::member240 offset");

void Helper_5ac640(Member125df30* a_member);  // callee at 0x5ac640
void Function125df30(Obj125df30* a_obj);  // compared: 0x125df30

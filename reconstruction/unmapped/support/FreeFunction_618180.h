// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function618180, Obj618180, Member618180, member300, Helper_61fa90, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Member618180
{
    std::uint32_t unk00;  // 00
};

struct Obj618180
{
    std::uint8_t unk00[0x300];  // 00
    Member618180 member300;  // 300
};
static_assert(offsetof(Obj618180, member300) == 0x300, "Obj618180::member300 offset");

void Helper_61fa90(Member618180* a_member);  // callee at 0x61fa90
void Function618180(Obj618180* a_obj);  // compared: 0x618180

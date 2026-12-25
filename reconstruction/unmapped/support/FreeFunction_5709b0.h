// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5709b0, Obj5709b0, Member5709b0, member160, Helper_576bc0, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Member5709b0
{
    std::uint32_t unk00;  // 00
};

struct Obj5709b0
{
    std::uint8_t unk00[0x160];  // 00
    Member5709b0 member160;  // 160
};
static_assert(offsetof(Obj5709b0, member160) == 0x160, "Obj5709b0::member160 offset");

void Helper_576bc0(Member5709b0* a_member);  // callee at 0x576bc0
void Function5709b0(Obj5709b0* a_obj);  // compared: 0x5709b0

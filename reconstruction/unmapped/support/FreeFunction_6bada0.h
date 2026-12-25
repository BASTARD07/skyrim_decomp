// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6bada0, Obj6bada0, Member6bada0, member58, Helper_eb1100, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Member6bada0
{
    std::uint32_t unk00;  // 00
};

struct Obj6bada0
{
    std::uint8_t unk00[0x58];  // 00
    Member6bada0 member58;  // 58
};
static_assert(offsetof(Obj6bada0, member58) == 0x58, "Obj6bada0::member58 offset");

void Helper_eb1100(Member6bada0* a_member);  // callee at 0xeb1100
void Function6bada0(Obj6bada0* a_obj);  // compared: 0x6bada0

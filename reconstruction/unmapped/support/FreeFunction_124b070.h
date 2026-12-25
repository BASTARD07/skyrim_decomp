// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function124b070, Obj124b070, Member124b070, member4, Helper_11ebbf0, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Member124b070
{
    std::uint32_t unk00;  // 00
};

struct Obj124b070
{
    std::uint8_t unk00[0x4];  // 00
    Member124b070 member4;  // 04
};
static_assert(offsetof(Obj124b070, member4) == 0x4, "Obj124b070::member4 offset");

void Helper_11ebbf0(Member124b070* a_member);  // callee at 0x11ebbf0
void Function124b070(Obj124b070* a_obj);  // compared: 0x124b070

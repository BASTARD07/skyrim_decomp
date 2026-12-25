// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function125dd10, Obj125dd10, Member125dd10, member1F8, Helper_5ac640, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Member125dd10
{
    std::uint32_t unk00;  // 00
};

struct Obj125dd10
{
    std::uint8_t unk00[0x1f8];  // 00
    Member125dd10 member1F8;  // 1F8
};
static_assert(offsetof(Obj125dd10, member1F8) == 0x1f8, "Obj125dd10::member1F8 offset");

void Helper_5ac640(Member125dd10* a_member);  // callee at 0x5ac640
void Function125dd10(Obj125dd10* a_obj);  // compared: 0x125dd10

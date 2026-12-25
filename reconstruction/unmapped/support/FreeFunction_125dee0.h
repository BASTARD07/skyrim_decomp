// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function125dee0, Obj125dee0, Member125dee0, member210, Helper_1262870, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Member125dee0
{
    std::uint32_t unk00;  // 00
};

struct Obj125dee0
{
    std::uint8_t unk00[0x210];  // 00
    Member125dee0 member210;  // 210
};
static_assert(offsetof(Obj125dee0, member210) == 0x210, "Obj125dee0::member210 offset");

void Helper_1262870(Member125dee0* a_member);  // callee at 0x1262870
void Function125dee0(Obj125dee0* a_obj);  // compared: 0x125dee0

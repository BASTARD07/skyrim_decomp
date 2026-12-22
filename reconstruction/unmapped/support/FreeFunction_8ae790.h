// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function8ae790, Obj_8ae790, Vec_8ae790, Function2f0b70, Function563180: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec_8ae790
{
    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Vec_8ae790) == 0x18, "Vec_8ae790 size");

struct Obj_8ae790
{
    std::uint8_t unk000[0x160];  // 000
    void* ptr160;                // 160
};
static_assert(offsetof(Obj_8ae790, ptr160) == 0x160, "ptr160 offset");

Vec_8ae790* Function2f0b70(void* a_source, Vec_8ae790* a_out);
void Function563180(void* a_target, const Vec_8ae790* a_vec, float a_amount);
void Function8ae790(Obj_8ae790* a_self, void* a_source);  // compared: 0x8ae790

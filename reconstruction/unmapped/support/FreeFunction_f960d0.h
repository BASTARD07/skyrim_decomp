// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf960d0, Vec4f960d0, Dataf960d0, f00, f04, f14, f18, f1C, f20, f30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec4f960d0
{
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(Vec4f960d0) == 0x10, "Vec4f960d0 size");

struct Dataf960d0
{
    std::uint32_t f00;
    Vec4f960d0 f04;
    std::uint32_t f14;
    std::uint32_t f18;
    std::uint32_t f1C;
    Vec4f960d0 f20;
    Vec4f960d0 f30;
};
static_assert(offsetof(Dataf960d0, f04) == 0x04, "Dataf960d0::f04 offset");
static_assert(offsetof(Dataf960d0, f14) == 0x14, "Dataf960d0::f14 offset");
static_assert(offsetof(Dataf960d0, f18) == 0x18, "Dataf960d0::f18 offset");
static_assert(offsetof(Dataf960d0, f1C) == 0x1C, "Dataf960d0::f1C offset");
static_assert(offsetof(Dataf960d0, f20) == 0x20, "Dataf960d0::f20 offset");
static_assert(offsetof(Dataf960d0, f30) == 0x30, "Dataf960d0::f30 offset");
static_assert(sizeof(Dataf960d0) == 0x40, "Dataf960d0 size");

void Functionf960d0(Dataf960d0* a_dst, const Dataf960d0* a_src);

// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Function1081860, Function105a8a0, Vec4_1081860, Src1081860, Dst1081860, f40, f50, f60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec4_1081860
{
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(Vec4_1081860) == 0x10, "Vec4_1081860 size");

struct Src1081860
{
    std::uint8_t unk00[0x40];
    Vec4_1081860 f40;
    Vec4_1081860 f50;
};
static_assert(offsetof(Src1081860, f40) == 0x40, "Src1081860::f40 offset");
static_assert(offsetof(Src1081860, f50) == 0x50, "Src1081860::f50 offset");

struct Dst1081860
{
    std::uint8_t unk00[0x50];
    Vec4_1081860 f50;
    Vec4_1081860 f60;
};
static_assert(offsetof(Dst1081860, f50) == 0x50, "Dst1081860::f50 offset");
static_assert(offsetof(Dst1081860, f60) == 0x60, "Dst1081860::f60 offset");

void Function105a8a0(Src1081860* a_src, Dst1081860* a_dst);
void Function1081860(Src1081860* a_src, Dst1081860* a_dst);

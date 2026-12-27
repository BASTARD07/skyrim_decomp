// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Vec3_56a600, BoxA_56a600, BoxB_56a600, ShapeA_56a600, ShapeB_56a600, Support5691d0, Support569300, x, y, z, unk00, box, offset, a_out, a_box, x, y, z, point: GUESS(low)
// Function56a600, Function56a730, Function56acc0, Function56adf0, a_first, a_second, a_direction: GUESS(low); that the functions give the point where
// two shapes' difference reaches furthest in a direction is a guess from the negated direction and the subtraction
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_56a600
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_56a600) == 0x0C, "Vec3_56a600 size");

// The two kinds of box; only their sizes are known here.
struct BoxA_56a600
{
    std::uint8_t unk00[0x24];  // 00
};

struct BoxB_56a600
{
    std::uint8_t unk00[0x28];  // 00
};

// A box of either kind with a segment along offset.
struct ShapeA_56a600
{
    std::uint32_t unk00;   // 00
    BoxA_56a600   box;     // 04
    Vec3_56a600   offset;  // 28
};
static_assert(offsetof(ShapeA_56a600, offset) == 0x28, "ShapeA_56a600::offset offset");

struct ShapeB_56a600
{
    std::uint32_t unk00;   // 00
    BoxB_56a600   box;     // 04
    Vec3_56a600   offset;  // 2C
};
static_assert(offsetof(ShapeB_56a600, offset) == 0x2C, "ShapeB_56a600::offset offset");

void Support5691d0(Vec3_56a600* a_out, const BoxA_56a600& a_box, const Vec3_56a600& a_direction);  // callee at 0x5691d0
void Support569300(Vec3_56a600* a_out, const BoxB_56a600& a_box, const Vec3_56a600& a_direction);  // callee at 0x569300

Vec3_56a600 Function56a600(const BoxA_56a600& a_first, const ShapeA_56a600& a_second, const Vec3_56a600& a_direction);  // compared: 0x56a600
Vec3_56a600 Function56a730(const BoxA_56a600& a_first, const ShapeB_56a600& a_second, const Vec3_56a600& a_direction);  // compared: 0x56a730
Vec3_56a600 Function56acc0(const BoxB_56a600& a_first, const ShapeA_56a600& a_second, const Vec3_56a600& a_direction);  // compared: 0x56acc0
Vec3_56a600 Function56adf0(const BoxB_56a600& a_first, const ShapeB_56a600& a_second, const Vec3_56a600& a_direction);  // compared: 0x56adf0

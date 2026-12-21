// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec314eed40, Vec214eed40, OriginHolder14eed40, g_origin14eed40, Function14eed40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec314eed40
{
    float x;  // +0x00
    float y;  // +0x04
    float z;  // +0x08
};
static_assert(sizeof(Vec314eed40) == 0xC, "Vec314eed40 size mismatch");

struct Vec214eed40
{
    float x;  // +0x00
    float y;  // +0x04
};
static_assert(sizeof(Vec214eed40) == 0x8, "Vec214eed40 size mismatch");

struct OriginHolder14eed40
{
    std::uint8_t unk00[0xA0];  // +0x00
    Vec314eed40 pos;           // +0xA0
};
static_assert(offsetof(OriginHolder14eed40, pos) == 0xA0, "OriginHolder14eed40::pos offset mismatch");

extern OriginHolder14eed40* g_origin14eed40;

void Function14eed40(const Vec314eed40* a_point, Vec214eed40* a_out);  // compared: 0x14eed40

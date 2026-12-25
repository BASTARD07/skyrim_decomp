// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15c4f70, ObjA15c4f70, ObjB15c4f70, Sub15c4f70, Rect15c4f70, flag9E, flag59, subB0, f08, f0C, x, y, w, h, unk00, unk5A, a_src, a_out, a_target: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjA15c4f70
{
    std::uint8_t unk00[0x9E];
    std::uint8_t flag9E;
};

static_assert(offsetof(ObjA15c4f70, flag9E) == 0x9E, "flag9E offset");

struct Sub15c4f70
{
    std::uint8_t unk00[0x8];
    float f08;
    float f0C;
};

static_assert(offsetof(Sub15c4f70, f08) == 0x8, "f08 offset");
static_assert(offsetof(Sub15c4f70, f0C) == 0xC, "f0C offset");

struct ObjB15c4f70
{
    std::uint8_t unk00[0x59];
    std::uint8_t flag59;
    std::uint8_t unk5A[0x56];
    Sub15c4f70* subB0;
};

static_assert(offsetof(ObjB15c4f70, flag59) == 0x59, "flag59 offset");
static_assert(offsetof(ObjB15c4f70, subB0) == 0xB0, "subB0 offset");

struct Rect15c4f70
{
    float x;
    float y;
    float w;
    float h;
};

static_assert(offsetof(Rect15c4f70, x) == 0x0, "x offset");
static_assert(offsetof(Rect15c4f70, y) == 0x4, "y offset");
static_assert(offsetof(Rect15c4f70, w) == 0x8, "w offset");
static_assert(offsetof(Rect15c4f70, h) == 0xC, "h offset");

Rect15c4f70* Function15c4f70(const ObjA15c4f70* a_src, Rect15c4f70* a_out, ObjB15c4f70* a_target);  // compared: 0x15c4f70

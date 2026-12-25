// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15e7420, Point15e7420, Node15e7420, x, y, unk00, unk14, parent, a_node, a_out, a_in: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Point15e7420
{
    float x;
    float y;
};

struct Node15e7420
{
    std::uint8_t unk00[0xC];
    float x;
    float y;
    std::uint8_t unk14[0x1C];
    Node15e7420* parent;
};

static_assert(offsetof(Point15e7420, x) == 0x0, "x offset");
static_assert(offsetof(Point15e7420, y) == 0x4, "y offset");
static_assert(offsetof(Node15e7420, x) == 0xC, "x offset");
static_assert(offsetof(Node15e7420, y) == 0x10, "y offset");
static_assert(offsetof(Node15e7420, parent) == 0x30, "parent offset");

Point15e7420* Function15e7420(const Node15e7420* a_node, Point15e7420* a_out, const Point15e7420* a_in);  // compared: 0x15e7420

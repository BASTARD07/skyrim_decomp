// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled here
// SPDX-License-Identifier: CC0-1.0
// Object15c4f70, Object15c4f70::Function15c4f70, Object15c4f70::flag9E, Object15c4f70::unk00: GUESS(low)
// Source15c4f70, Source15c4f70::width, Source15c4f70::height, Target15c4f70, Target15c4f70::flag59, Target15c4f70::source: GUESS(low)
// Point15c4f70, Point15c4f70::x, Point15c4f70::y, Extent15c4f70, Extent15c4f70::width, Extent15c4f70::height: GUESS(low)
// Rect15c4f70, Rect15c4f70::origin, Rect15c4f70::size, a_target: GUESS(low)
#pragma once

#include <cstdint>

// What is measured.
struct Source15c4f70
{
    std::uint8_t unk00[0x8];
    float        width;   // 08
    float        height;  // 0C
};

// The object handed in; its flag is cleared.
struct Target15c4f70
{
    std::uint8_t unk00[0x59];
    bool         flag59;  // 59
    std::uint8_t unk5A[0x56];
    Source15c4f70* source;  // B0
};

// A corner point.
struct Point15c4f70
{
    Point15c4f70() : x(0.0f), y(0.0f) {}

    float x;
    float y;
};

// A width and a height; a new one has only the width set.
struct Extent15c4f70
{
    Extent15c4f70() : width(0.0f) {}

    float width;
    float height;
};

// A placement: a point and an extent.
struct Rect15c4f70
{
    Point15c4f70  origin;  // 00
    Extent15c4f70 size;    // 08
};

// The object the function belongs to.
class Object15c4f70
{
public:
    Rect15c4f70 Function15c4f70(Target15c4f70* a_target);  // compared: 0x15c4f70

    std::uint8_t unk00[0x9E];
    bool         flag9E;  // 9E
};

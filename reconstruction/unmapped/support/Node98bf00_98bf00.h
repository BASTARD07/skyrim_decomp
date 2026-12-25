// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node98bf00, Point98bf00, Color98bf00, Links98bf00, a_other, blue, green, red, x, y, z, a_color, a_flag, a_position, a_radius, a_time, color, flag, item, links, next, position, radius, time: GUESS(low); item and next are named as in the merged FreeFunction_98bf50.h
#pragma once

#include <cstddef>
#include <cstdint>

// A place in the world.
struct Point98bf00
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// A color without an alpha channel.
struct Color98bf00
{
    // Starts black, like the merged NiColor of BSEffectShaderPropertyColorController_157c540.h.
    Color98bf00() : red(0.0f), green(0.0f), blue(0.0f) {}

    // Copies the three parts one by one.
    Color98bf00(const Color98bf00& a_other) : red(a_other.red), green(a_other.green), blue(a_other.blue) {}

    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

struct Node98bf00;

// What a node leads to; nothing at first.
struct Links98bf00
{
    // Starts with nothing.
    Links98bf00() : item(nullptr), next(nullptr) {}

    void*       item;  // 00
    Node98bf00* next;  // 08
};

// An entry of a linked list.
struct Node98bf00
{
    Node98bf00(const Point98bf00& a_position, const Color98bf00& a_color, float a_radius, float a_time, bool a_flag);  // compared: 0x98bf00

    Point98bf00 position;  // 00
    Color98bf00 color;     // 0C
    float       radius;    // 18
    float       time;      // 1C
    bool        flag;      // 20
    Links98bf00 links;     // 28
};
static_assert(offsetof(Node98bf00, links) == 0x28, "Node98bf00::links offset");

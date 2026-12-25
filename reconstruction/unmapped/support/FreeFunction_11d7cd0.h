// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/support/FreeFunction_1203bc0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// path, start, end, total, span, first, last, delta, beginFraction, endFraction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Function11d7cd0: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// Path_11d7cd0, SmallPathNodes_11d7cd0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// segmentLength, length, points, local, inlined, nodes, count, heap, position, x, y, a, b, i, next, capacity: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// PathNode_11d7cd0, Point2_11d7cd0, data, unk08, unk00, epsilon: GUESS(low)
// Obj_1203bc0, Function1203bc0: from unmapped/support/FreeFunction_1203bc0.h, labelled there
#pragma once

#include <cmath>
#include <cstdint>

#include "FreeFunction_1203bc0.h"

// What the code uses of Point2: x and y.
struct Point2_11d7cd0
{
    // Stores the two coordinates.
    Point2_11d7cd0(float a, float b) : x(a), y(b)
    {}
    // Difference of two points.
    Point2_11d7cd0 operator-(const Point2_11d7cd0& b) const
    {
        return Point2_11d7cd0(x - b.x, y - b.y);
    }
    // Distance from the origin.
    float length() const
    {
        return sqrtf(x * x + y * y);
    }

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(Point2_11d7cd0) == 0x8, "Point2_11d7cd0 size");

// What the code uses of PathNode: position; the unknown members only keep the places.
struct PathNode_11d7cd0
{
    Point2_11d7cd0 position;   // 00
    std::uint32_t  unk08[12];  // 08
};
static_assert(sizeof(PathNode_11d7cd0) == 0x38, "PathNode_11d7cd0 size");

// What the code uses of SmallPathNodes: local, nodes and count; the unknown members only keep the places.
struct SmallPathNodes_11d7cd0
{
    // The nodes: in the object when the local flag is set, else in the separate block.
    const PathNode_11d7cd0* data() const
    {
        return local ? reinterpret_cast<const PathNode_11d7cd0*>(nodes.inlined) : nodes.heap;
    }
    // Node at an index.
    const PathNode_11d7cd0& operator[](std::uint32_t i) const
    {
        return data()[i];
    }

    std::uint32_t                                                                       capacity : 31;  // 00, bit 0
    std::uint32_t                                                                       local : 1;      // 03, bit 7
    union { PathNode_11d7cd0 *heap; std::uint8_t inlined[sizeof(PathNode_11d7cd0) * 2]; } nodes;          // 08
    std::uint32_t                                                                       count;          // 78
};
static_assert(sizeof(SmallPathNodes_11d7cd0) == 0x80, "SmallPathNodes_11d7cd0 size");

// What the code uses of Path: points; the unknown members only keep the places.
struct Path_11d7cd0
{
    // Node at an index.
    const PathNode_11d7cd0& operator[](std::uint32_t i) const
    {
        return points[i];
    }
    // Distance between two nodes.
    float segmentLength(std::uint32_t i, std::uint32_t next) const
    {
        const PathNode_11d7cd0& a = (*this)[i];
        const PathNode_11d7cd0& b = (*this)[next];
        return (b.position - a.position).length();
    }

    std::uint64_t          unk00;   // 00
    SmallPathNodes_11d7cd0 points;  // 08
};

// Length of the path between two fractional node positions.
float Function11d7cd0(const Path_11d7cd0& path, float start, float end);

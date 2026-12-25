// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathWalk, Mesh124ccd0, Path124ccd0, Step124ccd0, Triangle124ccd0, GetHighestLevel, GetLevel, flags, highest, i, mesh, path, stepCount, steps, triangle, triangleCount, triangles, unk00, unk02, unk38, unk44, unk48, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Triangle124ccd0
{
    // Gives the three bits from bit 13 on.
    std::uint32_t GetLevel() const { return (flags >> 13) & 7; }

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t flags;       // 0C
};
static_assert(sizeof(Triangle124ccd0) == 0x10, "Triangle124ccd0 size");

struct Mesh124ccd0
{
    std::uint8_t unk00[0x28];  // 00
    Triangle124ccd0*  triangles;    // 28
};
static_assert(offsetof(Mesh124ccd0, triangles) == 0x28, "Mesh124ccd0::triangles offset");

// The second kind of step has more than the triangle.
struct Step124ccd0
{
    std::uint16_t triangle;    // 00
    std::uint16_t unk02[5];    // 02
};
static_assert(sizeof(Step124ccd0) == 0xC, "Step124ccd0 size");

struct Path124ccd0
{
    std::uint8_t   unk00[0x30];  // 00
    std::uint16_t* triangles;    // 30
    std::uint64_t  unk38;        // 38
    std::uint32_t  triangleCount;  // 40
    std::uint32_t  unk44;        // 44
    Step124ccd0*        steps;        // 48
    std::uint64_t  unk50;        // 50
    std::uint32_t  stepCount;    // 58
};
static_assert(offsetof(Path124ccd0, stepCount) == 0x58, "Path124ccd0::stepCount offset");

class PathWalk
{
public:
    // Gives the highest level of the triangles on the path.
    std::uint32_t GetHighestLevel() const;  // compared: 0x124ccd0

    std::uint8_t         unk00[0x40];  // 00
    const Mesh124ccd0*   mesh;         // 40
    std::uint64_t        unk48;        // 48
    const Path124ccd0*   path;         // 50
};
static_assert(offsetof(PathWalk, path) == 0x50, "PathWalk::path offset");

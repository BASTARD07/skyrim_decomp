// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8c9a50, Point3_8c9a50, PointArray_8c9a50, PathData_8c9a50, BGSSaveGameBuffer_8c9a50: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Point3_8c9a50
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_8c9a50) == 0x0C, "Point3_8c9a50 size");

struct PointArray_8c9a50
{
    Point3_8c9a50* data00;      // 00
    std::uint32_t  capacity08;  // 08
    std::uint32_t  unk0C;       // 0C
    std::uint32_t  size10;      // 10
    std::uint32_t  unk14;       // 14
};
static_assert(offsetof(PointArray_8c9a50, size10) == 0x10, "PointArray_8c9a50::size10 offset");
static_assert(sizeof(PointArray_8c9a50) == 0x18, "PointArray_8c9a50 size");

struct PathData_8c9a50
{
    std::uint32_t     handle00;  // 00
    std::uint32_t     unk04;     // 04
    std::uint64_t     unk08;     // 08
    PointArray_8c9a50 points10;  // 10
    Point3_8c9a50     endPos28;  // 28
};
static_assert(offsetof(PathData_8c9a50, points10) == 0x10, "PathData_8c9a50::points10 offset");
static_assert(offsetof(PathData_8c9a50, endPos28) == 0x28, "PathData_8c9a50::endPos28 offset");

struct BGSSaveGameBuffer_8c9a50
{
    void SaveHandle(const std::uint32_t* a_handle, std::uint32_t a_flag);                       // external: 0x442be0
    void SaveCount(std::uint32_t a_count);                                                      // external: 0x639cd0
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize,
        std::uint32_t a_flag);                                                                  // external: 0x639f00
};

void Function8c9a50(const PathData_8c9a50* a_data, BGSSaveGameBuffer_8c9a50* a_buf);  // compared: 0x8c9a50

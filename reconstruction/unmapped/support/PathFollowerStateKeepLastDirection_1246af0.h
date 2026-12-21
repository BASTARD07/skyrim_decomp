// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathFollowerStateKeepLastDirection, PathFollowerStateKeepLastDirection::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// PathFollowerStateBase1246af0, Vec3_1246af0, g_defaultVec1246af0, x, y, z, dir, field14, field18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1246af0;
extern const Vec3_1246af0 g_defaultVec1246af0;

struct Vec3_1246af0
{
    Vec3_1246af0();

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_1246af0) == 0x0C, "Vec3_1246af0 size");

inline Vec3_1246af0::Vec3_1246af0() :
    x(g_defaultVec1246af0.x),
    y(g_defaultVec1246af0.y),
    z(g_defaultVec1246af0.z)
{
}

class PathFollowerStateBase1246af0
{
public:
    PathFollowerStateBase1246af0();
    virtual ~PathFollowerStateBase1246af0();  // 00
};
static_assert(sizeof(PathFollowerStateBase1246af0) == 0x08, "PathFollowerStateBase1246af0 size");

class PathFollowerStateKeepLastDirection : public PathFollowerStateBase1246af0
{
public:
    PathFollowerStateKeepLastDirection();  // compared: 0x1246af0

    Vec3_1246af0 dir;       // 08
    std::uint32_t field14;  // 14
    std::uint64_t field18;  // 18
};
static_assert(offsetof(PathFollowerStateKeepLastDirection, dir) == 0x08, "dir offset");
static_assert(offsetof(PathFollowerStateKeepLastDirection, field14) == 0x14, "field14 offset");
static_assert(offsetof(PathFollowerStateKeepLastDirection, field18) == 0x18, "field18 offset");
static_assert(sizeof(PathFollowerStateKeepLastDirection) == 0x20, "PathFollowerStateKeepLastDirection size");

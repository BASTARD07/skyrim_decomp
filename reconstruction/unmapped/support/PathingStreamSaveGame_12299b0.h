// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// PathingStreamSaveGame, PathingStreamSaveGame::sub_141114600: CRASHLOGGER_PDB(59818@2026.10.24)
// PathPoint3, PathPointData, WriteFloat, WriteUInt32, VSlot02, VSlot03, points, pointCount, trailingValue, x, y, z, a_data, a_value, unk08, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(PathPoint3) == 0x0C, "PathPoint3 size");

struct PathPointData
{
    PathPoint3*   points;         // 00
    std::uint64_t unk08;          // 08
    std::uint32_t pointCount;     // 10
    std::uint8_t  unk14[0x14];    // 14
    std::uint32_t trailingValue;  // 28
};
static_assert(offsetof(PathPointData, points) == 0x00, "PathPointData::points offset");
static_assert(offsetof(PathPointData, pointCount) == 0x10, "PathPointData::pointCount offset");
static_assert(offsetof(PathPointData, trailingValue) == 0x28, "PathPointData::trailingValue offset");

// Serializes a point array and trailing 32-bit value to a pathing save-game stream.
class PathingStreamSaveGame
{
public:
    virtual ~PathingStreamSaveGame();              // 00
    virtual void WriteFloat(float a_value);        // 01 (+0x08)
    virtual void VSlot02();                        // 02 (+0x10)
    virtual void VSlot03();                        // 03 (+0x18)
    virtual void WriteUInt32(std::uint32_t a_value);  // 04 (+0x20)

    void sub_141114600(const PathPointData* a_data);  // compared: 0x12299b0
};

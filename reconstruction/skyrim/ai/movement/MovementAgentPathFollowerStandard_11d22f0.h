// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerStandard, MovementAgentPathFollowerStandard::Function11d22f0: GUESS(low); the class view and the 0x128, 0x90 and 0xA0 offsets are read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// One point of the followed path: 0x48 bytes, with the point's data pointer at 0x30.
struct PathPoint
{
    std::uint8_t unk00[0x30];
    void*        data;  // 30
    std::uint8_t unk38[0x10];
};
static_assert(sizeof(PathPoint) == 0x48, "path point stride from the listing");

// The point storage the follower searches: the point array at 0x90, its count at 0xA0.
struct PathPointArray
{
    std::uint8_t  unk00[0x90];
    PathPoint*    data;   // 90
    std::uint8_t  unk98[0x08];
    std::uint32_t count;  // A0
};
static_assert(offsetof(PathPointArray, data) == 0x90, "point array offset");
static_assert(offsetof(PathPointArray, count) == 0xA0, "point count offset");

class MovementAgentPathFollowerStandard
{
public:
    // Returns the first index at or after start + 1 whose point carries data, or -1.
    std::uint32_t Function11d22f0(std::uint32_t start);  // compared: 0x11d22f0

    std::uint8_t    unk00[0x128];
    PathPointArray* points;  // 128
};
static_assert(offsetof(MovementAgentPathFollowerStandard, points) == 0x128, "point storage offset");

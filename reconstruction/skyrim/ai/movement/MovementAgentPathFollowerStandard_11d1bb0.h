// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerStandard, MovementAgentPathFollowerStandard::Function11d1bb0, MovementAgentPathFollowerStandard::state, MovementAgentPathFollowerStandard::unk10, MovementAgentPathFollowerStandard::path, MovementAgentPathFollowerStandard::settings: GUESS(low)
// PathSegment, PathData, PathData::segments, PathData::unk8C, PathData::count, PathData::unk80, PathData::finished, FollowSettings, FollowSettings::speed, Function11d6ac0, Function1204080: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct PathSegment
{
    std::uint8_t unk00[0x48];  // 00
};
static_assert(sizeof(PathSegment) == 0x48, "PathSegment size");

struct PathData
{
    std::uint8_t unk00[0x80];  // 00
    std::int32_t unk80;  // 80
    std::uint8_t unk84[0x08];  // 84
    std::int32_t unk8C;  // 8C
    PathSegment* segments;  // 90
    std::uint8_t unk98[0x08];  // 98
    std::uint32_t count;  // A0
    std::uint8_t unkA4[0x04];  // A4
    bool finished;  // A8
};
static_assert(offsetof(PathData, unk80) == 0x80, "unk80 offset");
static_assert(offsetof(PathData, unk8C) == 0x8C, "unk8C offset");
static_assert(offsetof(PathData, segments) == 0x90, "segments offset");
static_assert(offsetof(PathData, count) == 0xA0, "count offset");
static_assert(offsetof(PathData, finished) == 0xA8, "finished offset");

struct FollowSettings
{
    std::uint8_t unk00[0x90];  // 00
    float speed;  // 90
};
static_assert(offsetof(FollowSettings, speed) == 0x90, "speed offset");

struct FollowTarget;

// guess: applies a speed to the target
float Function11d6ac0(FollowTarget* a_target, float a_speed);
// guess: tests a condition without arguments
bool Function1204080();

class MovementAgentPathFollowerStandard
{
public:
    float Function11d1bb0();  // compared: 0x11d1bb0

    std::uint8_t unk00[0x10];  // 00
    FollowTarget* unk10;  // 10
    std::uint8_t unk18[0x100];  // 18
    std::int32_t state;  // 118
    std::uint8_t unk11C[0x04];  // 11C
    FollowSettings* settings;  // 120
    PathData* path;  // 128
};
static_assert(offsetof(MovementAgentPathFollowerStandard, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, state) == 0x118, "state offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, settings) == 0x120, "settings offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, path) == 0x128, "path offset");

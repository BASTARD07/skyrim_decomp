// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerStandard: CRASHLOGGER_PDB(59818@2026.10.24)
// PathFollowPoint3, PathFollowOutput, PathFollowActorInterface, gZeroFollowPoint, GetMaxSpeed, ComputePathPoint, ApplyPathPoint, ComputeTargetPosition, x, y, z, flags, position, field10, field14, unk00, actorInterface: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct PathFollowPoint3
{
    PathFollowPoint3() = default;
    PathFollowPoint3(const PathFollowPoint3& other)
        : x(other.x)
        , y(other.y)
        , z(other.z)
    {
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(PathFollowPoint3) == 0x0C, "PathFollowPoint3 size");

extern PathFollowPoint3 gZeroFollowPoint;

struct PathFollowOutput
{
    PathFollowOutput()
        : flags(0)
        , position(gZeroFollowPoint)
        , field10(0.0f)
        , field14(FLT_MAX)
    {
    }

    std::uint32_t flags;
    PathFollowPoint3 position;
    float field10;
    float field14;
};
static_assert(offsetof(PathFollowOutput, flags) == 0x00, "PathFollowOutput::flags offset");
static_assert(offsetof(PathFollowOutput, position) == 0x04, "PathFollowOutput::position offset");
static_assert(offsetof(PathFollowOutput, field10) == 0x10, "PathFollowOutput::field10 offset");
static_assert(offsetof(PathFollowOutput, field14) == 0x14, "PathFollowOutput::field14 offset");
static_assert(sizeof(PathFollowOutput) == 0x18, "PathFollowOutput size");

class PathFollowActorInterface
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual float GetMaxSpeed();  // vtable +0x68
};

void ApplyPathPoint(PathFollowOutput* output, void* arg1, void* arg2, float speed, void* arg3);

class MovementAgentPathFollowerStandard
{
public:
    bool ComputePathPoint(PathFollowOutput* output);
    bool ComputeTargetPosition(void* arg1, void* arg2, void* arg3);  // compared: 0x11d2170

    std::uint8_t unk00[0x10];
    PathFollowActorInterface* actorInterface;
};
static_assert(offsetof(MovementAgentPathFollowerStandard, actorInterface) == 0x10, "MovementAgentPathFollowerStandard::actorInterface offset");

// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// MovementPlannerAgentKeepOffset, MovementPlannerAgentKeepOffset::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// KeepOffsetVec3, KeepOffsetSubObj, KeepOffsetBase, KeepOffsetIface18, KeepOffsetIface20, Iface18Slot00, g_nullActorHandle, g_zeroOffsetVec, x, y, z, targetRef, subObj, targetHandle, targetOffset, targetAngle, field54, field58, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct KeepOffsetVec3
{
    KeepOffsetVec3(const KeepOffsetVec3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(KeepOffsetVec3) == 0x0C, "KeepOffsetVec3 size");

extern std::uint32_t  g_nullActorHandle;  // external: 0x219e55c
extern KeepOffsetVec3 g_zeroOffsetVec;    // external: 0x331c458

struct KeepOffsetSubObj
{
    KeepOffsetSubObj();  // external: 0xce3230

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(KeepOffsetSubObj) == 0x08, "KeepOffsetSubObj size");

class KeepOffsetBase
{
public:
    KeepOffsetBase();           // external: 0x1226620
    virtual ~KeepOffsetBase();  // external: 0x1226660

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(KeepOffsetBase) == 0x18, "KeepOffsetBase size");

class KeepOffsetIface18
{
public:
    virtual void Iface18Slot00() = 0;  // 00
};
static_assert(sizeof(KeepOffsetIface18) == 0x08, "KeepOffsetIface18 size");

class KeepOffsetIface20
{
public:
    virtual ~KeepOffsetIface20();  // external: 0x7a8d80
};
static_assert(sizeof(KeepOffsetIface20) == 0x08, "KeepOffsetIface20 size");

// Movement planner agent maintaining a target offset and angle relative to an actor handle.
class MovementPlannerAgentKeepOffset
    : public KeepOffsetBase,
      public KeepOffsetIface18,
      public KeepOffsetIface20
{
public:
    MovementPlannerAgentKeepOffset();           // compared: 0x7a84d0
    ~MovementPlannerAgentKeepOffset() override; // 00
    void Iface18Slot00() override;

    void*            targetRef;     // 28
    KeepOffsetSubObj subObj;        // 30
    std::uint32_t    targetHandle;  // 38
    KeepOffsetVec3   targetOffset;  // 3C
    KeepOffsetVec3   targetAngle;   // 48
    std::uint32_t    field54;       // 54
    std::uint32_t    field58;       // 58
};
static_assert(offsetof(MovementPlannerAgentKeepOffset, targetRef) == 0x28, "MovementPlannerAgentKeepOffset::targetRef offset");
static_assert(offsetof(MovementPlannerAgentKeepOffset, subObj) == 0x30, "MovementPlannerAgentKeepOffset::subObj offset");
static_assert(offsetof(MovementPlannerAgentKeepOffset, targetHandle) == 0x38, "MovementPlannerAgentKeepOffset::targetHandle offset");
static_assert(offsetof(MovementPlannerAgentKeepOffset, targetOffset) == 0x3C, "MovementPlannerAgentKeepOffset::targetOffset offset");
static_assert(offsetof(MovementPlannerAgentKeepOffset, targetAngle) == 0x48, "MovementPlannerAgentKeepOffset::targetAngle offset");
static_assert(offsetof(MovementPlannerAgentKeepOffset, field54) == 0x54, "MovementPlannerAgentKeepOffset::field54 offset");

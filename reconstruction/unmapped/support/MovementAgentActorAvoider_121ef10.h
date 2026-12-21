// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// MovementAgentActorAvoider, MovementAgentActorAvoider::sub_14110A730: CRASHLOGGER_PDB(59818@2026.10.24)
// Vec3, AvoidanceTarget, InterfaceName, PathingQueryInterface, InterfaceRegistry, ActorRadiusProvider, g_zeroVec, g_pathingInterfaceName, g_radiusScale, IsWithinAvoidanceRadius, GetInterface, QueryPosition, GetRadius, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, x, y, z, pos, unk0C, radius, unk00, unk08, actorState, unk18, registry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3
{
    Vec3(const Vec3& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {}

    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
};
static_assert(sizeof(Vec3) == 0x0C, "Vec3 size");

extern const Vec3 g_zeroVec;
extern const float g_radiusScale;

struct InterfaceName
{
    std::uint8_t unk00[0x08];
};

extern const InterfaceName g_pathingInterfaceName;

struct AvoidanceTarget
{
    Vec3 pos;                  // 0x00
    std::uint8_t unk0C[0x24];  // 0x0C
    float radius;              // 0x30
};
static_assert(offsetof(AvoidanceTarget, radius) == 0x30, "radius offset");

class PathingQueryInterface
{
public:
    virtual ~PathingQueryInterface();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual bool QueryPosition(const AvoidanceTarget* a_target, float* a_time, Vec3* a_pos, Vec3* a_vel);  // 0x70
};

class InterfaceRegistry
{
public:
    virtual ~InterfaceRegistry();
    virtual void Slot01();
    virtual void Slot02();
    virtual PathingQueryInterface* GetInterface(const InterfaceName& a_name);  // 0x18
};

class ActorRadiusProvider
{
public:
    virtual ~ActorRadiusProvider();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual float GetRadius();  // 0x50
};

class MovementAgentActorAvoider
{
public:
    virtual ~MovementAgentActorAvoider();

    bool IsWithinAvoidanceRadius(const AvoidanceTarget* a_target);  // compared: 0x121ef10

    std::uint8_t unk08[0x08];         // 0x08
    ActorRadiusProvider* actorState;  // 0x10
    std::uint8_t unk18[0x20];         // 0x18
    InterfaceRegistry* registry;      // 0x38
};
static_assert(offsetof(MovementAgentActorAvoider, actorState) == 0x10, "actorState offset");
static_assert(offsetof(MovementAgentActorAvoider, registry) == 0x38, "registry offset");

// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NiPSysCollider, NiPSysCollider::Func38_140D287E0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3_fc1f30, SpawnModifier_fc1f30, ParticleData_fc1f30, ColliderManager_fc1f30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3_fc1f30
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_fc1f30) == 0x0C, "NiPoint3_fc1f30 size");

struct ColliderManager_fc1f30
{
    std::uint8_t unk00[0x20];  // 00
    void*        target;       // 20
};
static_assert(offsetof(ColliderManager_fc1f30, target) == 0x20, "target offset");

class SpawnModifier_fc1f30
{
public:
    virtual ~SpawnModifier_fc1f30();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void SpawnParticles(ColliderManager_fc1f30* a_manager, float a_time, std::uint16_t a_index, void* a_target, NiPoint3_fc1f30* a_velocities, void* a_context);  // 150
};

class ParticleData_fc1f30
{
public:
    virtual ~ParticleData_fc1f30();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void RemoveParticle(std::uint16_t a_index);  // 138
};

class NiPSysCollider
{
public:
    virtual ~NiPSysCollider();

    void Func38_140D287E0(float a_time, ParticleData_fc1f30* a_data, std::uint16_t a_index, NiPoint3_fc1f30* a_velocities, void* a_unused, void* a_context);  // compared: 0xfc1f30

    std::uint8_t            unk08[0x0C];     // 08
    bool                    spawnOnCollide;  // 14
    bool                    dieOnCollide;    // 15
    SpawnModifier_fc1f30*   spawnModifier;   // 18
    NiPoint3_fc1f30         collisionVel;    // 20
    float                   collisionTime;   // 2C
    ColliderManager_fc1f30* parent;          // 30
};
static_assert(offsetof(NiPSysCollider, spawnOnCollide) == 0x14, "spawnOnCollide offset");
static_assert(offsetof(NiPSysCollider, dieOnCollide) == 0x15, "dieOnCollide offset");
static_assert(offsetof(NiPSysCollider, spawnModifier) == 0x18, "spawnModifier offset");
static_assert(offsetof(NiPSysCollider, collisionVel) == 0x20, "collisionVel offset");
static_assert(offsetof(NiPSysCollider, collisionTime) == 0x2C, "collisionTime offset");
static_assert(offsetof(NiPSysCollider, parent) == 0x30, "parent offset");

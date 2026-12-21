// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BSMasterParticleSystem, BSMasterParticleSystem::ctor, NiNode: CRASHLOGGER_PDB(59818@2026.10.24)
// ParticleArrayStorage, ParticleArrayTail, ParticleArray, emitters, particles, index, unk15C, unk160, maxEmitterObj, maxParticlesPerFrame, destroyWhenNotInUse, storage, tail, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode
{
public:
    explicit NiNode(std::uint16_t a_children);  // external: 0xee1940
    virtual ~NiNode();                          // external: 0xee19d0

    std::uint8_t unk08[0x120];  // 08
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

struct ParticleArrayStorage
{
    ParticleArrayStorage();   // external: 0xce0cb0
    ~ParticleArrayStorage();  // external: 0xce0f30

    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(ParticleArrayStorage) == 0x10, "ParticleArrayStorage size");

struct ParticleArrayTail
{
    ParticleArrayTail();  // external: 0xce0970

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(ParticleArrayTail) == 0x08, "ParticleArrayTail size");

struct ParticleArray
{
    ParticleArray() {}
    ~ParticleArray();  // external: 0x222980

    ParticleArrayStorage storage;  // 00
    ParticleArrayTail    tail;     // 10
};
static_assert(sizeof(ParticleArray) == 0x18, "ParticleArray size");

// Scene node coordinating pooled emitter and particle arrays with default capacity and flag fields.
class BSMasterParticleSystem : public NiNode
{
public:
    BSMasterParticleSystem();  // compared: 0xffb520
    ~BSMasterParticleSystem() override;

    ParticleArray emitters;              // 128
    ParticleArray particles;             // 140
    std::int32_t  index;                 // 158
    std::uint32_t unk15C;                // 15C
    std::uint16_t unk160;                // 160
    std::uint16_t maxEmitterObj;         // 162
    std::uint16_t maxParticlesPerFrame;  // 164
    bool          destroyWhenNotInUse;   // 166
};
static_assert(offsetof(BSMasterParticleSystem, emitters) == 0x128, "BSMasterParticleSystem::emitters offset");
static_assert(offsetof(BSMasterParticleSystem, particles) == 0x140, "BSMasterParticleSystem::particles offset");
static_assert(offsetof(BSMasterParticleSystem, index) == 0x158, "BSMasterParticleSystem::index offset");
static_assert(offsetof(BSMasterParticleSystem, unk15C) == 0x15C, "BSMasterParticleSystem::unk15C offset");
static_assert(offsetof(BSMasterParticleSystem, unk160) == 0x160, "BSMasterParticleSystem::unk160 offset");
static_assert(offsetof(BSMasterParticleSystem, maxEmitterObj) == 0x162, "BSMasterParticleSystem::maxEmitterObj offset");
static_assert(offsetof(BSMasterParticleSystem, maxParticlesPerFrame) == 0x164, "BSMasterParticleSystem::maxParticlesPerFrame offset");
static_assert(offsetof(BSMasterParticleSystem, destroyWhenNotInUse) == 0x166, "BSMasterParticleSystem::destroyWhenNotInUse offset");

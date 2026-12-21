// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// bhkWorld, bhkWorld::sub_140DA54F0, BSReadWriteLock, BSReadWriteLock::LockForRead, BSReadWriteLock::UnlockForRead: CRASHLOGGER_PDB(59818@2026.10.24)
// WorldBounds, WorldBoundsSource, WorldLockTarget, WorldReadLockGuard, g_worldLockEnabled, g_defaultWorldBounds, GetWorldBounds, GetBoundsSource, GetLockTarget, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26: GUESS(low)
// unk00, bounds20, unk08, worldLock, lockOwner, target, lockMode, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSReadWriteLock
{
    void LockForRead();
    void UnlockForRead();

    std::uint8_t unk00[0x08];  // 0x00
};
static_assert(sizeof(BSReadWriteLock) == 0x08, "BSReadWriteLock size");

struct WorldBounds
{
    std::uint8_t unk00[0x10];  // 0x00
};

extern const WorldBounds g_defaultWorldBounds;
extern bool g_worldLockEnabled;

struct WorldBoundsSource
{
    std::uint8_t unk00[0x20];  // 0x00
    WorldBounds bounds20;      // 0x20
};
static_assert(offsetof(WorldBoundsSource, bounds20) == 0x20, "bounds20 offset");

class bhkWorld;

struct WorldLockTarget
{
    std::uint8_t unk00[0x430];  // 0x000
    bhkWorld* lockOwner;        // 0x430
};
static_assert(offsetof(WorldLockTarget, lockOwner) == 0x430, "lockOwner offset");

class bhkWorld
{
public:
    virtual ~bhkWorld();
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
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual WorldBoundsSource* GetBoundsSource();  // 0x138
    virtual WorldLockTarget* GetLockTarget();      // 0x140

    const WorldBounds* GetWorldBounds();  // compared: 0x1049b50

    std::uint8_t unk08[0xC590];  // 0x0008
    BSReadWriteLock worldLock;   // 0xC598
};
static_assert(offsetof(bhkWorld, worldLock) == 0xC598, "worldLock offset");

struct WorldReadLockGuard
{
    explicit WorldReadLockGuard(WorldLockTarget* a_target) :
        target(a_target),
        lockMode(0)
    {
        if (target != nullptr && target->lockOwner != nullptr && g_worldLockEnabled) {
            target->lockOwner->worldLock.LockForRead();
        }
    }

    ~WorldReadLockGuard()
    {
        if (target != nullptr && target->lockOwner != nullptr && g_worldLockEnabled) {
            target->lockOwner->worldLock.UnlockForRead();
        }
    }

    WorldLockTarget* target;  // 0x00
    std::uint32_t lockMode;   // 0x08
    std::uint32_t unk0C;      // 0x0C
};
static_assert(offsetof(WorldReadLockGuard, lockMode) == 0x08, "lockMode offset");
static_assert(sizeof(WorldReadLockGuard) == 0x10, "WorldReadLockGuard size");

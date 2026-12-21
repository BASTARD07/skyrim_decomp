// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRigidBody, bhkWorld, hkpRigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRigidBody::setActivated: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpRigidBody::Activate, hkpRigidBody::Deactivate: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkWorldLock, bhkWorldWriteLockGuard, worldLock, referencedObject, LockForWrite,
// UnlockForWrite, GetWorld, isWrite, unknown08, unknown00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct bhkWorldLock
{
    void LockForWrite();    // external: 0x104fce0
    void UnlockForWrite();  // external: 0x104fd00
};

struct bhkWorld
{
    std::uint8_t unknown00[0x430];  // 000
    bhkWorldLock* worldLock;        // 430
};
static_assert(offsetof(bhkWorld, worldLock) == 0x430, "bhkWorld::worldLock offset");

struct bhkWorldWriteLockGuard
{
    bhkWorld* world;        // 00
    std::uint32_t isWrite;  // 08
    std::uint32_t pad0C;    // 0C

    explicit bhkWorldWriteLockGuard(bhkWorld* a_world)
        : world(a_world)
        , isWrite(1U)
    {
        if (world != nullptr && world->worldLock != nullptr) {
            world->worldLock->LockForWrite();
        }
    }

    ~bhkWorldWriteLockGuard()
    {
        if (world != nullptr && world->worldLock != nullptr) {
            world->worldLock->UnlockForWrite();
        }
    }
};
static_assert(sizeof(bhkWorldWriteLockGuard) == 0x10, "bhkWorldWriteLockGuard size");

struct hkpRigidBody
{
    void Activate();    // external: 0xb4aff0
    void Deactivate();  // external: 0xb4b0c0
};

class bhkRigidBody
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
    virtual void Slot27();
    virtual bhkWorld* GetWorld();  // slot 40 (+0x140)

    void setActivated(bool a_activate);  // compared: 0x1058cd0

    std::uint8_t unknown08[0x08];    // 08
    hkpRigidBody* referencedObject;  // 10
};
static_assert(offsetof(bhkRigidBody, referencedObject) == 0x10, "bhkRigidBody::referencedObject offset");

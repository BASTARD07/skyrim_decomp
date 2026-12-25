// Source exposure: mixed (sibling symbol map; the pinned image listing; community declarations; CrashLogger PDB names; merged units; sibling sources).
// Code origin: original reconstruction from the pinned image listing, except the lock guard and operator delete, which follow merged units; the sibling destructor cited below is a different body and nothing was adapted from it.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WorldLock follows the merged bshavok/bhkRigidBody.h, its constructor argument the merged bshavok/BhkCharRigidBodyController_109b570.cpp; bhkCharRigidBodyController::operator delete follows the merged bshavok/BhkCharProxyController_1099420.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_9_f4.cpp:268
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_2_f5_mbstalignedheaparrayallocator-bstarray-hkmaskalign-hkmasktocmpfdat142e43890.cpp:753 resembles bhkCharacterController::GetWorld (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject, NiPointer: declared and labelled in gamebryo/nimain/NiPointer.h
// MemoryManager: declared and labelled in bscore/MemoryManager.h
// bhkCharacterController, bhkCharacterController::GetWorldImpl, bhkCharRigidBodyController, hkpCharacterRigidBodyListener, hkpCharacterRigidBody, hkpCharacterRigidBody::listener, charRigidBody: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial views
// bhkSerializable, bhkSerializable::GetWorld1, bhkSerializable::GetWorld2, bhkWorld, bhkCharacterRigidBody, bhkRefObject::referencedObject, bhkRigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ahkpWorld, ahkpWorld::userData, bhkCharacterRigidBody::~bhkCharacterRigidBody, bhkCharacterPointCollector, rigidBody, unk28, ignoredCollisionStartCollector: CRASHLOGGER_PDB(59818@2026.10.24); there the last three are members of the character body
// hkpCharacterRigidBody::sub_140ABA2D0: CRASHLOGGER_PDB(59818@2026.10.24); there a member of ahkpCharacterRigidBody
// LockForRead, UnlockForRead, LockForWrite, UnlockForWrite: SYMBOLS(tesv-2013-map)
// WorldLock, WorldLock::world, WorldLock::mode, WorldLockMode, kRead, kWrite, kReleased, a_mode, owner, wrapper, unk000, unk00, bhkCharacterController::GetWorld, unk08, unk010, unk18, a_owner, a_ptr, body, physics, lock, Slot02 to Slot26: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

class ahkpWorld;
class hkpCharacterRigidBodyListener;

// A serializable physics object; the virtual functions of its bases are placeholders.
class bhkSerializable : public NiRefObject
{
public:
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
    virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25();
    virtual void Slot26();
    virtual ahkpWorld* GetWorld1();  // 27
    virtual ahkpWorld* GetWorld2();  // 28
};

// The engine's physics world; partial view.
class bhkWorld : public bhkSerializable
{
public:
    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

// The physics library's world with the link to its engine wrapper; partial view.
class ahkpWorld
{
public:
    std::uint8_t unk000[0x430];  // 000
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "userData offset");

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds a physics world's lock for the length of a scope; without a world nothing is locked.
class WorldLock
{
public:
    WorldLock(bhkWorld* a_owner, WorldLockMode a_mode) : mode(a_mode)
    {
        if (a_owner) {
            world = a_owner->GetWorld2();
            if (world) {
                bhkWorld* owner = world->userData;
                if (mode == WorldLockMode::kRead) {
                    if (owner) {
                        owner->LockForRead();
                    }
                } else {
                    if (owner) {
                        owner->LockForWrite();
                    }
                }
            }
        } else {
            world = nullptr;
        }
    }

    ~WorldLock()
    {
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};

// The physics library's character body; partial view.
class hkpCharacterRigidBody
{
public:
    // guess: detaches the listener.
    void sub_140ABA2D0();  // callee at 0xb988c0

    std::uint64_t                  unk00[5];  // 00
    hkpCharacterRigidBodyListener* listener;  // 28
};
static_assert(offsetof(hkpCharacterRigidBody, listener) == 0x28, "listener offset");

// The engine wrapper of a character body; partial view.
class bhkCharacterRigidBody : public bhkSerializable
{
public:
    ~bhkCharacterRigidBody() override;  // callee at 0x10df090

    hkpCharacterRigidBody* referencedObject;  // 10
    std::uint64_t          unk18;             // 18
};

class bhkRigidBody : public bhkSerializable
{
};

// Gathers contact points of a character.
class bhkCharacterPointCollector
{
public:
    virtual ~bhkCharacterPointCollector();  // callee at 0x10dd460

    std::uint64_t unk08[71];  // 08
};
static_assert(sizeof(bhkCharacterPointCollector) == 0x240, "bhkCharacterPointCollector size");

// Moves a character through the physics world; partial view.
class bhkCharacterController : public NiRefObject
{
public:
    ~bhkCharacterController() override;  // callee at 0x1063c10
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
    virtual void Slot0E();
    virtual bhkWorld* GetWorldImpl() = 0;  // 0F

    // The world the character is in, or null.
    bhkWorld* GetWorld() { return GetWorldImpl(); }

    std::uint8_t unk010[0x320];  // 010
};
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

// Hears about the contacts of a character body.
class hkpCharacterRigidBodyListener
{
public:
    virtual ~hkpCharacterRigidBodyListener() {}

    std::uint64_t unk08;  // 08
};

// A character controller that drives a rigid body.
class bhkCharRigidBodyController : public bhkCharacterController, public hkpCharacterRigidBodyListener
{
public:
    ~bhkCharRigidBodyController() override;  // compared: 0x109c100
    bhkWorld* GetWorldImpl() override;

    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, true); }

    bhkCharacterRigidBody      charRigidBody;                   // 340
    NiPointer<bhkRigidBody>    rigidBody;                       // 360
    std::uint64_t              unk28;                           // 368
    bhkCharacterPointCollector ignoredCollisionStartCollector;  // 370
};
static_assert(offsetof(bhkCharRigidBodyController, charRigidBody) == 0x340, "charRigidBody offset");
static_assert(sizeof(bhkCharRigidBodyController) == 0x5B0, "bhkCharRigidBodyController size");

// Source exposure: mixed (sibling symbol map; the pinned image listing; community declarations; CrashLogger PDB names; merged units; sibling sources).
// Code origin: original reconstruction from the pinned image listing, except the lock guard, which follows merged units. The sibling body cited below was opened after this one was written; it takes the same steps for another physics library, and the name kCenterOffset is from it.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WorldLock follows the merged bshavok/bhkRigidBody.h, its constructor argument the merged bshavok/BhkCharRigidBodyController_109b570.cpp; the sibling guard cited below (:53) has the same form
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_b_f4.cpp:127
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_b_f4.cpp:53
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_2_f5_mbstalignedheaparrayallocator-bstarray-hkmaskalign-hkmasktocmpfdat142e43890.cpp:753 resembles bhkCharacterController::GetWorld (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject: declared and labelled in gamebryo/nimain/NiPointer.h
// VectorTransforms, TransformData::Basis, TransformData::Frame, TransformData::Vector: declared and labelled in leaves/VectorTransforms.h
// bhkCharacterController, bhkCharacterController::GetPositionImpl, bhkCharacterController::GetWorldImpl, bhkCharRigidBodyController, bhkCharRigidBodyController::charRigidBody, hkpCharacterRigidBodyListener, hkpCharacterRigidBody, a_pos, a_applyCenterOffset: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial views
// bhkSerializable, bhkSerializable::GetWorld1, bhkSerializable::GetWorld2, bhkWorld, bhkCharacterRigidBody, referencedObject, hkpRigidBody, hkpMotion, hkpRigidBody::world, hkpRigidBody::motion, hkpMotion::transform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ahkpWorld, ahkpWorld::userData, ahkpWorld::sub_140A7CAF0: CRASHLOGGER_PDB(59818@2026.10.24)
// LockForRead, UnlockForRead, LockForWrite, UnlockForWrite: SYMBOLS(tesv-2013-map)
// bhkCharRigidBodyController::GetPositionImpl, kCenterOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the offset from the pinned image listing
// WorldLock, WorldLock::world, WorldLock::mode, WorldLockMode, kRead, kWrite, kReleased, a_mode, owner, bhkCharacterRigidBody::GetRigidBody, bhkCharacterController::GetWorld, hkpRigidBody::GetWorld, hkpCharacterRigidBody::Functionb98910, ahkpWorld::Functionb5b240, hkpMotion::Functionb4f5a0, g_flag20d24e8, g_vector19ba670, unk000, unk00, unk08, unk010, unk018, unk0D0, a_owner, a_time, a_out, turnedOffset, transform, body, lock, Slot02 to Slot26: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "leaves/VectorTransforms.h"

class ahkpWorld;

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
    bool  Functionb5b240() const;    // callee at 0xb5b240
    float sub_140A7CAF0() const;    // callee at 0xb5b3b0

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

// How a body moves; partial view.
class hkpMotion
{
public:
    // guess: works out where the body is at the given time.
    void Functionb4f5a0(float a_time, TransformData::Frame& a_out) const;  // callee at 0xb4f5a0

    std::uint64_t        unk00[4];   // 00
    TransformData::Frame transform;  // 20
};

// A body of the physics library; partial view.
class hkpRigidBody
{
public:
    // The world the body is in, or null.
    ahkpWorld* GetWorld() const { return world; }

    std::uint64_t unk00[2];       // 000
    ahkpWorld*    world;          // 010
    std::uint8_t  unk018[0x138];  // 018
    hkpMotion     motion;         // 150
};
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "motion offset");

class hkpCharacterRigidBody
{
public:
    hkpRigidBody* Functionb98910() const;  // callee at 0xb98910
};

// The engine wrapper of a character body; partial view.
class bhkCharacterRigidBody : public bhkSerializable
{
public:
    // The body that stands for the character, or null.
    hkpRigidBody* GetRigidBody() const { return referencedObject ? referencedObject->Functionb98910() : nullptr; }

    hkpCharacterRigidBody* referencedObject;  // 10
};

// Moves a character through the physics world; partial view.
class bhkCharacterController : public NiRefObject
{
public:
    virtual void GetPositionImpl(TransformData::Vector& a_pos, bool a_applyCenterOffset) const = 0;  // 02
    virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E();
    virtual bhkWorld* GetWorldImpl() const = 0;  // 0F

    // The world the character is in, or null.
    bhkWorld* GetWorld() const { return GetWorldImpl(); }

    std::uint8_t          unk010[0xB0];   // 010
    TransformData::Vector kCenterOffset;  // 0C0
    std::uint8_t          unk0D0[0x260];  // 0D0
};
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

// Hears about the contacts of a character body.
class hkpCharacterRigidBodyListener
{
public:
    virtual ~hkpCharacterRigidBodyListener();

    std::uint64_t unk08;  // 08
};

// A character controller that drives a rigid body; partial view.
class bhkCharRigidBodyController : public bhkCharacterController, public hkpCharacterRigidBodyListener
{
public:
    void GetPositionImpl(TransformData::Vector& a_pos, bool a_applyCenterOffset) const override;  // 02, compared: 0x109ae50
    bhkWorld* GetWorldImpl() const override;                                                      // 0F

    bhkCharacterRigidBody charRigidBody;  // 340
};
static_assert(offsetof(bhkCharRigidBodyController, charRigidBody) == 0x340, "charRigidBody offset");

extern bool                        g_flag20d24e8;
extern const TransformData::Vector g_vector19ba670;  // the zero vector

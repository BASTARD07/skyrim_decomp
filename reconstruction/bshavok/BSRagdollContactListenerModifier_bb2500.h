// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSRagdollContactListenerModifier, hkpContactListener, hkbCharacter, hkbRagdollDriver, hkpWorld, hkpRigidBody, hkpMotion: EXE_RTTI STANDIN; only what this function needs is declared
// contactEvent, bones, throwEvent, ragdollRigidBodies, ragdollDriver: OBSERVED; names and offsets as in the class descriptions in the image
// ContactPointCallback, hkbContext, character, world, collidable, hkpRigidBody::motion, hkpMotion::type, MotionType, kKeyframed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkpContactPointEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
// hkpCdBody, hkpCollidable, hkpTypedBroadPhaseHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged hkpWorld_b5e5d0.h
// shape, shapeKey, hkpCdBody::motion, parent, ownerOffset, forceCollideOntoPpu, shapeSizeOnSpu, broadPhaseHandle, hkpTypedBroadPhaseHandle::type, objectQualityType, collisionFilterInfo, userData: OBSERVED; names and offsets from the image's reflection data, as in the merged hkpWorld_b5e5d0.h
// id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged hkpWorld_b5e5d0.h
// AddContactListener: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged hkpEntity_b4aea0.h
// hkpShape: EXE_RTTI; only named here
// AddListeners, RemoveListeners, GetRagdoll, GetBodyOfBone, GetWorld, UpdateCollisionFilterOnEntity, SetQualityType: GUESS(low)
// QualityType, kReportsKeyframedContacts: GUESS(low); own names, after the one use here
// a_context, a_event, a_ragdoll, a_bone, a_body, a_updateMode, a_updateShapes, a_listener, a_qualityType, bodyIndex, unk010, unk050: GUESS(low)
// Adapted bodies: none from outside this repository; hkbCharacter::GetRagdoll follows the merged hkbSenseHandleModifier_b18700.h
// hkaRagdollInstance: from hkaRagdollInstance_bf34e0.h; hkbBoneIndexArray: from hkbBoneIndexArray_b16830.h; hkbModifier, hkbEventProperty, hkRefPtr, hkArray: from hkReferencedObject_af3a50.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"
#include "bshavok/hkaRagdollInstance_bf34e0.h"
#include "bshavok/hkbBoneIndexArray_b16830.h"

class hkpRigidBody;
class hkpShape;
struct hkpContactPointEvent;

// Is told about the contacts of the bodies it is registered with; the other callbacks are left out.
class hkpContactListener
{
public:
    virtual void ContactPointCallback(const hkpContactPointEvent& a_event);  // 00
};

class hkpMotion : public hkReferencedObject
{
public:
    enum MotionType : std::uint8_t
    {
        kKeyframed = 4
    };

    std::uint8_t type;  // 10
};

struct hkpCdBody
{
    const hkpShape*  shape;     // 00
    std::uint32_t    shapeKey;  // 08
    const void*      motion;    // 10
    const hkpCdBody* parent;    // 18
};

struct hkpTypedBroadPhaseHandle
{
    enum QualityType : std::int8_t
    {
        kReportsKeyframedContacts = 9  // guess: set here for keyframed bodies that get a contact listener
    };

    std::uint32_t id;                   // 00
    std::int8_t   type;                 // 04
    std::int8_t   ownerOffset;          // 05
    std::int8_t   objectQualityType;    // 06
    std::uint32_t collisionFilterInfo;  // 08
};

// The members behind the handle are left out.
struct hkpCollidable : public hkpCdBody
{
    std::int8_t              ownerOffset;          // 20
    std::uint8_t             forceCollideOntoPpu;  // 21
    std::uint16_t            shapeSizeOnSpu;       // 22
    hkpTypedBroadPhaseHandle broadPhaseHandle;     // 24
};

class hkpWorld
{
public:
    void UpdateCollisionFilterOnEntity(hkpRigidBody* a_body, std::int32_t a_updateMode, std::int32_t a_updateShapes);  // callee at 0xb56fd0
};

class hkpRigidBody : public hkReferencedObject
{
public:
    void AddContactListener(hkpContactListener* a_listener);  // callee at 0xb4aea0

    // Changes how carefully the collisions of the body are handled and, in a world, looks at its collisions anew.
    void SetQualityType(hkpTypedBroadPhaseHandle::QualityType a_qualityType)
    {
        hkpWorld* const currentWorld = world;
        collidable.broadPhaseHandle.objectQualityType = a_qualityType;
        if (currentWorld) {
            currentWorld->UpdateCollisionFilterOnEntity(this, 0, 1);
        }
    }

    hkpWorld*     world;       // 010; null while the body is in no world
    std::uint64_t userData;    // 018
    hkpCollidable collidable;  // 020
    std::uint64_t unk050[32];  // 050
    hkpMotion     motion;      // 150
};
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody::motion offset");

class hkbRagdollDriver : public hkReferencedObject
{
public:
    hkaRagdollInstance* GetRagdoll() const;  // callee at 0xac6cb0
};

class hkbCharacter : public hkReferencedObject
{
public:
    // The ragdoll of its driver; null without a driver.
    hkaRagdollInstance* GetRagdoll() const
    {
        if (!ragdollDriver) {
            return nullptr;
        }
        return ragdollDriver->GetRagdoll();
    }

    std::uint64_t     unk010[4];      // 10
    hkbRagdollDriver* ragdollDriver;  // 30
};
static_assert(offsetof(hkbCharacter, ragdollDriver) == 0x30, "hkbCharacter::ragdollDriver offset");

class hkbContext
{
public:
    hkpWorld* GetWorld() const;  // callee at 0xacae70

    hkbCharacter* character;  // 00
};

// Notes the contacts of the bodies that belong to some bones of a ragdoll.
// Declared again because the merged views have no listener base (bb1f50) or only placeholders for the event and the bones (bb2470).
class BSRagdollContactListenerModifier : public hkbModifier, public hkpContactListener
{
public:
    void ContactPointCallback(const hkpContactPointEvent& a_event) override;

    void AddListeners(const hkbContext& a_context);     // compared: 0xbb2500
    void RemoveListeners(const hkbContext& a_context);  // callee at 0xbb26c0; guess: stops listening to all bodies and forgets them

    hkbEventProperty            contactEvent;        // 58
    hkRefPtr<hkbBoneIndexArray> bones;               // 68
    bool                        throwEvent;          // 70
    hkArray<hkpRigidBody*>      ragdollRigidBodies;  // 78
};
static_assert(sizeof(BSRagdollContactListenerModifier) == 0x88, "BSRagdollContactListenerModifier size");
static_assert(offsetof(BSRagdollContactListenerModifier, contactEvent) == 0x58, "BSRagdollContactListenerModifier::contactEvent offset");
static_assert(offsetof(BSRagdollContactListenerModifier, ragdollRigidBodies) == 0x78, "BSRagdollContactListenerModifier::ragdollRigidBodies offset");

// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbAttachmentModifier, hkbAttachmentSetup, hkbCharacter, hkbRagdollDriver, hkbBehaviorGraph, hkpWorld, hkpRigidBody, hkpMotion: EXE_RTTI STANDIN; only what this function needs is declared
// blendInTime, moveAttacherFraction, gain, extrapolationTimeStep, fixUpGain, maxLinearDistance, maxAngularDistance, attachmentType, sendToAttacherOnAttach, sendToAttacheeOnAttach, sendToAttacherOnDetach, sendToAttacheeOnDetach, attachmentSetup, attacherHandle, attacheeHandle, attacheeLayer, attacheeRB, oldMotionType, oldFilterInfo, attachment, ragdollDriver, eventIdMap: OBSERVED; names and offsets as in the class descriptions in the image
// hkbContext, hkbContext::character, hkbContext::behavior, world, collidable, motion, hkpMotion::type, MotionType, kKeyframed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkpCdBody, shape, shapeKey, hkpCdBody::motion, parent, hkpCollidable, ownerOffset, forceCollideOntoPpu, shapeSizeOnSpu, broadPhaseHandle, hkpTypedBroadPhaseHandle, id, hkpTypedBroadPhaseHandle::type, objectQualityType, collisionFilterInfo, userData: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged hkpWorld_b5e5d0.h
// hkbSymbolIdMap: GUESS(low); only named here
// hkpShape: EXE_RTTI; only named here
// hkbEvent, payload, sender, hkbAttachmentManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Attachment, unk00, Attachment::attacherHandle, Attachment::attacheeHandle, unk68, unk70, Remove: GUESS(low)
// Detach, SendEvent, MarkForWrite, UnmarkForWrite, UpdateCollisionFilterOnEntity, GetWorld, GetAttachments, DispatchEvent, ForgetBody, SetMotionType: GUESS(low)
// a_context, a_event, a_character, a_eventIdMap, a_body, a_updateMode, a_updateShapes, a_world, a_attachment, a_motionType, a_activation, a_filterUpdate, a_property, a_id, a_payload, a_sender: GUESS(low)
// AttachmentType, kKeyframe, QualityType, kMoving: GUESS(low); what the values stand for is a guess
// unk010, unk048, unk050: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"
#include "bshavok/hkbClosestLocalFrameCollector_b279a0.h"

class hkbSymbolIdMap;
class hkpShape;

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
        kMoving = 4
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
    void MarkForWrite();                                                                                               // callee at 0xb58b50
    void UnmarkForWrite();                                                                                             // callee at 0xb58b80
    void UpdateCollisionFilterOnEntity(hkpRigidBody* a_body, std::int32_t a_updateMode, std::int32_t a_updateShapes);  // callee at 0xb56fd0
};

class hkpRigidBody : public hkReferencedObject
{
public:
    void SetMotionType(std::int32_t a_motionType, std::int32_t a_activation, std::int32_t a_filterUpdate);  // callee at 0xb4d3f0
    hkpWorld* GetWorld() const { return world; }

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
    void ForgetBody(hkpRigidBody* a_body);  // callee at 0xac8fc0
};

class hkbCharacter : public hkReferencedObject
{
public:
    std::uint64_t     unk010[4];      // 10
    hkbRagdollDriver* ragdollDriver;  // 30
};
static_assert(offsetof(hkbCharacter, ragdollDriver) == 0x30, "hkbCharacter::ragdollDriver offset");

class hkbBehaviorGraph : public hkbGenerator
{
public:
    std::uint64_t   unk048[14];  // 48
    hkbSymbolIdMap* eventIdMap;  // B8
};
static_assert(offsetof(hkbBehaviorGraph, eventIdMap) == 0xB8, "hkbBehaviorGraph::eventIdMap offset");

struct hkbEvent
{
    hkbEvent(std::int32_t a_id, hkReferencedObject* a_payload, void* a_sender)
    {
        payload = a_payload;
        sender = a_sender;
        id = a_id;
    }

    std::int32_t        id;       // 00
    hkReferencedObject* payload;  // 08
    void*               sender;   // 10
};
static_assert(sizeof(hkbEvent) == 0x18, "hkbEvent size");

// Two objects that are held together.
struct Attachment
{
    hkReferencedObject* unk00;           // 00
    hkbHandle           attacherHandle;  // 08
    hkbHandle           attacheeHandle;  // 38
    std::uint64_t       unk68;           // 68
    hkReferencedObject* unk70;           // 70
};
static_assert(sizeof(Attachment) == 0x78, "Attachment size");

class hkbAttachmentManager
{
public:
    void Remove(hkpWorld* a_world, Attachment* a_attachment);  // callee at 0xafc2a0
};

class hkbContext
{
public:
    hkpWorld*       GetWorld() const;                                                                                    // callee at 0xacae70
    hkbAttachmentManager* GetAttachments() const;                                                                              // callee at 0xacaec0
    void            DispatchEvent(hkbEvent& a_event, hkbCharacter* a_character, const hkbSymbolIdMap* a_eventIdMap) const;  // callee at 0xacaf90

    // Sends the event of a property to a character, when the property names an event and there is a character.
    void SendEvent(const hkbEventProperty& a_property, hkbCharacter* a_character, const hkbSymbolIdMap* a_eventIdMap) const
    {
        if (a_property.id != -1 && a_character) {
            hkbEvent event(a_property.id, a_property.payload, nullptr);
            DispatchEvent(event, a_character, a_eventIdMap);
        }
    }

    hkbCharacter*     character;  // 00
    hkbBehaviorGraph* behavior;   // 08
};

// How the two objects are attached.
class hkbAttachmentSetup : public hkReferencedObject
{
public:
    enum AttachmentType : std::int8_t
    {
        kKeyframe = 0
    };

    float       blendInTime;            // 10
    float       moveAttacherFraction;   // 14
    float       gain;                   // 18
    float       extrapolationTimeStep;  // 1C
    float       fixUpGain;              // 20
    float       maxLinearDistance;      // 24
    float       maxAngularDistance;     // 28
    std::int8_t attachmentType;         // 2C
};
static_assert(sizeof(hkbAttachmentSetup) == 0x30, "hkbAttachmentSetup size");

class hkbAttachmentModifier : public hkbModifier
{
public:
    void Detach(const hkbContext& a_context);  // compared: 0xb05bb0

    hkbEventProperty             sendToAttacherOnAttach;  // 50
    hkbEventProperty             sendToAttacheeOnAttach;  // 60
    hkbEventProperty             sendToAttacherOnDetach;  // 70
    hkbEventProperty             sendToAttacheeOnDetach;  // 80
    hkRefPtr<hkbAttachmentSetup> attachmentSetup;         // 90
    hkRefPtr<hkbHandle>          attacherHandle;          // 98
    hkRefPtr<hkbHandle>          attacheeHandle;          // A0
    std::int32_t                 attacheeLayer;           // A8
    hkpRigidBody*                attacheeRB;              // B0
    std::uint8_t                 oldMotionType;           // B8; guess: zero when there is nothing to restore
    std::uint32_t                oldFilterInfo;           // BC
    Attachment*                  attachment;              // C0
};
static_assert(sizeof(hkbAttachmentModifier) == 0xC8, "hkbAttachmentModifier size");

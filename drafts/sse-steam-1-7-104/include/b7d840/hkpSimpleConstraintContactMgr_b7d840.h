// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included header, the sources named there, with sibling comparisons).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollidable, ownerOffset, GetOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged hkpSimpleConstraintContactMgr_b7de60.h
// hkContactPoint, position, separatingNormal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkpProcessCdPoint, contact, contactPointId, hkpProcessCollisionData, firstFreeContactPoint, constraintOwner, contactPoints: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpContactProcessEvent, collidableA, collidableB, callbackFiredFrom, collisionData, contactPointProperties, internalContactMgr: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because the merged views name only callbackFiredFrom
// hkpConstraintOwner: EXE_RTTI STANDIN; only the slot called here has a use
// Functionb6cb10, Functionb68db0: GUESS(low); the names of the merged hkpWorld_b6b0a0.h and the address of Ownerb68db0_b68db0.h
// Slot01, Slot02, Slot03, Slot04, AddCallbackRequest, a_constraint, a_request, kNewContactPoints, kNoPoint, GetPointProperties, GetContactPoints, a_atom, a_data, a_id, a_index, a_left, a_right, SmallerOf, unk00, unk24: GUESS(low)
#pragma once

#include <intrin.h>

#include "hkpSimpleConstraintContactMgr_b7db50.h"

// A partial view: only the way back to the object it is part of.
struct hkpCollidable
{
    // The body this is a member of; the offset to it is negative.
    hkpEntity* GetOwner() const
    {
        return reinterpret_cast<hkpEntity*>(const_cast<std::uint8_t*>(unk00) + ownerOffset);
    }

    std::uint8_t unk00[0x20];  // 00
    std::int8_t  ownerOffset;  // 20
};

struct hkContactPoint
{
    __m128 position;          // 00
    __m128 separatingNormal;  // 10
};
static_assert(sizeof(hkContactPoint) == 0x20, "hkContactPoint size");

// A contact point that a step found.
struct hkpProcessCdPoint
{
    hkContactPoint contact;         // 00
    std::int32_t   contactPointId;  // 20
    std::uint8_t   unk24[0xC];      // 24
};
static_assert(sizeof(hkpProcessCdPoint) == 0x30, "hkpProcessCdPoint size");

// Keeps the constraints of a group of bodies.
class hkpConstraintOwner : public hkReferencedObject
{
public:
    // What a constraint can ask for.
    enum Request
    {
        kNewContactPoints = 8
    };

    virtual void Slot01();                                                                   // 01
    virtual void Slot02();                                                                   // 02
    virtual void Slot03();                                                                   // 03
    virtual void Slot04();                                                                   // 04
    virtual void AddCallbackRequest(hkpConstraintInstance* a_constraint, std::int32_t a_request);  // 05
};

// What a step found out about a pair of bodies.
struct hkpProcessCollisionData
{
    hkpProcessCdPoint*  firstFreeContactPoint;  // 0000
    hkpConstraintOwner* constraintOwner;        // 0008
    hkpProcessCdPoint   contactPoints[256];     // 0010
};

// Tells the listeners about the contact points of a pair, before they are solved.
struct hkpContactProcessEvent
{
    hkpContactProcessEvent(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB, hkpProcessCollisionData& a_data, hkpContactMgr* a_contactMgr) :
        collidableA(&a_collidableA),
        collidableB(&a_collidableB),
        collisionData(&a_data),
        internalContactMgr(a_contactMgr)
    {}

    const hkpCollidable*       collidableA;                  // 000
    const hkpCollidable*       collidableB;                  // 008
    hkpEntity*                 callbackFiredFrom;            // 010
    hkpProcessCollisionData*   collisionData;                // 018
    hkpContactPointProperties* contactPointProperties[256];  // 020
    hkpContactMgr*             internalContactMgr;           // 820
};
static_assert(sizeof(hkpContactProcessEvent) == 0x828, "hkpContactProcessEvent size");

void Functionb6cb10(hkpWorld* a_world, hkpContactProcessEvent& a_event);    // callee at 0xb6cb10
void Functionb68db0(hkpEntity* a_entity, hkpContactProcessEvent& a_event);  // callee at 0xb68db0

// The points stand right behind the atom.
inline hkContactPoint* GetContactPoints(ContactAtom& a_atom)
{
    return reinterpret_cast<hkContactPoint*>(&a_atom + 1);
}

// The properties stand behind the room for all points.
inline hkpContactPointProperties* GetPointProperties(ContactAtom& a_atom, std::int16_t a_index)
{
    return reinterpret_cast<hkpContactPointProperties*>(
        reinterpret_cast<char*>(GetContactPoints(a_atom) + a_atom.numReservedContactPoints) + a_index * a_atom.contactPointPropertiesStriding);
}

// The properties of the point with an id, or null if the id has no point.
inline hkpContactPointProperties* GetPointProperties(hkpSimpleContactConstraintData& a_data, std::int32_t a_id)
{
    constexpr std::int32_t kNoPoint = 0xFF;
    const std::int32_t     index = a_data.pointIds._data[a_id];
    return index == kNoPoint ? nullptr : GetPointProperties(*a_data.atom, static_cast<std::int16_t>(index));
}

inline std::uint16_t SmallerOf(std::uint16_t a_left, std::uint16_t a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// The contact manager whose points are solved by a constraint of its own.
class hkpSimpleConstraintContactMgr_b7d840 : public hkpSimpleConstraintContactMgr
{
public:
    void ProcessContact(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB, const void* a_input, hkpProcessCollisionData& a_data);  // compared: 0xb7d840
};

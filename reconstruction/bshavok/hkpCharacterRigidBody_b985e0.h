// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterRigidBody, hkpWorldPostSimulationListener, hkpCharacterControllerCinfo: EXE_RTTI STANDIN; only what this function needs is declared
// hkpCharacterRigidBodyCinfo: EXE_RTTI
// collisionFilterInfo, shape, position, rotation, mass, friction, maxLinearVelocity, allowedPenetrationDepth, up, maxSlope, maxForce, unweldingHeightOffsetFactor, maxSpeedForSimplexSolver, supportDistance, hardSupportDistance, vdbColor: OBSERVED; names and offsets in hkpCharacterRigidBodyCinfo as in the class description in the image
// PostSimulationCallback, InactiveEntityMovedCallback, a_world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged hkpCharacterRigidBody_b99860.h
// SetInertiaInvLocal, SetProperty: CRASHLOGGER_PDB(59818@2026.10.24); functions of the body there, declared as free functions because the included body does not have them
// AddEntityListener, a_listener: GUESS(low); as in the merged ExtendedListeners_b4abb0.h, which declares a second hkpEntity
// character, listener, maxSlopeCosine: GUESS(low); as in the merged hkpCharacterRigidBody_b98af0.h
// acceleration: GUESS(low); after the note on 0xb99700 in the merged hkpCharacterRigidBody_b99710.h
// SupportInfo, contact, body, supportInfo: GUESS(low); as in the merged hkpCharacterRigidBody_b994e0.h and hkpCharacterRigidBody_b987a0.h
// Matrix3, columns, SetZero, EmptyArray, a_entity, a_info, a_body, a_key, a_value, a_inertiaInv: GUESS(low)
// HavokBodySettings, hkpRigidBody, hkpEntity, hkpWorld, hkpShape, hkVector4, hkContactPoint, hkArray, hkReferencedObject, hkpEntityListener: from the included headers, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpBallGun_ba7190.h"
#include "hkpEntityListener.h"

// Is told when a world has made a step. The merged hkReferencedObject_af3a50.h and hkpCharacterRigidBody_b99860.h have it too,
// but bring a second definition of a type in the included headers.
class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener();                    // 00
    virtual void PostSimulationCallback(hkpWorld* a_world) = 0;   // 01
    virtual void InactiveEntityMovedCallback(hkpWorld* a_world);  // 02
};

// The three columns of a matrix.
struct Matrix3
{
    void SetZero()
    {
        columns[0].quad = _mm_setzero_ps();  // clears all lanes at once
        columns[1].quad = _mm_setzero_ps();  // clears all lanes at once
        columns[2].quad = _mm_setzero_ps();  // clears all lanes at once
    }

    hkVector4 columns[3];  // 00
};

void AddEntityListener(hkpEntity* a_entity, hkpEntityListener* a_listener);        // callee at 0xb4abb0
void SetProperty(hkpEntity* a_entity, std::uint32_t a_key, std::int64_t a_value);  // callee at 0xb5d6d0
void SetInertiaInvLocal(hkpRigidBody* a_body, const Matrix3& a_inertiaInv);        // callee at 0xb4ce30

// An array that starts out empty and owns no memory; the one of the included header leaves its members open.
template <class T>
struct EmptyArray : public hkArray<T>
{
    EmptyArray()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

// What the settings of all character controllers have in common.
class hkpCharacterControllerCinfo : public hkReferencedObject
{
};

// What a character body is made from.
class hkpCharacterRigidBodyCinfo : public hkpCharacterControllerCinfo
{
public:
    std::uint32_t collisionFilterInfo;          // 10
    hkpShape*     shape;                        // 18
    hkVector4     position;                     // 20
    hkVector4     rotation;                     // 30
    float         mass;                         // 40
    float         friction;                     // 44
    float         maxLinearVelocity;            // 48
    float         allowedPenetrationDepth;      // 4C
    hkVector4     up;                           // 50
    float         maxSlope;                     // 60
    float         maxForce;                     // 64
    float         unweldingHeightOffsetFactor;  // 68
    float         maxSpeedForSimplexSolver;     // 6C
    float         supportDistance;              // 70
    float         hardSupportDistance;          // 74
    std::int32_t  vdbColor;                     // 78
};
static_assert(sizeof(hkpCharacterRigidBodyCinfo) == 0x80, "hkpCharacterRigidBodyCinfo size");

// One contact that holds the character up. Declared again: the merged views keep it as bytes or name another body class.
struct SupportInfo
{
    hkContactPoint contact;  // 00
    hkpRigidBody*  body;     // 20
};
static_assert(sizeof(SupportInfo) == 0x30, "SupportInfo size");

// Drives a rigid body as a character. Declared again: no merged view has the constructor and all members.
class hkpCharacterRigidBody : public hkReferencedObject, public hkpEntityListener, public hkpWorldPostSimulationListener
{
public:
    explicit hkpCharacterRigidBody(const hkpCharacterRigidBodyCinfo& a_info);  // compared: 0xb985e0
    ~hkpCharacterRigidBody() override;

    void EntityAddedCallback(hkpEntity* a_entity) override;
    void EntityRemovedCallback(hkpEntity* a_entity) override;
    void PostSimulationCallback(hkpWorld* a_world) override;

    hkpRigidBody*           character;                    // 20
    hkReferencedObject*     listener;                     // 28
    hkVector4               up;                           // 30
    float                   unweldingHeightOffsetFactor;  // 40
    float                   maxSlopeCosine;               // 44
    float                   maxSpeedForSimplexSolver;     // 48
    float                   supportDistance;              // 4C
    float                   hardSupportDistance;          // 50
    hkVector4               acceleration;                 // 60
    float                   maxForce;                     // 70
    EmptyArray<SupportInfo> supportInfo;                  // 78
};
static_assert(offsetof(hkpCharacterRigidBody, acceleration) == 0x60, "hkpCharacterRigidBody::acceleration offset");
static_assert(sizeof(hkpCharacterRigidBody) == 0x90, "hkpCharacterRigidBody size");

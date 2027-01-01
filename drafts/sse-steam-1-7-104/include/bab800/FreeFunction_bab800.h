// Source exposure: mixed (the pinned image listing; sibling-build symbol names; CrashLogger PDB names and CommonLibSSE-NG declarations through hkMotionState_b4f6a0.h and hkpCdBody_b3fce0.h; locations in the FNV, FO3 and FO4 siblings named there, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintChainInstance, addEntity: SYMBOLS(tesv-2013-map) STANDIN; declared again because the merged hkpConstraintChainInstance_b785b0.h knows an entity only as a counted object, and its hkArray cannot stand beside the one of hkpCdBody_b3fce0.h
// hkpPoweredChainData: EXE_RTTI STANDIN; guess: the class that has the function at 0xc35700, because its elements have the same size and three counted objects at the same place, as the merged hkpPoweredChainData_c35610.h shows
// Link, pivotInA, pivotInB, rotation, unk30, motors, AddLink: GUESS(low); the record that the merged DebugDisplay_c35700.cpp fills under other names
// hkpRigidBody, motionState, motion: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what this function needs is declared
// world, userData, collidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetTransformedInversePosition: GUESS(low); as in the merged FreeFunction_aa7200.h
// kRigidBody, GetRigidBody, GetTransform, GetRotation, hkpMotion, AppendToPoweredChain, data, entities, unk08, unk10, unk20, unk50, unk70: GUESS(low)
// a_out, a_transform, a_point, a_collidable, a_entity, a_chain, a_pivotInWorld, a_pivotInA, a_pivotInB, a_rotation, a_xMotor, a_yMotor, a_zMotor: GUESS(low)
// hkVector4, hkTransform, hkArray, hkReferencedObject, hkpCollidable, ownerOffset, type: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bshavok/hkMotionState_b4f6a0.h"

// Puts a point into the space a transform starts from.
void SetTransformedInversePosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa7200

// A body that can move.
class hkpRigidBody : public hkReferencedObject
{
public:
    // The kind of owner that a collidable has when it belongs to a body.
    static constexpr std::int8_t kRigidBody = 1;

    // How the body moves.
    class hkpMotion : public hkReferencedObject
    {
    public:
        std::uint64_t unk10[2];     // 10
        hkMotionState motionState;  // 20
    };

    const hkTransform& GetTransform() const { return motion.motionState.transform; }

    // The orientation at the end of the step, as a quaternion.
    const hkVector4& GetRotation() const { return motion.motionState.sweptTransform.rotation1; }

    void*         world;       // 010
    std::uint64_t userData;    // 018
    hkpCollidable collidable;  // 020
    std::uint64_t unk50[32];   // 050
    hkpMotion     motion;      // 150
};
static_assert(offsetof(hkpRigidBody, collidable) == 0x20, "hkpRigidBody::collidable offset");
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody::motion offset");

// The body that a collidable is a part of, or null when it belongs to something else.
inline const hkpRigidBody* GetRigidBody(const hkpCollidable* a_collidable)
{
    if (a_collidable->type == hkpRigidBody::kRigidBody) {
        return reinterpret_cast<const hkpRigidBody*>(reinterpret_cast<const char*>(a_collidable) + a_collidable->ownerOffset);
    }
    return nullptr;
}

// The links of a chain whose bodies are turned by motors.
class hkpPoweredChainData : public hkReferencedObject
{
public:
    // What holds two bodies that follow each other in the chain.
    struct Link
    {
        hkVector4           pivotInA;   // 00
        hkVector4           pivotInB;   // 10
        hkVector4           rotation;   // 20; a quaternion
        hkVector4           unk30;      // 30
        hkReferencedObject* motors[3];  // 40
    };
    static_assert(sizeof(Link) == 0x60, "Link size");

    void AddLink(const hkVector4& a_pivotInA, const hkVector4& a_pivotInB, const hkVector4& a_rotation, hkReferencedObject* a_xMotor, hkReferencedObject* a_yMotor, hkReferencedObject* a_zMotor);  // callee at 0xc35700
};

// A partial view of a chain of bodies: its data and its bodies in order.
class hkpConstraintChainInstance : public hkReferencedObject
{
public:
    void addEntity(hkpRigidBody* a_entity);  // callee at 0xb785b0

    std::uint64_t          unk10;      // 10
    hkpPoweredChainData*   data;       // 18
    std::uint64_t          unk20[10];  // 20
    hkArray<hkpRigidBody*> entities;   // 70
};
static_assert(offsetof(hkpConstraintChainInstance, data) == 0x18, "hkpConstraintChainInstance::data offset");
static_assert(offsetof(hkpConstraintChainInstance, entities) == 0x70, "hkpConstraintChainInstance::entities offset");

// Hangs a body on the last one of a chain, at a point of the world and with their present turn to each other.
void AppendToPoweredChain(hkpConstraintChainInstance* a_chain, hkpRigidBody* a_entity, const hkVector4& a_pivotInWorld, hkReferencedObject* a_xMotor, hkReferencedObject* a_yMotor, hkReferencedObject* a_zMotor);  // compared: 0xbab800

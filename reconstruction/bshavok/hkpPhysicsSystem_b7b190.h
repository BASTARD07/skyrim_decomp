// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhysicsSystem_b7b190, hkpRigidBody_b7b190, hkpConstraintInstance_b7b190: GUESS(low) STANDIN; stand for hkpPhysicsSystem, hkpRigidBody and hkpConstraintInstance
// setTransform: CRASHLOGGER_PDB(59818@2026.10.24); the merged unmapped/support/Objb4cf20.h has this function as Functionb4cf20 of a placeholder class
// transform, motionTransform, a_transform: GUESS(low)
// hkTransform, hkpPhantom, TransformPhantom: from bshavok/FreeFunction_b7b2a0.h, labelled there
// rigidBodies, constraints, actions, phantoms, hkArray: as in bshavok/hkpPhysicsSystem_b7afa0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/FreeFunction_b7b2a0.h"
#include "bshavok/hkArray.h"

// A body that moves; only what this function needs.
class hkpRigidBody_b7b190
{
public:
    void setTransform(const hkTransform& a_transform);  // callee at 0xb4cf20

    std::uint8_t unk00[0x170];    // 000
    hkTransform  motionTransform;  // 170
};
static_assert(offsetof(hkpRigidBody_b7b190, motionTransform) == 0x170, "motionTransform offset");

class hkpConstraintInstance_b7b190
{
public:
    void transform(const hkTransform& a_transform);  // callee at 0xb63c10
};

// The merged view in bshavok/hkpPhysicsSystem_b7afa0.h cannot be included here: its hkReferencedObject is a second one next
// to the one that FreeFunction_b7b2a0.h brings in.
class hkpPhysicsSystem_b7b190 : public hkReferencedObject
{
public:
    void transform(const hkTransform& a_transform);  // compared: 0xb7b190

    hkArray<hkpRigidBody_b7b190*>          rigidBodies;  // 10
    hkArray<hkpConstraintInstance_b7b190*> constraints;  // 20
    hkArray<void*>                         actions;      // 30
    hkArray<hkpPhantom*>                   phantoms;     // 40
};
static_assert(offsetof(hkpPhysicsSystem_b7b190, phantoms) == 0x40, "phantoms offset");

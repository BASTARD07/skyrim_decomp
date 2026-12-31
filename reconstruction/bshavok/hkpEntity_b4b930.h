// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through the included headers, community declarations, CrashLogger PDB names and sibling names).
// Code origin: original reconstruction from the pinned image listing; the base and the motion classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity_b4b930: STANDIN EXE_RTTI; hkpEntity, whose merged declarations do not have this constructor
// constraintsMaster, constraintsSlave, constraintRuntime, simulationIsland, spuCollisionCallback, motion, contactListeners, actions, localFrame, extendedListeners, npData: OBSERVED; names and offsets from the image's reflection data of hkpEntity
// type: OBSERVED; name and offset from the image's reflection data of hkpMotion
// hkpMotion, hkpMaxSizeMotion, hkpSphereMotion, hkpBoxMotion, hkpKeyframedRigidMotion, hkpFixedRigidMotion, hkpThinBoxMotion, hkpCharacterMotion, hkSmallArray, hkArray: declared and labelled in the included headers
// MotionType, kSphereInertia, kBoxInertia, kKeyframed, kFixed, kThinBoxInertia, kCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged hkpRigidBody_b4db00.h; the classes that the constructor picks fix the values
// hkpWorldObject_b4b930: STANDIN EXE_RTTI; hkpWorldObject, whose merged declaration cannot be included beside the motion classes
// a_flag, unk010, unk0D0, unk138: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkSmallArray.h"
#include "bshavok/hkpThinBoxMotion_b51140.h"
#include "unmapped/support/hkpCharacterMotion_b69b70.h"
#include "unmapped/support/hkpFixedRigidMotion_b51250.h"
#include "unmapped/support/hkpMaxSizeMotion_b512f0.h"
#include "unmapped/support/hkpSphereMotion_b692c0.h"

// Which motion class a body uses.
enum class MotionType : std::uint8_t
{
    kSphereInertia = 2,
    kBoxInertia = 3,
    kKeyframed = 4,
    kFixed = 5,
    kThinBoxInertia = 6,
    kCharacter = 7
};

// What bodies and phantoms have in common. Only its size and its constructor matter here.
class hkpWorldObject_b4b930 : public hkReferencedObject
{
public:
    explicit hkpWorldObject_b4b930(hkFinishLoadedObjectFlag a_flag);  // callee at 0xb5dc00
    ~hkpWorldObject_b4b930() override;

    std::uint8_t unk010[0xC0];  // 010
};
static_assert(sizeof(hkpWorldObject_b4b930) == 0xD0, "hkpWorldObject size");

// A body that moves or that others can hit.
class hkpEntity_b4b930 : public hkpWorldObject_b4b930
{
public:
    // Used on an object that was loaded from a file.
    explicit hkpEntity_b4b930(hkFinishLoadedObjectFlag a_flag);  // compared: 0xb4b930

    std::uint8_t          unk0D0[0x30];          // 0D0
    hkSmallArray<void*>   constraintsMaster;     // 100
    hkArray<void*>        constraintsSlave;      // 110
    hkArray<std::uint8_t> constraintRuntime;     // 120
    void*                 simulationIsland;      // 130
    std::uint8_t          unk138[8];             // 138
    std::uint8_t          spuCollisionCallback[0x10];  // 140
    hkpMaxSizeMotion      motion;                // 150
    hkSmallArray<void*>   contactListeners;      // 290
    hkSmallArray<void*>   actions;               // 2A0
    void*                 localFrame;            // 2B0
    void*                 extendedListeners;     // 2B8
    std::uint32_t         npData;                // 2C0
};
static_assert(offsetof(hkpEntity_b4b930, constraintsMaster) == 0x100, "constraintsMaster offset");
static_assert(offsetof(hkpEntity_b4b930, motion) == 0x150, "motion offset");
static_assert(offsetof(hkpEntity_b4b930, contactListeners) == 0x290, "contactListeners offset");
static_assert(sizeof(hkpEntity_b4b930) == 0x2D0, "hkpEntity size");

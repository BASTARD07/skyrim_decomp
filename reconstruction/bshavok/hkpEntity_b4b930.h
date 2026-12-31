// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through the included headers, community declarations, CrashLogger PDB names and sibling names).
// Code origin: original reconstruction from the pinned image listing; the base and the motion classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity_b4b930: STANDIN EXE_RTTI; hkpEntity, whose merged declarations do not have this constructor
// material, limitContactImpulseUtilAndFlag, damageMultiplier, breakableBody, solverData, storageIndex, contactPointCallbackDelay, constraintsMaster, constraintsSlave, constraintRuntime, simulationIsland, autoRemoveLevel, numShapeKeysInContactPointProperties, responseModifierFlags, uid, spuCollisionCallback, motion, contactListeners, actions, localFrame, extendedListeners, npData: OBSERVED; names and offsets from the image's reflection data of hkpEntity
// type: OBSERVED; name and offset from the image's reflection data of hkpMotion
// hkpMotion, hkpMaxSizeMotion, hkpSphereMotion, hkpBoxMotion, hkpKeyframedRigidMotion, hkpFixedRigidMotion, hkpThinBoxMotion, hkpCharacterMotion, hkSmallArray, hkArray: declared and labelled in the included headers
// MotionType, kSphereInertia, kBoxInertia, kKeyframed, kFixed, kThinBoxInertia, kCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged hkpMotion_105a590.h; the classes that the constructor picks fix the values
// hkpWorldObject_b4b930: STANDIN EXE_RTTI; hkpWorldObject, whose merged declaration cannot be included beside the motion classes
// world, userData, collidable, multiThreadCheck, name, properties, treeData: OBSERVED; names and offsets from the image's reflection data of hkpWorldObject
// shape, shapeKey, motion, parent, ownerOffset, forceCollideOntoPpu, shapeSizeOnSpu, broadPhaseHandle, boundingVolumeData, allowedPenetrationDepth, collisionEntries: OBSERVED; names and offsets from the image's reflection data of hkpCdBody and hkpCollidable
// id, objectQualityType, collisionFilterInfo, min, expansionMin, expansionShift, max, expansionMax, numChildShapeAabbs, capacityChildShapeAabbs, childShapeAabbs, childShapeKeys, threadId, stackTraceId, markCount, markBitStack: OBSERVED; names and offsets from the image's reflection data of the parts of hkpCollidable and of hkMultiThreadCheck
// MultiThreadCheck, BroadPhaseHandle, BoundingVolumeData, Collidable: GUESS(low) STANDIN; the parts above under local names, their merged declarations cannot be included here
// hkpProperty, hkpShape, hkpShapeModifier, hkMotionState, hkWorldOperation::Result, SetShape, UpdateShape, GetMotionState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged hkpWorldObject_b5dc00.h
// a_flag, a_shape, a_modifier, unk1F: GUESS(low)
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

class hkpProperty;
class hkpShape;
class hkpShapeModifier;
class hkMotionState;
namespace hkWorldOperation
{
    enum class Result;
}

// What bodies and phantoms have in common.
class hkpWorldObject_b4b930 : public hkReferencedObject
{
public:
    // Tells which threads use the object.
    struct MultiThreadCheck
    {
        std::uint32_t threadId;      // 00
        std::int32_t  stackTraceId;  // 04
        std::uint16_t markCount;     // 08
        std::uint16_t markBitStack;  // 0A
    };

    // The place of the object in the search for pairs that may touch.
    struct BroadPhaseHandle
    {
        std::uint32_t id;                   // 00
        std::int8_t   type;                 // 04
        std::int8_t   ownerOffset;          // 05
        std::int8_t   objectQualityType;    // 06
        std::uint32_t collisionFilterInfo;  // 08
    };

    // The box around the shape, and the boxes around its parts.
    struct BoundingVolumeData
    {
        std::uint32_t  min[3];                   // 00
        std::uint8_t   expansionMin[3];          // 0C
        std::uint8_t   expansionShift;           // 0F
        std::uint32_t  max[3];                   // 10
        std::uint8_t   expansionMax[3];          // 1C
        std::uint8_t   unk1F;                    // 1F
        std::uint16_t  numChildShapeAabbs;       // 20
        std::uint16_t  capacityChildShapeAabbs;  // 22
        void*          childShapeAabbs;          // 28
        std::uint32_t* childShapeKeys;           // 30
    };

    // The shape of the object and what the collision search keeps about it.
    struct Collidable
    {
        const void*        shape;                    // 00
        std::uint32_t      shapeKey;                 // 08
        const void*        motion;                   // 10
        const void*        parent;                   // 18
        std::int8_t        ownerOffset;              // 20
        std::uint8_t       forceCollideOntoPpu;      // 21
        std::uint16_t      shapeSizeOnSpu;           // 22
        BroadPhaseHandle   broadPhaseHandle;         // 24
        BoundingVolumeData boundingVolumeData;       // 30
        float              allowedPenetrationDepth;  // 68
        hkArray<void*>     collisionEntries;         // 70
    };

    explicit hkpWorldObject_b4b930(hkFinishLoadedObjectFlag a_flag);  // callee at 0xb5dc00
    ~hkpWorldObject_b4b930() override;                                               // 00
    virtual hkWorldOperation::Result SetShape(const hkpShape* a_shape);              // 03
    virtual hkWorldOperation::Result UpdateShape(hkpShapeModifier* a_modifier);      // 04
    virtual hkMotionState*           GetMotionState();                               // 05

    void*                world;             // 010
    std::uint64_t        userData;          // 018
    Collidable           collidable;        // 020
    MultiThreadCheck     multiThreadCheck;  // 0A0
    const char*          name;              // 0B0, a string whose lowest bit marks an owned copy
    hkArray<hkpProperty> properties;        // 0B8
    void*                treeData;          // 0C8
};
static_assert(sizeof(hkpWorldObject_b4b930::BoundingVolumeData) == 0x38, "BoundingVolumeData size");
static_assert(sizeof(hkpWorldObject_b4b930::Collidable) == 0x80, "Collidable size");
static_assert(offsetof(hkpWorldObject_b4b930, multiThreadCheck) == 0xA0, "multiThreadCheck offset");
static_assert(offsetof(hkpWorldObject_b4b930, treeData) == 0xC8, "treeData offset");
static_assert(sizeof(hkpWorldObject_b4b930) == 0xD0, "hkpWorldObject size");

// A body that moves or that others can hit.
class hkpEntity_b4b930 : public hkpWorldObject_b4b930
{
public:
    // Used on an object that was loaded from a file.
    explicit hkpEntity_b4b930(hkFinishLoadedObjectFlag a_flag);  // compared: 0xb4b930

    std::uint8_t          material[0x10];                        // 0D0
    void*                 limitContactImpulseUtilAndFlag;        // 0E0
    float                 damageMultiplier;                      // 0E8
    void*                 breakableBody;                         // 0F0
    std::uint32_t         solverData;                            // 0F8
    std::uint16_t         storageIndex;                          // 0FC
    std::uint16_t         contactPointCallbackDelay;             // 0FE
    hkSmallArray<void*>   constraintsMaster;                     // 100
    hkArray<void*>        constraintsSlave;                      // 110
    hkArray<std::uint8_t> constraintRuntime;                     // 120
    void*                 simulationIsland;                      // 130
    std::int8_t           autoRemoveLevel;                       // 138
    std::uint8_t          numShapeKeysInContactPointProperties;  // 139
    std::uint8_t          responseModifierFlags;                 // 13A
    std::uint32_t         uid;                                   // 13C
    std::uint8_t          spuCollisionCallback[0x10];            // 140
    hkpMaxSizeMotion      motion;                                // 150
    hkSmallArray<void*>   contactListeners;                      // 290
    hkSmallArray<void*>   actions;                               // 2A0
    void*                 localFrame;                            // 2B0
    void*                 extendedListeners;                     // 2B8
    std::uint32_t         npData;                                // 2C0
};
static_assert(offsetof(hkpEntity_b4b930, constraintsMaster) == 0x100, "constraintsMaster offset");
static_assert(offsetof(hkpEntity_b4b930, motion) == 0x150, "motion offset");
static_assert(offsetof(hkpEntity_b4b930, contactListeners) == 0x290, "contactListeners offset");
static_assert(sizeof(hkpEntity_b4b930) == 0x2D0, "hkpEntity size");

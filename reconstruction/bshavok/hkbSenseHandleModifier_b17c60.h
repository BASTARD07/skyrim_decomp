// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbSenseHandleModifier, hkbCharacter, hkbCharacterSetup, hkbRagdollDriver, hkLocalFrame, hkpRigidBody: EXE_RTTI STANDIN; only what this function needs is declared
// handle, sensorLocalOffset, ranges, handleOut, handleIn, localFrameName, sensorLocalFrameName, minDistance, maxDistance, distanceOut, collisionFilterInfo, sensorRagdollBoneIndex, sensorAnimationBoneIndex, sensingMode, extrapolateSensorPosition, keepFirstSensedHandle, foundHandleOut, timeSinceLastModify, rangeIndexForEventToSendNextUpdate, event, ignoreHandle: OBSERVED; names and offsets as in the class descriptions in the image
// hkbContext, hkbContext::character, nearbyCharacters, currentLOD, numTracksInLOD, hkbCharacter::name, ragdollDriver, characterControllerDriver, footIkDriver, handIkDriver, setup, behaviorGraph, projectData, animationBindingSet, raycastInterface, hkbCharacter::world, eventQueue, worldFromModel, retargetingSkeletonMappers, animationSkeleton, motion, localFrame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkbGeneratorOutput: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// TrackHeader, Tracks, capacity, count, offset, elementSize, weight, flags, type, unk0E, size, trackCount, unk08: GUESS(low) STANDIN; as in the merged hkbDetectCloseToGroundModifier_b07b40.h
// kWorldFromModel, headers, tracks, GetWorldFromModel: GUESS(low); as in the merged hkbDetectCloseToGroundModifier_b07b40.h
// Range, GetSensorPosition, GetRagdoll, GetRigidBody, GetText, AddScaled, Functionad8a40, StoreTransformed, SetTransformedPosition, GetTransform, GetNearbyFrames, TrackIndex: GUESS(low)
// Unk01, Unk02, Unk03, Unk04, Unk05, unk010, unk290: GUESS(low)
// a_context, a_output, a_out, a_result, a_transform, a_position, a_point, a_direction, a_factor, a_bone, a_skeleton, a_modelTransform, a_ragdoll, a_string, a_maxDistance, a_collector, index: GUESS(low)
// Adapted bodies: GetRagdoll, GetWorldFromModel, GetRigidBody and AddScaled from the merged bshavok/hkbDetectCloseToGroundModifier_b07b40.h; GetText from the merged bshavok/hkbSenseHandleModifier_b18700.cpp
// hkaRagdollInstance, hkaSkeleton, hkbHandle, hkbClosestLocalFrameCollector, hkpMotion, hkTransform, hkQsTransform: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkaRagdollInstance_bf34e0.h"
#include "bshavok/hkbClosestLocalFrameCollector_b279a0.h"
#include "bshavok/hkpMotion_b4f3d0.h"

// The classes of the body, the character and the output are declared again: the merged views lack members that this
// function uses, or bring a second definition of a type in the included headers.

// A place on a body, which may have other places near it.
class hkLocalFrame : public hkReferencedObject
{
public:
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05

    // guess: shows the collector the frames that lie no farther than a_maxDistance from a point of the body.
    virtual void GetNearbyFrames(const hkVector4& a_position, float a_maxDistance, hkbClosestLocalFrameCollector& a_collector) const;  // 06

    // guess: where the frame is on the body.
    void GetTransform(hkTransform& a_transform) const;  // callee at 0xab50f0
};

class hkpRigidBody : public hkReferencedObject
{
public:
    std::uint64_t       unk010[40];  // 010
    hkpMotion           motion;      // 150
    std::uint64_t       unk290[4];   // 290
    const hkLocalFrame* localFrame;  // 2B0
};
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody::motion offset");
static_assert(offsetof(hkpRigidBody, localFrame) == 0x2B0, "hkpRigidBody::localFrame offset");

// The tracks that a generator writes: a header, one entry for each track, then the data.
class hkbGeneratorOutput
{
public:
    enum TrackIndex : std::int32_t
    {
        kWorldFromModel = 0
    };

    struct TrackHeader
    {
        std::int16_t capacity;     // 00
        std::int16_t count;        // 02
        std::int16_t offset;       // 04, from the start of the tracks
        std::int16_t elementSize;  // 06
        float        weight;       // 08
        std::uint8_t flags;        // 0C
        std::uint8_t type;         // 0D
        std::uint8_t unk0E[2];     // 0E
    };
    static_assert(sizeof(TrackHeader) == 0x10, "TrackHeader size");

    struct Tracks
    {
        std::int32_t  size;        // 00
        std::int32_t  trackCount;  // 04
        std::uint64_t unk08;       // 08
        TrackHeader   headers[1];  // 10, as many as there are tracks
    };

    // Where the character stands in the world.
    const hkQsTransform& GetWorldFromModel() const
    {
        return *reinterpret_cast<const hkQsTransform*>(reinterpret_cast<const char*>(tracks) + tracks->headers[kWorldFromModel].offset);
    }

    Tracks* tracks;  // 00
};

class hkbRagdollDriver : public hkReferencedObject
{
public:
    hkaRagdollInstance* GetRagdoll() const;  // callee at 0xac6cb0
};

class hkbCharacterSetup : public hkReferencedObject
{
public:
    hkArray<hkReferencedObject*> retargetingSkeletonMappers;  // 10
    const hkaSkeleton*           animationSkeleton;           // 20
};
static_assert(offsetof(hkbCharacterSetup, animationSkeleton) == 0x20, "hkbCharacterSetup::animationSkeleton offset");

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

    hkArray<hkbCharacter*> nearbyCharacters;           // 10
    std::int16_t           currentLOD;                 // 20
    std::int16_t           numTracksInLOD;             // 22
    hkStringPtr            name;                       // 28
    hkbRagdollDriver*      ragdollDriver;              // 30
    hkReferencedObject*    characterControllerDriver;  // 38
    hkReferencedObject*    footIkDriver;               // 40
    hkReferencedObject*    handIkDriver;               // 48
    hkbCharacterSetup*     setup;                      // 50
    hkReferencedObject*    behaviorGraph;              // 58
    hkReferencedObject*    projectData;                // 60
    hkReferencedObject*    animationBindingSet;        // 68
    void*                  raycastInterface;           // 70
    void*                  world;                      // 78
    void*                  eventQueue;                 // 80
    const hkQsTransform*   worldFromModel;             // 88
};
static_assert(offsetof(hkbCharacter, setup) == 0x50, "hkbCharacter::setup offset");
static_assert(offsetof(hkbCharacter, worldFromModel) == 0x88, "hkbCharacter::worldFromModel offset");

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

// guess: finds where a bone of the pose in the output is, relative to the character.
void Functionad8a40(std::int32_t a_bone, const hkbGeneratorOutput& a_output, const hkaSkeleton* a_skeleton, hkQsTransform& a_modelTransform);  // callee at 0xad8a40

// Scales a position, turns it and then moves it.
void StoreTransformed(hkVector4& a_result, const hkQsTransform& a_transform, const hkVector4& a_position);  // callee at 0xaa7390

// Turns a point and then moves it.
void SetTransformedPosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa71c0

// The rigid body that stands for a bone; null for a bone without one.
inline hkpRigidBody* GetRigidBody(const hkaRagdollInstance& a_ragdoll, std::int32_t a_bone)
{
    const std::int32_t index = a_ragdoll.boneToRigidBodyMap[a_bone];
    return index < 0 ? nullptr : static_cast<hkpRigidBody*>(a_ragdoll.rigidBodies[index]);
}

// Moves a position along a direction.
inline void AddScaled(hkVector4& a_result, const hkVector4& a_direction, float a_factor)
{
    a_result.quad = _mm_add_ps(a_result.quad, _mm_mul_ps(_mm_set1_ps(a_factor), a_direction.quad));  // all lanes at once
}

// The text of a string without the flag in its lowest bit.
inline char* GetText(const hkStringPtr& a_string)
{
    return reinterpret_cast<char*>(reinterpret_cast<std::uintptr_t>(a_string._data) & ~static_cast<std::uintptr_t>(1));
}

// Looks for handles near a sensor on a character. Declared again: the merged hkbSenseHandleModifier_b17450.h names
// its members by offset and does not declare the function compared here.
class hkbSenseHandleModifier : public hkbModifier
{
public:
    // One distance range and the event for it.
    struct Range
    {
        hkbEventProperty event;         // 00
        float            minDistance;   // 10
        float            maxDistance;   // 14
        hkBool           ignoreHandle;  // 18
    };

    // Where the sensor is in the world: on a bone of the animation, on a body of the ragdoll, or on the character itself.
    void GetSensorPosition(const hkbContext& a_context, const hkbGeneratorOutput& a_output, hkVector4& a_out);  // compared: 0xb17c60

    hkbHandle           handle;                              // 50
    hkVector4           sensorLocalOffset;                   // 80
    hkArray<Range>      ranges;                              // 90
    hkRefPtr<hkbHandle> handleOut;                           // A0
    hkRefPtr<hkbHandle> handleIn;                            // A8
    hkStringPtr         localFrameName;                      // B0
    hkStringPtr         sensorLocalFrameName;                // B8
    float               minDistance;                         // C0
    float               maxDistance;                         // C4
    float               distanceOut;                         // C8
    std::uint32_t       collisionFilterInfo;                 // CC
    std::int16_t        sensorRagdollBoneIndex;              // D0
    std::int16_t        sensorAnimationBoneIndex;            // D2
    std::int8_t         sensingMode;                         // D4
    hkBool              extrapolateSensorPosition;           // D5
    hkBool              keepFirstSensedHandle;               // D6
    hkBool              foundHandleOut;                      // D7
    float               timeSinceLastModify;                 // D8
    std::int32_t        rangeIndexForEventToSendNextUpdate;  // DC
};
static_assert(sizeof(hkbSenseHandleModifier) == 0xE0, "hkbSenseHandleModifier size");
static_assert(offsetof(hkbSenseHandleModifier, sensorLocalFrameName) == 0xB8, "hkbSenseHandleModifier::sensorLocalFrameName offset");
static_assert(offsetof(hkbSenseHandleModifier, timeSinceLastModify) == 0xD8, "hkbSenseHandleModifier::timeSinceLastModify offset");

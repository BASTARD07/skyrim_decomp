// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbDetectCloseToGroundModifier: EXE_RTTI
// closeToGroundEvent, closeToGroundHeight, raycastDistanceDown, collisionFilterInfo, boneIndex, animBoneIndex, isCloseToGround: OBSERVED; names and offsets as in the class description in the image
// hkbCharacter, hkbCharacterSetup, hkbRagdollDriver, hkpWorld, hkpRigidBody: EXE_RTTI STANDIN; only what this function needs is declared
// hkbContext, hkbContext::character, nearbyCharacters, currentLOD, numTracksInLOD, hkbCharacter::name, ragdollDriver, characterControllerDriver, footIkDriver, handIkDriver, setup, retargetingSkeletonMappers, animationSkeleton, hkTransform, hkTransform::rotation, hkTransform::translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkaRaycastInterface, castRay: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// hkbGeneratorOutput: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// TrackHeader, Tracks, capacity, count, offset, elementSize, weight, flags, type, unk0E, size, trackCount, unk08: GUESS(low) STANDIN; the layout and most names are those of the merged hkbGeneratorOutput_aecbb0.h
// TrackIndex, kWorldFromModel, kPose, tracks, headers, GetCount, GetWorldFromModel, a_index: GUESS(low)
// modify, MarkForWrite, UnmarkForWrite, GetWorld, GetUp, GetRagdoll: GUESS(low); as in the merged hkbProxyModifier_b14fb0.h and hkbSenseHandleModifier_b18700.h
// StoreTransformed, a_result, a_transform, a_position: GUESS(low); as in the merged FreeFunction_aa7270.h
// Functionad7f70, Functionad8a40, GetRigidBody, AddScaled, a_direction, a_distance, kNoBone, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16: GUESS(low)
// unk010, transform, a_from, a_to, a_filterInfo, a_fraction, a_normal, a_bone, a_output, a_skeleton, a_modelTransform, a_ragdoll, a_context: GUESS(low)
// Adapted bodies: hkbCharacter::GetRagdoll from the merged bshavok/hkbSenseHandleModifier_b18700.h; GetWorldFromModel after the one in the merged bshavok/hkbProxyModifier_b14fb0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkaRagdollInstance_bf34e0.h"

// The classes of the world, the body, the character and the output are declared again: the merged views lack members
// that this function uses, or bring a second definition of a type in the included headers.

struct hkTransform
{
    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

class hkpWorld
{
public:
    void MarkForWrite();    // callee at 0xb58b50
    void UnmarkForWrite();  // callee at 0xb58b80
};

class hkpRigidBody : public hkReferencedObject
{
public:
    std::uint64_t unk010[44];  // 010
    hkTransform   transform;   // 170
};
static_assert(offsetof(hkpRigidBody, transform) == 0x170, "hkpRigidBody::transform offset");

// Casts rays for the behaviors of a character.
class hkaRaycastInterface
{
public:
    virtual ~hkaRaycastInterface();  // 00

    // guess: tells whether something lies between two points, which part of the way is free, and how its surface is turned.
    virtual hkBool castRay(const hkVector4& a_from, const hkVector4& a_to, std::uint32_t a_filterInfo, float& a_fraction, hkVector4& a_normal);  // 01
};

// The tracks that a generator writes: a header, one entry for each track, then the data.
class hkbGeneratorOutput
{
public:
    enum TrackIndex : std::int32_t
    {
        kWorldFromModel = 0,
        kPose = 2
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

    // How many elements a track has; none when the output does not have the track.
    std::int32_t GetCount(TrackIndex a_index) const { return tracks->trackCount > a_index ? tracks->headers[a_index].count : 0; }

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
    // guess: the object that casts rays for this character.
    hkaRaycastInterface* Functionad7f70() const;  // callee at 0xad7f70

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
};
static_assert(offsetof(hkbCharacter, ragdollDriver) == 0x30, "hkbCharacter::ragdollDriver offset");
static_assert(offsetof(hkbCharacter, setup) == 0x50, "hkbCharacter::setup offset");

class hkbContext
{
public:
    hkpWorld*        GetWorld() const;  // callee at 0xacae70
    const hkVector4& GetUp() const;     // callee at 0xacaea0

    hkbCharacter* character;  // 00
};

// guess: finds where a bone of the pose in the output is, relative to the character.
void Functionad8a40(std::int32_t a_bone, const hkbGeneratorOutput& a_output, const hkaSkeleton* a_skeleton, hkQsTransform& a_modelTransform);  // callee at 0xad8a40

// Scales a position, turns it and then moves it.
void StoreTransformed(hkVector4& a_result, const hkQsTransform& a_transform, const hkVector4& a_position);  // callee at 0xaa7390

// The rigid body that stands for a bone; null for a bone without one.
inline const hkpRigidBody* GetRigidBody(const hkaRagdollInstance& a_ragdoll, std::int32_t a_bone)
{
    const std::int32_t index = a_ragdoll.boneToRigidBodyMap[a_bone];
    return index < 0 ? nullptr : static_cast<const hkpRigidBody*>(a_ragdoll.rigidBodies[index]);
}

// Moves a position along a direction.
inline void AddScaled(hkVector4& a_result, const hkVector4& a_direction, float a_distance)
{
    a_result.quad = _mm_add_ps(a_result.quad, _mm_mul_ps(_mm_set1_ps(a_distance), a_direction.quad));  // all lanes at once
}

// Finds out whether a bone of a character is close to the ground.
class hkbDetectCloseToGroundModifier : public hkbModifier
{
public:
    static constexpr std::int16_t kNoBone = -1;

    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void modify(const hkbContext& a_context, hkbGeneratorOutput& a_output);  // 17, compared: 0xb07b40

    hkbEventProperty closeToGroundEvent;   // 50
    float            closeToGroundHeight;  // 60
    float            raycastDistanceDown;  // 64
    std::uint32_t    collisionFilterInfo;  // 68
    std::int16_t     boneIndex;            // 6C, of the ragdoll
    std::int16_t     animBoneIndex;        // 6E, of the animated skeleton
    hkBool           isCloseToGround;      // 70
};
static_assert(offsetof(hkbDetectCloseToGroundModifier, isCloseToGround) == 0x70, "hkbDetectCloseToGroundModifier::isCloseToGround offset");

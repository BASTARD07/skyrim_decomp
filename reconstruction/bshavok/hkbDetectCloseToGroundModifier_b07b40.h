// Source exposure: mixed (pinned image listing, CrashLogger and Fallout 4 PDB names, community and sibling declarations through shared headers).
// Code origin: original reconstruction from the pinned listing. The event, indices and state also agree with the adjacent constructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbDetectCloseToGroundModifier: EXE_RTTI
// hkbDetectCloseToGroundModifier::Func23_140A2BBA0: CRASHLOGGER_PDB(59818@2026.10.24)
// closeToGroundEvent, closeToGroundHeight, raycastDistanceDown, collisionFilterInfo, boneIndex, animBoneIndex, isCloseToGround: SYMBOLS(fo4-pdb)
// hkbContext, hkbCharacter, hkpWorld, hkaRagdollInstance, hkbRagdollDriver, hkpRigidBody, GroundRaycaster, GroundSetup: GUESS(low) STANDIN
// CastRay, GetRagdoll, GetRaycaster, GetUp, GetWorld, MarkForWrite, UnmarkForWrite, GetBoneTransform, StoreTransformed: GUESS(low)
// boneToBody, bodies, position, driver, setup, character, skeleton, g_initialHitFraction, kPoseTrack, kWorldFromModelTrack, kNoBone: GUESS(low)
// a_context, a_output, a_index, a_boneTransform, a_skeleton, a_position, a_result, a_transform, a_start, a_end, a_filter, a_fraction, a_normal: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkReferencedObject_af3a50.h"
#include "bshavok/hkbGeneratorOutput_aeb9c0.h"

class hkpWorld
{
public:
    void MarkForWrite();    // callee at 0xb58b50
    void UnmarkForWrite();  // callee at 0xb58b80
};

class GroundRaycaster
{
public:
    virtual ~GroundRaycaster();  // 00
    virtual hkBool CastRay(const hkVector4& a_start, const hkVector4& a_end, std::uint32_t a_filter,
        float& a_fraction, hkVector4& a_normal) = 0;  // 01
};

class hkpRigidBody
{
public:
    std::uint8_t unk00[0x1A0];  // 00
    hkVector4 position;         // 1A0
};

class hkaRagdollInstance
{
public:
    std::uint8_t unk00[0x10];        // 00
    hkpRigidBody** bodies;           // 10
    std::uint8_t unk18[0x18];        // 18
    const std::int32_t* boneToBody;  // 30
};

class hkbRagdollDriver
{
public:
    hkaRagdollInstance* GetRagdoll() const;  // callee at 0xac6cb0
};

class hkaSkeleton;

struct GroundSetup
{
    std::uint8_t unk00[0x20];      // 00
    const hkaSkeleton* skeleton;   // 20
};

class hkbCharacter
{
public:
    GroundRaycaster* GetRaycaster() const;  // callee at 0xad7f70

    std::uint8_t unk00[0x30];    // 00
    hkbRagdollDriver* driver;    // 30
    std::uint8_t unk38[0x18];    // 38
    const GroundSetup* setup;    // 50
};

struct hkbContext
{
    hkpWorld* GetWorld() const;      // callee at 0xacae70
    const hkVector4& GetUp() const;  // callee at 0xacaea0

    hkbCharacter* character;  // 00
};

class hkbDetectCloseToGroundModifier : public hkbModifier
{
public:
    void Func23_140A2BBA0(const hkbContext& a_context, hkbGeneratorOutput& a_output);  // compared: 0xb07b40

    hkbEventProperty closeToGroundEvent;  // 50
    float closeToGroundHeight;            // 60
    float raycastDistanceDown;            // 64
    std::uint32_t collisionFilterInfo;    // 68
    std::int16_t boneIndex;               // 6C
    std::int16_t animBoneIndex;           // 6E
    hkBool isCloseToGround;               // 70
};
static_assert(offsetof(hkbDetectCloseToGroundModifier, isCloseToGround) == 0x70, "ground state");

extern const float g_initialHitFraction;  // data at 0x1867468

void GetBoneTransform(int a_index, const hkbGeneratorOutput& a_output, const hkaSkeleton* a_skeleton, hkQsTransform& a_boneTransform);  // callee at 0xad8a40
void StoreTransformed(hkVector4& a_result, const hkQsTransform& a_transform, const hkVector4& a_position);  // callee at 0xaa7390

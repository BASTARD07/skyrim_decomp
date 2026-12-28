// Source exposure: mixed (the executable's run-time type information; community headers; through the included headers, CrashLogger PDB names, sibling declarations and the sources named there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbRagdollDriver, hkaSkeletonMapper: EXE_RTTI STANDIN; only what these functions need is declared
// character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkaSkeletonMapperData, mapping: CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/hkbAuxiliaryNodeInfo_b9ca20.h
// skeletonA, skeletonB: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in bshavok/hkaDefaultAnimationControl_bf6460.h
// AnimationPoseToRagdollPose, AnimationPoseToRagdollPoseWorld, MapPose, PoseLocalToModel, PoseModelToLocal, PoseModelToWorld, unk10: GUESS(low); the game's own names are not known
// a_animationPose, a_ragdollPose, a_worldFromModel, a_poseA, a_referencePoseB, a_poseB, a_mode, a_numBones, a_parentIndices, a_poseLocal, a_poseModel, a_poseWorld: GUESS(low)
// hkReferencedObject, hkbCharacter, setup, hkbCharacterSetup, animationToRagdollSkeletonMapper, hkaSkeleton_bf2d40, parentIndices, bones, referencePose, hkQsTransform, hkLocalBuffer, data, TakeStackArray, _data, _size: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkLocalBuffer_36d590.h"
#include "hkbGenerator_bb1150.h"

// The part of a skeleton mapper that holds its two skeletons, the start of the mapping.
struct hkaSkeletonMapperData
{
    const hkaSkeleton_bf2d40* skeletonA;    // 00
    const hkaSkeleton_bf2d40* skeletonB;    // 08
    std::uint8_t              unk10[0x70];  // 10
};

// Carries a pose from one skeleton over to another.
class hkaSkeletonMapper : public hkReferencedObject
{
public:
    // Fills a pose of the second skeleton from one of the first, both in model space.
    // callee at 0xbecaa0; the merged header unmapped/support/FreeFunction_bedf10.h declares it as Functionbecaa0 with untyped arguments
    void MapPose(const hkQsTransform* a_poseA, const hkQsTransform* a_referencePoseB, hkQsTransform* a_poseB, std::int32_t a_mode) const;

    hkaSkeletonMapperData mapping;  // 10
};

// Turns a pose with every bone relative to its parent into one relative to the model.
// callee at 0xbf1250; the merged header unmapped/support/Objbf1250.h declares it as Objbf1250::Functionbf1250 with untyped arguments
void PoseLocalToModel(std::int32_t a_numBones, const std::int16_t* a_parentIndices, const hkQsTransform* a_poseLocal, hkQsTransform* a_poseModel);

// Turns a pose relative to the model back into one with every bone relative to its parent.
// callee at 0xbf1410; the merged header unmapped/support/Objbf1410.h declares it as Objbf1410::Functionbf1410 with untyped arguments
void PoseModelToLocal(std::int32_t a_numBones, const std::int16_t* a_parentIndices, const hkQsTransform* a_poseModel, hkQsTransform* a_poseLocal);

// Turns a pose relative to the model into one in the world.
void PoseModelToWorld(std::int32_t a_numBones, const hkQsTransform& a_worldFromModel, const hkQsTransform* a_poseModel, hkQsTransform* a_poseWorld);  // callee at 0xbf1440

// Drives the ragdoll of a character from its animation.
class hkbRagdollDriver : public hkReferencedObject
{
public:
    // The pose of the ragdoll skeleton that belongs to a pose of the animation skeleton, both with every bone relative to its parent.
    void AnimationPoseToRagdollPose(const hkQsTransform* a_animationPose, hkQsTransform* a_ragdollPose) const;  // compared: 0xac9350

    // The same with the ragdoll's bones in the world.
    void AnimationPoseToRagdollPoseWorld(const hkQsTransform* a_animationPose, const hkQsTransform& a_worldFromModel, hkQsTransform* a_ragdollPose) const;  // compared: 0xac9510

    std::uint8_t  unk10[0x70];  // 10
    hkbCharacter* character;    // 80
};
static_assert(offsetof(hkbRagdollDriver, character) == 0x80, "hkbRagdollDriver::character offset");

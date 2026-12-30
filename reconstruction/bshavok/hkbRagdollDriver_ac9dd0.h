// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; through bshavok/hkbRagdollDriver_ac9350.h, community headers and the sources named there; the pinned image listing).
// Code origin: original declarations; the body in the .cpp is adapted, as said there.
// SPDX-License-Identifier: CC0-1.0
// hkaRagdollInstance, skeleton: CRASHLOGGER_PDB(59818@2026.10.24); only what this function needs is declared, because the merged headers with this class bring another hkReferencedObject
// EasyAlloc: from bshavok/hkbGeneratorOutput_ad8310.h, labelled there
// PoseWorldToModel, MapRagdollPoseToPose, unk<offset>: GUESS(low); the game's own names are not known
// a_allocator, a_numBytes, a_numBones, a_worldFromModel, a_poseWorld, a_poseModel, a_output, a_mapper, a_poseMapped: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbRagdollDriver_ac9350.h"

// The part of a ragdoll instance that holds its skeleton.
class hkaRagdollInstance : public hkReferencedObject
{
public:
    std::uint8_t              unk10[0x30];  // 10
    const hkaSkeleton_bf2d40* skeleton;     // 40
};
static_assert(offsetof(hkaRagdollInstance, skeleton) == 0x40, "hkaRagdollInstance::skeleton offset");

// Takes a block that remembers its allocator and its size.
void* EasyAlloc(hkMemoryAllocator* a_allocator, std::int32_t a_numBytes);  // callee at 0xaa3a10

// Turns a pose in the world into one relative to the model.
void PoseWorldToModel(std::int32_t a_numBones, const hkQsTransform& a_worldFromModel, const hkQsTransform* a_poseWorld, hkQsTransform* a_poseModel);  // callee at 0xbf1590

// guess: carries a ragdoll pose over to the animation skeleton, taking what the mapper does not set from the output.
void MapRagdollPoseToPose(const hkQsTransform* a_poseModel, hkbGeneratorOutput& a_output, const void* a_mapper, hkQsTransform* a_poseMapped);  // callee at 0xad8860

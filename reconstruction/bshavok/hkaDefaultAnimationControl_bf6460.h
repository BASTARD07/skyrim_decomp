// Source exposure: mixed (community headers; the sibling decompilation; the pinned image listing and its run-time type information; through the included merged headers, the sources named there).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1418e0050.cpp:1
// hkaDefaultAnimationControl, hkaDefaultAnimationControl::SampleTracks, hkaAnimation::SampleTracks, localTime, binding, mapper, a_transformTracksOut, a_floatTracksOut, a_cache, hkaChunkCache: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkaAnimationbf6460, hkaSkeleton, hkaSkeletonMapper, hkaDefaultAnimationControlMapperData: EXE_RTTI STANDIN; partial views, only what this function reads
// mapPoseLocalSpace, numTracks, numUnmapped, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// skeletonA, skeletonB: GUESS(low)
// hkaAnimationControl, hkaAnimationBinding, hkaAnimation, animation, blendHint, numberOfTransformTracks: declared in the included merged headers, labelled there
// referencePose: OBSERVED; as in bshavok/hkaSkeleton_bfb070.h
// name, parentIndices, bones: GUESS(low) STANDIN; the names the merged headers of this class use
// srcBoneToTrackIndices, dstBoneToTrackIndices, dstTrackToBoneIndices: CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/hkaDefaultAnimationControlMapperData_bf6700.h
// GetClassType, CalcContentStatistics, LocalPose, data, size, unk58, a_size, a_collector, a_class, a_time, a_poseA, a_poseB, a_partitionA, a_partitionB, a_additive, block, numBytes, temp, kAdditiveDeprecated: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkStackAllocator_bf6460.h"
#include "hkaAnimationControl_bfd240.h"

class hkaChunkCache;

// The sampling slot of hkaAnimation. It has a name of its own: the merged hkaAnimation_c49ca0.h, which the binding uses,
// declares no such slot, and the merged hkaAnimation_bfba70.h, which does, brings a second hkArray that clashes with this one.
class hkaAnimationbf6460 : public hkaAnimation
{
public:
    virtual const void* GetClassType() const;                                               // 01
    virtual void CalcContentStatistics(void* a_collector, const void* a_class) const;       // 02
    virtual void SampleTracks(float a_time, hkQsTransform* a_transformTracksOut, float* a_floatTracksOut, hkaChunkCache* a_cache) const = 0;  // 03
};

// Partial view of hkaSkeleton.
class hkaSkeleton : public hkReferencedObject
{
public:
    hkStringPtr            name;           // 10
    hkArray<std::int16_t>  parentIndices;  // 18
    hkArray<void*>         bones;          // 28
    hkArray<hkQsTransform> referencePose;  // 38
};
static_assert(offsetof(hkaSkeleton, referencePose) == 0x38, "reference pose offset");

// Partial view of hkaSkeletonMapper: carries a pose from one skeleton to another.
class hkaSkeletonMapper : public hkReferencedObject
{
public:
    // callee at 0xbed6a0; the merged header unmapped/support/Objbed670.h declares it as Calleebed6a0 with untyped arguments
    void mapPoseLocalSpace(const hkQsTransform* a_poseA, hkQsTransform* a_poseB, const std::int16_t* a_partitionA, const std::int16_t* a_partitionB,
        bool a_additive) const;

    const hkaSkeleton* skeletonA;  // 10
    const hkaSkeleton* skeletonB;  // 18
};

// Partial view of hkaDefaultAnimationControlMapperData.
class hkaDefaultAnimationControlMapperData : public hkReferencedObject
{
public:
    const hkaSkeletonMapper* mapper;                 // 10
    hkArray<std::int16_t>    srcBoneToTrackIndices;  // 18
    hkArray<std::int16_t>    dstBoneToTrackIndices;  // 28
    hkArray<std::int16_t>    dstTrackToBoneIndices;  // 38
};

// Partial view of hkaDefaultAnimationControl: what sampling reads. The merged hkaDefaultAnimationControl_bf5ca0.h declares
// the class without this function, so it is declared again here on the same merged base.
class hkaDefaultAnimationControl : public hkaAnimationControl
{
public:
    void SampleTracks(hkQsTransform* a_transformTracksOut, float* a_floatTracksOut, hkaChunkCache* a_cache) const;  // compared: 0xbf6460

    std::uint8_t                                unk58[0x60];  // 58
    const hkaDefaultAnimationControlMapperData* mapper;       // B8
};
static_assert(offsetof(hkaDefaultAnimationControl, mapper) == 0xB8, "mapper offset");

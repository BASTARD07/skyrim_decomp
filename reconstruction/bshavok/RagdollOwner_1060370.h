// Source exposure: mixed (the pinned image listing; community headers; the public Fallout 4 sibling decompilation through the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403df920.cpp:592 resembles HasBit (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// hkaRagdollInstance, rigidBodies, boneToRigidBodyMap, skeleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RagdollOwner_1060370, ragdoll, unk00, boneCount, GetBody, ClearFilterBit14, kFilterBit14, HasBit, SkeletonView_1060370: GUESS(low)
// Adapted bodies: none
#pragma once

#include "NiAVObject_107a150.h"

#include <cstddef>
#include <cstdint>

// A partial view of the skeleton of a ragdoll.
struct SkeletonView_1060370
{
    std::uint8_t unk00[0x30];  // 00
    int          boneCount;    // 30
};
static_assert(offsetof(SkeletonView_1060370, boneCount) == 0x30, "SkeletonView_1060370 boneCount offset");

// The object that owns a ragdoll.
class RagdollOwner_1060370
{
public:
    void ClearFilterBit14();  // compared: 0x1060370

    // The skeleton, seen as the view with the number of bones.
    int GetBoneCount() const { return reinterpret_cast<const SkeletonView_1060370*>(ragdoll->skeleton)->boneCount; }

    // The body of a bone, or null for a bone without one.
    bhkRigidBody* GetBody(int a_bone) const
    {
        const int     index = ragdoll->boneToRigidBodyMap._data[a_bone];
        hkpRigidBody* body = index < 0 ? nullptr : ragdoll->rigidBodies._data[index];
        return body ? reinterpret_cast<bhkRigidBody*>(body->m_userData) : nullptr;
    }

    std::uint64_t       unk00;    // 00
    hkaRagdollInstance* ragdoll;  // 08
};

// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSkeleton: EXE_RTTI STANDIN; only what these functions need is declared
// hkQsTransform::translation, hkQsTransform::rotation, hkQsTransform::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkQsTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// unk00, numBones, hkaPose, GetModelSpaceAabb, SyncModelSpace, skeleton, unk08, modelPose: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkaSkeleton (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkQsTransform
{
    hkVector4 translation;  // 00
    hkVector4 rotation;     // 10
    hkVector4 scale;        // 20
};
class hkaSkeleton
{
public:
    std::uint8_t unk00[0x30];  // 00
    std::int32_t numBones;     // 30
};
class hkaPose
{
public:
    void GetModelSpaceAabb(hkAabb& a_out) const;
    void SyncModelSpace() const;  // callee at 0xa9f4e0
    const hkaSkeleton*     skeleton;     // 00
    std::uint8_t           unk08[0x10];  // 08
    hkArray<hkQsTransform> modelPose;    // 18
};

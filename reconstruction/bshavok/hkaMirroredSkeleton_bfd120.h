// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bshavok/hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaMirroredSkeleton: EXE_RTTI STANDIN; only what these functions need is declared
// hkQsTransform::translation, hkQsTransform::rotation, hkQsTransform::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkQsTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// SwapPairs: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkaMirroredSkeleton (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkQsTransform_aa83c0.h"

class hkaMirroredSkeleton
{
public:
    static void SwapPairs(hkQsTransform* a_pose, const std::int16_t* a_pairs, std::int32_t a_numBones);
};

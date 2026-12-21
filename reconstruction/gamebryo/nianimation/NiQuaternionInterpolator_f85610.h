// Source exposure: mixed (the pinned image listing; through NiInterpolator.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; the base predicate, the four
// pose comparisons and the key-data guard were read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiQuaternionInterpolator: EXE_RTTI
// IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the override name comes from the NG
//   interpolator chain.
// value, data: GUESS(low); the inventory carries no name for this RVA and the observed shape
//   (base predicate, four pose floats at 0x18, key data at 0x28) is the interpolator equality test.
// NiQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); member names only
// NiRotData: STANDIN EXE_RTTI; only the inherited NiObject::IsEqual slot is observed here.
// NiKeyBasedInterpolator: GUESS(low); the key-based link of the chain, declared for the base predicate
//   the listing calls directly.
#pragma once

#include <cstdint>
#include <cstddef>

#include "NiInterpolator.h"

// NiQuaternion, w, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiQuaternion
{
public:
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "quaternion size");

class NiRotData : public NiObject
{
};

class NiKeyBasedInterpolator : public NiInterpolator
{
public:
    bool IsEqual(NiObject* a_object) override;
};

class NiQuaternionInterpolator : public NiKeyBasedInterpolator
{
public:
    bool IsEqual(NiObject* a_object) override;  // compared: 0xf85610

    NiQuaternion value;  // 18
    NiRotData* data;     // 28
};
static_assert(offsetof(NiQuaternionInterpolator, value) == 0x18, "pose offset");
static_assert(offsetof(NiQuaternionInterpolator, data) == 0x28, "key data offset");
static_assert(sizeof(NiQuaternionInterpolator) == 0x30, "interpolator size");

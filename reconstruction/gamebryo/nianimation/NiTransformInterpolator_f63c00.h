// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the channel-pose shape, guards
// and constant were read from the listing, nothing was adapted from another body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTransformInterpolator: EXE_RTTI
// Functionf63c00: GUESS(low); the inventory carries no name for this RVA and the observed shape (per
//   channel value pick, key-count guard, sentinel compare) is the channel-pose predicate.
// NiPoint3, NiQuaternion, NiQuatTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only
// translate, rotate, value, data, Functionf63c00: GUESS(low); the channel member names are the observed
//   offsets 0x18, 0x28 and 0x34 of the transform member at 0x18
#pragma once

#include <cstdint>
#include <cstddef>

// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// NiQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiQuaternion
{
public:
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// NiQuatTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiQuatTransform
{
public:
    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "quaternion transform size");

// NiTransformData: STANDIN EXE_RTTI; only the pointer identity is observed here, so the target class
//   stays opaque
class NiTransformData;

// The interpolator's key-count query is a virtual of the key-based interpolator chain; the observed
// slot is 0x1D0 bytes into the vftable, so the call is spelled through that slot below.
class NiTransformInterpolator
{
public:
    bool Functionf63c00(std::uint16_t a_channel) const;  // compared: 0xf63c00

    std::uint8_t     unk00[0x18];  // 00; vftable and the inherited members
    NiQuatTransform  value;        // 18
    NiTransformData* data;         // 38
};
static_assert(offsetof(NiTransformInterpolator, value) == 0x18, "transform member offset");
static_assert(offsetof(NiTransformInterpolator, data) == 0x38, "key data member offset");
static_assert(sizeof(NiTransformInterpolator) == 0x40, "shard size");

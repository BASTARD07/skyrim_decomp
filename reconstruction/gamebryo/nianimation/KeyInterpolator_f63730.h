// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KeyInterpolator_f63730, KeyInterpolator_f63730::KeyInterpolator_f63730: GUESS(low); the base class that plays key frames, named from its use beside RotationInterpolator_f8c2c0 in this folder
// NiInterpolator: STANDIN GUESS(low); minimal stand-in, layout from the listing
// NiPoint3, NiQuaternion: GUESS(low); minimal stand-ins, layout from the listing
// g_unsetTranslate20cf250: GUESS(low); the unset-translation default global, from gamebryo/nimain/NiQuatTransform.h
// g_identityRotation331dde8: GUESS(low); the identity-rotation default global, from gamebryo/nimain/NiQuatTransform.h
// g_unsetScale1a53380: GUESS(low); the unset-scale default global, from gamebryo/nimain/NiQuatTransform.h
// transformValue, transformData, unk40, unk44, unk46: GUESS(low); members at 0x18, 0x38, 0x40, 0x44 and 0x46
// Adapted bodies: none
// Recipe: msvc-19.16.27054-o2-reconstruction
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x, y, z;
};

struct NiQuaternion
{
    float w, x, y, z;
};

class NiQuatTransform
{
public:
    NiPoint3 translate;
    NiQuaternion rotate;
    float scale;

    NiQuatTransform() {}
    NiQuatTransform(const NiPoint3& a_translate, const NiQuaternion& a_rotate, const float& a_scale) : translate(a_translate), rotate(a_rotate), scale(a_scale) {}
};

extern const NiQuaternion g_identityRotation331dde8;
extern const NiPoint3 g_unsetTranslate20cf250;
extern const float g_unsetScale1a53380;

class NiInterpolator
{
public:
    NiInterpolator();  // 0xf6e9c0
    virtual ~NiInterpolator();

    std::uint8_t unk08[0x10];
};

struct KeyData_f63730
{
    std::uint8_t unk00[8];
    std::uint32_t refCount;
};

class KeyInterpolator_f63730 : public NiInterpolator
{
public:
    explicit KeyInterpolator_f63730(KeyData_f63730* dataValue);  // compared: 0xf63730

    NiQuatTransform transformValue;  // 18
    KeyData_f63730* transformData;   // 38
    std::uint32_t unk40;             // 40
    std::uint16_t unk44;             // 44
    std::uint8_t unk46;              // 46
};
static_assert(sizeof(KeyInterpolator_f63730) == 0x48, "KeyInterpolator_f63730 size");
static_assert(offsetof(KeyInterpolator_f63730, transformValue) == 0x18, "transformValue offset");
static_assert(offsetof(KeyInterpolator_f63730, transformData) == 0x38, "transformData offset");

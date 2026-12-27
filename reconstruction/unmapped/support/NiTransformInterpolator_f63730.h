// Source exposure: mixed (pinned image, community declarations).
// Code origin: adapted from the project transform interpolator constructor and checked against the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTransformInterpolator: EXE_RTTI
// NiInterpolator, NiQuatTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TransformTranslation, TransformRotation, translate, rotate, scale, transformValue, transformData, g_defaultTranslation, g_defaultRotation, g_defaultScale: GUESS(low) STANDIN; defaults and invalid components follow gamebryo/nianimation/NiTransformInterpolator_f64340.h.
// NiTransformData, unk40, unk44, unk46: GUESS(low) STANDIN; retained object and zeroed state following the current transform.
#pragma once

#include "../../gamebryo/nianimation/NiInterpolator.h"

class NiTransformData : public NiObject
{
public:
    ~NiTransformData() override;
};

struct TransformTranslation
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct TransformRotation
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

class NiQuatTransform
{
public:
    TransformTranslation translate;  // 00
    TransformRotation rotate;        // 0C
    float scale;                     // 1C
};

extern const TransformTranslation g_defaultTranslation;
extern const TransformRotation g_defaultRotation;
extern const float g_defaultScale;

class NiTransformInterpolator : public NiInterpolator
{
public:
    explicit NiTransformInterpolator(NiTransformData* data);

    NiQuatTransform transformValue;   // 18
    NiTransformData* transformData;   // 38
    std::uint32_t unk40;              // 40
    std::uint16_t unk44;              // 44
    std::uint8_t unk46;               // 46
};

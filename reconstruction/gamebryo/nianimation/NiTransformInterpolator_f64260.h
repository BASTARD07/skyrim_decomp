// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf75e30 (reconstruction/gamebryo/nianimation/NiBoolInterpolator_f75e30.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTransformInterpolator, NiKeyBasedInterpolator, NiTransformData: EXE_RTTI
// NiTransformInterpolator::GetSequenceInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiInterpolator, NiQuatTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuatTransform::unk00, NiTransformInterpolator::value, ::transformData, ::lastTranslateIndex, ::lastRotateIndex, ::lastScaleIndex: GUESS(low)
// NiTransformData::GetSequenceData, a_startTime, a_endTime, a_out: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiInterpolator.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

class NiTransformData : public NiObject
{
public:
    // Builds a copy that holds the keys between two times; out of line.
    void GetSequenceData(float a_startTime, float a_endTime, NiPointer<NiTransformData>& a_out);
};

struct NiQuatTransform
{
    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

class NiKeyBasedInterpolator : public NiInterpolator
{
};

class NiTransformInterpolator : public NiKeyBasedInterpolator
{
public:
    NiInterpolator* GetSequenceInterpolator(float a_startTime, float a_endTime) override;  // compared: 0xf64260

    NiQuatTransform            value;               // 18
    NiPointer<NiTransformData> transformData;       // 38
    std::uint16_t              lastTranslateIndex;  // 40
    std::uint16_t              lastRotateIndex;     // 42
    std::uint16_t              lastScaleIndex;      // 44
};
static_assert(offsetof(NiTransformInterpolator, value) == 0x18, "NiTransformInterpolator value offset");
static_assert(offsetof(NiTransformInterpolator, transformData) == 0x38, "NiTransformInterpolator transformData offset");
static_assert(offsetof(NiTransformInterpolator, lastScaleIndex) == 0x44, "NiTransformInterpolator lastScaleIndex offset");

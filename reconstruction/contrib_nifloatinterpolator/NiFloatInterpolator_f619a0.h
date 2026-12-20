// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original; written for this reconstruction from the pinned listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiInterpolator, NiInterpolator::GetSequenceInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFloatInterpolator, NiFloatInterpolator::GetSequenceInterpolator, floatData, NiSequenceInterpolator, sequenceData, unk28: GUESS(low)
// NiFloatData, NiFloatData::GetSequenceData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include "gamebryo/nimain/NiPointer.h"

class NiFloatData;

// The object GetSequenceInterpolator hands back: a sequence data reference at 0x20 and a stamp at 0x28.
class NiSequenceInterpolator
{
public:
    virtual ~NiSequenceInterpolator();

    std::uint8_t unk08[0x18];              // 08
    NiPointer<NiFloatData> sequenceData;  // 20
    std::uint32_t unk28;                  // 28
};
static_assert(offsetof(NiSequenceInterpolator, sequenceData) == 0x20, "sequenceData offset");
static_assert(offsetof(NiSequenceInterpolator, unk28) == 0x28, "unk28 offset");

class NiFloatData : public NiRefObject
{
public:
    void GetSequenceData(float a_start, float a_end, NiFloatData** a_out);
};

class NiInterpolator
{
public:
    virtual void Unk_00();
    virtual NiSequenceInterpolator* GetSequenceInterpolator(float a_start, float a_end);

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

class NiFloatInterpolator : public NiInterpolator
{
public:
    NiSequenceInterpolator* GetSequenceInterpolator(float a_start, float a_end) override;  // compared: 0xf619a0

    std::uint64_t unk18;  // 18
    NiFloatData* floatData;  // 20
    std::uint8_t unk28[0x8];  // 28
};
static_assert(offsetof(NiFloatInterpolator, floatData) == 0x20, "floatData offset");
static_assert(sizeof(NiFloatInterpolator) == 0x30, "NiFloatInterpolator size");

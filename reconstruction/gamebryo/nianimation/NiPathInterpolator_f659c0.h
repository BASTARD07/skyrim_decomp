// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf62b70 (reconstruction/gamebryo/nianimation/NiColorInterpolator_f62b70.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPathInterpolator, NiKeyBasedInterpolator, NiFloatData: EXE_RTTI
// GetSequenceInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiInterpolator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, lastPathIndex, lastPercentIndex, pathData, percentData, GetSequenceData, a_out, copy, keys: GUESS(low)
// a_startTime, a_endTime: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>

#include "gamebryo/nianimation/NiInterpolator.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

class NiFloatData : public NiObject
{
public:
    // Builds a copy that holds the keys between two times; out of line.
    void GetSequenceData(float a_startTime, float a_endTime, NiPointer<NiFloatData>& a_out);
};

class NiKeyBasedInterpolator : public NiInterpolator
{
};

class NiPathInterpolator : public NiKeyBasedInterpolator
{
public:
    NiInterpolator* GetSequenceInterpolator(float a_startTime, float a_endTime) override;

    std::uint16_t          flags;             // 18
    std::uint32_t          lastPathIndex;     // 1C
    std::uint32_t          lastPercentIndex;  // 20
    NiObject*              pathData;          // 28; a counted pointer, not used by this function
    NiPointer<NiFloatData> percentData;       // 30
};
static_assert(offsetof(NiPathInterpolator, percentData) == 0x30, "NiPathInterpolator percentData offset");

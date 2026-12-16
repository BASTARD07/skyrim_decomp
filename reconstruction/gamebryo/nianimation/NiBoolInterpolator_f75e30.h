// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf62b70 (reconstruction/gamebryo/nianimation/NiColorInterpolator_f62b70.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBoolInterpolator, NiKeyBasedInterpolator, NiBoolData: EXE_RTTI
// GetSequenceInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiInterpolator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// value, boolData, lastIndex, GetSequenceData, a_out, copy, keys: GUESS(low)
// a_startTime, a_endTime: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>

#include "gamebryo/nianimation/NiInterpolator.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

class NiBoolData : public NiObject
{
public:
    // Builds a copy that holds the keys between two times; out of line.
    void GetSequenceData(float a_startTime, float a_endTime, NiPointer<NiBoolData>& a_out);
};

class NiKeyBasedInterpolator : public NiInterpolator
{
};

class NiBoolInterpolator : public NiKeyBasedInterpolator
{
public:
    NiInterpolator* GetSequenceInterpolator(float a_startTime, float a_endTime) override;

    bool                  value;      // 18
    NiPointer<NiBoolData> boolData;   // 20
    std::uint32_t         lastIndex;  // 28
};
static_assert(offsetof(NiBoolInterpolator, boolData) == 0x20, "NiBoolInterpolator boolData offset");

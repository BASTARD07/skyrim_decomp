// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf84690 (reconstruction/gamebryo/nianimation/NiPathController_f84690.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPathInterpolator, NiKeyBasedInterpolator, NiPosData, NiFloatData: EXE_RTTI
// NiPathInterpolator::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFree, a_memory, flags, lastPathIndex, lastPercentIndex, pathData, percentData, lengths, unk40: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nianimation/NiInterpolator.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

// Returns memory to the engine; the function at 0xeaca30.
void NiFree(void* a_memory);

class NiPosData : public NiObject
{
};

class NiFloatData : public NiObject
{
};

class NiKeyBasedInterpolator : public NiInterpolator
{
public:
    ~NiKeyBasedInterpolator() override;
};

class NiPathInterpolator : public NiKeyBasedInterpolator
{
public:
    ~NiPathInterpolator() override;

    std::uint16_t          flags;             // 18
    std::uint32_t          lastPathIndex;     // 1C
    std::uint32_t          lastPercentIndex;  // 20
    NiPointer<NiPosData>   pathData;          // 28
    NiPointer<NiFloatData> percentData;       // 30
    float*                 lengths;           // 38; freed here, its use is a guess
    std::uint8_t           unk40[0x38];       // 40
};
static_assert(sizeof(NiPathInterpolator) == 0x78, "the size the deleting destructor frees");

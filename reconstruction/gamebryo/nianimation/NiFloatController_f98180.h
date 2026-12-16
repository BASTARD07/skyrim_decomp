// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf9d8e0 (reconstruction/gamebryo/niparticle/BSPSysHavokUpdateModifier_f9d8e0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatController, NiFloatData: EXE_RTTI
// NiTimeController, flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCloningProcess, CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyMembers, a_dest, lastIndex, floatData: GUESS(low)
// a_cloning: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>

#include "gamebryo/nianimation/NiInterpolator.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

class NiFloatData : public NiObject
{
};

class NiTimeController : public NiObject
{
public:
    void CopyMembers(NiTimeController* a_dest, NiCloningProcess& a_cloning);

    std::uint16_t     flags;             // 10
    float             frequency;         // 14
    float             phase;             // 18
    float             loKeyTime;         // 1C
    float             hiKeyTime;         // 20
    float             startTime;         // 24
    float             lastTime;          // 28
    float             weightedLastTime;  // 2C
    float             scaledTime;        // 30
    NiObject*         target;            // 38
    NiTimeController* next;              // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class NiFloatController : public NiTimeController
{
public:
    void CopyMembers(NiFloatController* a_dest, NiCloningProcess& a_cloning);

    std::uint32_t          lastIndex;  // 48
    NiPointer<NiFloatData> floatData;  // 50
};
static_assert(offsetof(NiFloatController, floatData) == 0x50, "NiFloatController floatData offset");

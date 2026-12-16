// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLagBoneController: EXE_RTTI
// SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTimeController, flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk48, unk64, unk68, unk6C: GUESS(low)
// a_stream: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>

#include "gamebryo/nimain/NiStreamValue.h"

class NiTimeController : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream) override;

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

class BSLagBoneController : public NiTimeController
{
public:
    void SaveBinary(NiStream& a_stream) override;

    std::uint8_t unk48[0x1C];  // 48
    float        unk64;        // 64
    float        unk68;        // 68
    float        unk6C;        // 6C
};
static_assert(offsetof(BSLagBoneController, unk64) == 0x64, "BSLagBoneController unk64 offset");

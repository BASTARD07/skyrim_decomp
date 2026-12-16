// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStripPSysData: EXE_RTTI
// SaveBinary, NiPSysData, stripData, StripData, unkB0, unkB4, pointLifetime, maxPointCount, doZPrepass: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10: GUESS(low)
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_stream: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

class NiPSysData : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream) override;

    std::uint8_t unk10[0x98];  // 10
};

struct StripData;

class BSStripPSysData : public NiPSysData
{
public:
    void SaveBinary(NiStream& a_stream) override;

    StripData*   stripData;      // A8
    float        unkB0;          // B0
    float        unkB4;          // B4
    float        pointLifetime;  // B8
    std::int16_t maxPointCount;  // BC
    bool         doZPrepass;     // BE
};
static_assert(sizeof(BSStripPSysData) == 0xC0, "BSStripPSysData size");

// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGrabIKNote, BSAnimNote: EXE_RTTI
// BSAnimNote::LoadBinary, BSAnimNote::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiStream, LoadBinary, SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// type, time, unk18, unk1C, unk20: GUESS(low); as in BSAnimNote_f8a600.h and BSGrabIKNote_f8b210.h
// a_stream: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

class BSAnimNote : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream) override;
    void SaveBinary(NiStream& a_stream) override;

    std::uint32_t type;  // 10
    float         time;  // 14
};

class BSGrabIKNote : public BSAnimNote
{
public:
    void LoadBinary(NiStream& a_stream) override;
    void SaveBinary(NiStream& a_stream) override;

    float unk18;  // 18
    float unk1C;  // 1C
    float unk20;  // 20
};
static_assert(sizeof(BSGrabIKNote) == 0x28, "BSGrabIKNote size");

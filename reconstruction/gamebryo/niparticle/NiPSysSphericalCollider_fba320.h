// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xff2b50 (reconstruction/gamebryo/nimain/NiStream_ff3510.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysSphericalCollider, NiPSysCollider: EXE_RTTI
// SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, sphericalObject, radius, unk4C: GUESS(low)
// NiStream, SaveLinkID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_stream: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

class NiPSysCollider : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream) override;

    std::uint8_t unk10[0x30];  // 10
};

class NiPSysSphericalCollider : public NiPSysCollider
{
public:
    void SaveBinary(NiStream& a_stream) override;

    NiObject*    sphericalObject;  // 40
    float        radius;           // 48
    std::uint8_t unk4C[0x7C];      // 4C
};
static_assert(sizeof(NiPSysSphericalCollider) == 0xC8, "NiPSysSphericalCollider size");

// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleInfo, velocity, age, lifespan, lastUpdate, unk18, unk1A: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveBinary: GUESS(low); the next function is NiParticleInfo::IsEqual in the PDB
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::LoadBinary, NiPoint3::SaveBinary: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_stream: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

// Out of line: the stream functions at 0xedbfb0 and 0xedc070.
class NiPoint3
{
public:
    void LoadBinary(NiStream& a_stream);
    void SaveBinary(NiStream& a_stream);

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The simulation state of one particle.
class NiParticleInfo
{
public:
    void SaveBinary(NiStream& a_stream);

    NiPoint3      velocity;    // 00
    float         age;         // 0C
    float         lifespan;    // 10
    float         lastUpdate;  // 14
    std::uint16_t unk18;       // 18
    std::uint16_t unk1A;       // 1A
};
static_assert(sizeof(NiParticleInfo) == 0x1C, "NiParticleInfo size");

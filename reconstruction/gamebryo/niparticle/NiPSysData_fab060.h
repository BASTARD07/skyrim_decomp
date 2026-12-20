// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysData, NiParticlesData: EXE_RTTI
// NiPSysData::SaveBinary_140D137B0, NiParticlesData::SaveBinary_140C87A50: CRASHLOGGER_PDB(59818@2026.10.24)
// rotationSpeeds, particleInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, StreamWriter, unk08, unkA0, a_stream: GUESS(low)
#pragma once

#include <cstdint>

class NiStream;

class NiParticlesData
{
public:
    virtual ~NiParticlesData();
    void SaveBinary_140C87A50(NiStream& a_stream);

    // 08
    std::uint8_t unk08[0x88];
};

class NiPSysData : public NiParticlesData
{
public:
    void SaveBinary_140D137B0(NiStream& a_stream);  // compared: 0xfab060

    // 90
    void* particleInfo;
    // 98
    float* rotationSpeeds;
    // A0
    std::uint8_t unkA0[0x8];
};
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");

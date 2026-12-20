// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfab060 NiPSysData::SaveBinary_140D137B0
// Adapted bodies: none
#include "NiPSysData_fab060.h"

class StreamWriter
{
public:
    unsigned char pad00[0x8];
    std::uint32_t unk08;
    unsigned char pad0C[0xC];
    std::uint32_t (*Write)(StreamWriter* a_self, const void* a_data, std::uint32_t a_size, std::uint32_t* a_sizes, std::uint32_t a_count);
};

class NiStream
{
public:
    unsigned char pad000[0x2A0];
    StreamWriter* unk2A0;
};

void NiPSysData::SaveBinary_140D137B0(NiStream& a_stream)
{
    NiParticlesData::SaveBinary_140C87A50(a_stream);

    std::uint8_t hasRotationSpeeds = rotationSpeeds != 0;
    StreamWriter* writer = a_stream.unk2A0;
    std::uint32_t sizes = 1;
    writer->unk08 += writer->Write(writer, &hasRotationSpeeds, 1, &sizes, 1);
}

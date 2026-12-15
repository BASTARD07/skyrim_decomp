// Source exposure: mixed (community declarations, CrashLogger PDB layout, image RTTI and the contributor-owned pack).
// Code origin: original; the listing, community declarations and the CrashLogger layout only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStripPSysData, BSStripPSysData::~BSStripPSysData, NiPSysData, NiPSysData::~NiPSysData, NiParticlesData::maxNumVertices: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSStripPSysData::stripData, ::unkB0, ::unkB4, ::pointLifetime, ::maxPointCount, ::doZPrepass, StripData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysData::unk08, ::unk14, StripData::points, ::unk08, BSStripPSysData::padBF, ReleaseMemoryeaca30: GUESS(low); ReleaseMemoryeaca30 is the release helper matched at 0xeaca30 (bscore/Unlockeaca30.cpp)
#pragma once

#include <cstdint>
#include <cstddef>

void ReleaseMemoryeaca30(void* a_memory);

class NiPSysData
{
public:
    virtual ~NiPSysData();  // out of line

    std::uint8_t unk08[0xA];      // 08
    std::uint16_t maxNumVertices;  // 12
    std::uint8_t unk14[0x94];     // 14
};
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");

struct StripData
{
    void* points;              // 00
    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(StripData) == 0x28, "StripData size");

class BSStripPSysData : public NiPSysData
{
public:
    ~BSStripPSysData() override;

    StripData* stripData;          // A8
    float unkB0;                   // B0
    float unkB4;                   // B4
    float pointLifetime;           // B8
    std::int16_t maxPointCount;    // BC
    bool doZPrepass;               // BE
    std::uint8_t padBF;            // BF
};
static_assert(sizeof(BSStripPSysData) == 0xC0, "BSStripPSysData size");

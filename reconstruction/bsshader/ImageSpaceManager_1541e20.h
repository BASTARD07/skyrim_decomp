// Source exposure: mixed (community declarations, CrashLogger PDB declarations, and the contributor-owned pack).
// Code origin: original reconstruction written from the pinned image listing; declarations from CommonLibSSE-NG and CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceManager, ImageSpaceManager::BuildDefaultEffectParams, ImageSpaceEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceManager::BuildDefaultEffectParams, SAOEffectParams, SAOEffectParams::blurH, SAOEffectParams::blurV, SAOEffectParams::cameraZ, SAOEffectParams::compositeSAO, SAOEffectParams::compositeFog, SAOEffectParams::compositeSAOFog, SAOEffectParams::minify, SAOEffectParams::minifyContrast, SAOEffectParams::rawAO, SAOEffectParams::rawAONoTemporal, SAOEffectParams::enableSAO, SAOEffectParams::unk54, SAOEffectParams::unk58: CRASHLOGGER_PDB(59818@2026.10.24)
// SAODefaults, SAODefaults::f00, SAODefaults::f04, SAODefaults::f08, SAODefaults::f0C, SAODefaults::f10, SAODefaults::f14, SAODefaults::f18, SAODefaults::b1C, SAODefaults::b1D, SAODefaults::b1E, SAODefaults::b1F, g_saoDefaults, g_iniEnableSAO, g_iniFloat1, g_iniFloat2, g_iniFloat3, g_iniFloat4, g_iniFloat5, g_iniFloat6, g_iniFloat7, g_iniBool1, g_iniBool2, g_iniBool3, g_iniBool4, ImageSpaceManager::unk00, a_out, a_blurH, a_blurV, a_cameraZ, a_compositeSAO, a_compositeFog, a_compositeSAOFog, a_minify, a_minifyContrast, a_rawAO, a_rawAONoTemporal: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ImageSpaceEffect;

struct SAOEffectParams
{
    ImageSpaceEffect* blurH;            // 00
    ImageSpaceEffect* blurV;            // 08
    ImageSpaceEffect* cameraZ;          // 10
    ImageSpaceEffect* compositeSAO;     // 18
    ImageSpaceEffect* compositeFog;     // 20
    ImageSpaceEffect* compositeSAOFog;  // 28
    ImageSpaceEffect* minify;           // 30
    ImageSpaceEffect* minifyContrast;   // 38
    ImageSpaceEffect* rawAO;            // 40
    ImageSpaceEffect* rawAONoTemporal;  // 48
    bool              enableSAO;        // 50
    std::uint32_t     unk54;            // 54
    std::uint64_t     unk58[3];         // 58
};
static_assert(offsetof(SAOEffectParams, enableSAO) == 0x50, "SAOEffectParams::enableSAO offset");
static_assert(offsetof(SAOEffectParams, unk54) == 0x54, "SAOEffectParams::unk54 offset");
static_assert(offsetof(SAOEffectParams, unk58) == 0x58, "SAOEffectParams::unk58 offset");
static_assert(sizeof(SAOEffectParams) == 0x70, "SAOEffectParams size");

struct SAODefaults
{
    float f00;  // 00
    float f04;  // 04
    float f08;  // 08
    float f0C;  // 0C
    float f10;  // 10
    float f14;  // 14
    float f18;  // 18
    bool  b1C;  // 1C
    bool  b1D;  // 1D
    bool  b1E;  // 1E
    bool  b1F;  // 1F
};
static_assert(offsetof(SAODefaults, b1C) == 0x1C, "SAODefaults::b1C offset");
static_assert(sizeof(SAODefaults) == 0x20, "SAODefaults size");

extern SAODefaults g_saoDefaults;
extern bool        g_iniEnableSAO;
extern float       g_iniFloat1;
extern float       g_iniFloat2;
extern float       g_iniFloat3;
extern float       g_iniFloat4;
extern float       g_iniFloat5;
extern float       g_iniFloat6;
extern float       g_iniFloat7;
extern bool        g_iniBool1;
extern bool        g_iniBool2;
extern bool        g_iniBool3;
extern bool        g_iniBool4;

class ImageSpaceManager
{
public:
    // Populates SAOEffectParams with the supplied shaders and loads default SAO configuration from INI settings.
    static SAOEffectParams* BuildDefaultEffectParams(
        SAOEffectParams* a_out,
        ImageSpaceEffect* a_blurH,
        ImageSpaceEffect* a_blurV,
        ImageSpaceEffect* a_cameraZ,
        ImageSpaceEffect* a_compositeSAO,
        ImageSpaceEffect* a_compositeFog,
        ImageSpaceEffect* a_compositeSAOFog,
        ImageSpaceEffect* a_minify,
        ImageSpaceEffect* a_minifyContrast,
        ImageSpaceEffect* a_rawAO,
        ImageSpaceEffect* a_rawAONoTemporal);  // compared: 0x1541e20

    std::uint8_t unk00[0x220];  // 00
};
static_assert(sizeof(ImageSpaceManager) == 0x220, "ImageSpaceManager size");

// Source exposure: mixed (community declarations, CrashLogger PDB declarations, and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1541e20 ImageSpaceManager::BuildDefaultEffectParams
// Adapted bodies: none
#include "ImageSpaceManager_1541e20.h"

// Populates a_out with shader pointers and zeroes trailing fields, then copies INI defaults into g_saoDefaults.
SAOEffectParams* ImageSpaceManager::BuildDefaultEffectParams(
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
    ImageSpaceEffect* a_rawAONoTemporal)
{
    for (int i = 0; i < 3; ++i)
    {
        a_out->unk58[i] = 0;
    }
    a_out->blurH = a_blurH;
    a_out->blurV = a_blurV;
    a_out->cameraZ = a_cameraZ;
    a_out->compositeSAO = a_compositeSAO;
    a_out->compositeFog = a_compositeFog;
    a_out->compositeSAOFog = a_compositeSAOFog;
    a_out->minify = a_minify;
    a_out->minifyContrast = a_minifyContrast;
    a_out->rawAO = a_rawAO;
    a_out->rawAONoTemporal = a_rawAONoTemporal;

    g_saoDefaults.b1C = g_iniBool1;
    g_saoDefaults.b1D = g_iniBool2;
    g_saoDefaults.f08 = g_iniFloat2;
    g_saoDefaults.f00 = g_iniFloat1;
    g_saoDefaults.f04 = g_iniFloat3;
    g_saoDefaults.f0C = g_iniFloat4;
    g_saoDefaults.f10 = g_iniFloat5;
    a_out->enableSAO = g_iniEnableSAO;
    g_saoDefaults.b1E = g_iniBool3;
    g_saoDefaults.b1F = g_iniBool4;
    g_saoDefaults.f14 = g_iniFloat6;
    g_saoDefaults.f18 = g_iniFloat7;
    a_out->unk54 = 0;

    return a_out;
}

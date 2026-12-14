// BSLightingShaderProperty: EXE_RTTI
// Origin: original reconstruction; declarations informed by CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a (MIT).
// Source exposure: mixed (binary-analysis and community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1519360 BSLightingShaderProperty::Update
// 0x1519380 BSLightingShaderProperty::Function1519380
// Adapted bodies: none

#include "BSLightingShaderProperty_1519360.h"

bool BSLightingShaderProperty::ProcessProperty() { RefreshProperty(); return true; }

// Re-applies the shader techniques named by the flag word, then clears it: the low half is applied
// once, the 0x200 bit is re-applied without itself, and when the material-type field is exactly
// 0x1000000 the same two passes run again over the masked word.
void BSLightingShaderProperty::Function1519380()
{
    if (!g_lightingShader || flags == 0xFFFFFFFF) {
        return;
    }
    g_lightingShader->Function154acd0(flags);
    unsigned int f = flags;
    if ((f & 0x200) > 0) {
        g_lightingShader->Function154acd0(f & ~0x200u);
    }
    f = flags;
    if ((f & 0x3F000000) == 0x1000000) {
        f &= 0xC0FFFFFF;
        g_lightingShader->Function154acd0(f);
        if ((f & 0x200) > 0) {
            g_lightingShader->Function154acd0(f & ~0x200u);
        }
    }
    flags = 0xFFFFFFFF;
}

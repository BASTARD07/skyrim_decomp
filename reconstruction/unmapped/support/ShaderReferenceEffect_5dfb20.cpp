// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5dfb20 ShaderReferenceEffect::SaveGame
// Adapted bodies: none.
#include "ShaderReferenceEffect_5dfb20.h"

// Serialize the base reference effect and shader-specific state fields to a save buffer.
void ShaderReferenceEffect::SaveGame(ShaderSaveBuffer* a_buf)
{
    ShaderEffectBase::SaveGame(a_buf);
    a_buf->SaveValue(alphaTimer);
    a_buf->SaveValue(addonAlpha);
    a_buf->SaveValue(addonScale);
    a_buf->SaveValue(effectShaderAge);
    a_buf->SaveValue(flags);
    a_buf->SaveFormPtr(wornObject, 0u);
    a_buf->SaveFormPtr(effectData, 0u);
    a_buf->SaveValue(pushCount);
}

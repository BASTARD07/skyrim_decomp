// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x158e440 GetUtilityShaderDefines
// CI hash: 0x158e440 ?GetUtilityShaderDefines@@YAPEAUShaderMacro@@IPEAU1@@Z
// Adapted bodies: none
#include "FreeFunction_158e440.h"

// Writes one macro for each feature the utility shader flags select, always one for the shadow split count, then an empty entry; returns macros.
ShaderMacro* GetUtilityShaderDefines(std::uint32_t flags, ShaderMacro* macros)
{
    std::uint32_t count = 0;
    if (flags & kUtilityVertexColor) {
        macros[count++].Set(kVertexColorMacroName, kEmptyString);
    }
    if (flags & kUtilityTexture) {
        macros[count++].Set(kTextureMacroName, kEmptyString);
    }
    if (flags & kUtilitySkinned) {
        macros[count++].Set(kSkinnedMacroName, kEmptyString);
    }
    if (flags & kUtilityNormals) {
        macros[count++].Set(kNormalsMacroName, kEmptyString);
    }
    if (flags & kUtilityBinormalTangent) {
        macros[count++].Set(kBinormalTangentMacroName, kEmptyString);
    }
    if (flags & kUtilityAlphaTest) {
        macros[count++].Set(kAlphaTestMacroName, kEmptyString);
    }
    if ((flags & kUtilityLODLandscape) && (flags & (kUtilityRenderShadowmask | kUtilityRenderShadowmaskSpot))) {
        macros[count++].Set(kFocusShadowMacroName, kEmptyString);
    } else if (flags & kUtilityLODLandscape) {
        macros[count++].Set(kLODTerrainMacroName, kEmptyString);
    }
    if ((flags & kUtilityRenderNormal) && !(flags & kUtilityRenderNormalClear)) {
        macros[count++].Set(kRenderNormalMacroName, kEmptyString);
    }
    if (flags & kUtilityRenderNormalFalloff) {
        macros[count++].Set(kRenderNormalFalloffMacroName, kEmptyString);
    }
    if (flags & kUtilityRenderNormalClamp) {
        macros[count++].Set(kRenderNormalClampMacroName, kEmptyString);
    }
    if ((flags & kUtilityRenderNormalClear) && !(flags & kUtilityRenderNormal)) {
        macros[count++].Set(kRenderNormalClearMacroName, kEmptyString);
    }
    if (flags & kUtilityRenderDepth) {
        macros[count++].Set(kRenderDepthMacroName, kEmptyString);
    }
    const bool shadowmap = (flags & (kUtilityRenderShadowmap | kUtilityOpaqueEffect)) == kUtilityRenderShadowmap;
    if (shadowmap) {
        macros[count++].Set(kRenderShadowmapMacroName, kEmptyString);
        if (flags & kUtilityPbOrAdditionalAlphaMask) {
            macros[count++].Set(kRenderShadowmapPBMacroName, kEmptyString);
        }
    } else if (flags & kUtilityPbOrAdditionalAlphaMask) {
        macros[count++].Set(kAdditionalAlphaMaskMacroName, kEmptyString);
    }
    if (flags & kUtilityGrayscaleMaskOrFilter4) {
        macros[count++].Set(kGrayscaleMaskMacroName, kEmptyString);
    }
    if (flags & kUtilityRenderShadowmask) {
        macros[count++].Set(kRenderShadowmaskMacroName, kEmptyString);
    }
    if (flags & kUtilityRenderShadowmaskSpot) {
        macros[count++].Set(kRenderShadowmaskspotMacroName, kEmptyString);
    }
    if (flags & kUtilityRenderShadowmaskPb) {
        macros[count++].Set(kRenderShadowmaskpbMacroName, kEmptyString);
    }
    if (flags & kUtilityRenderShadowmaskDpb) {
        macros[count++].Set(kRenderShadowmaskdpbMacroName, kEmptyString);
    }
    if (flags & kUtilityRenderBaseTexture) {
        macros[count++].Set(kRenderBaseTextureMacroName, kEmptyString);
    }
    if (flags & kUtilityTreeAnim) {
        macros[count++].Set(kTreeAnimMacroName, kEmptyString);
    }
    if (flags & kUtilityLODObject) {
        macros[count++].Set(kLODObjectMacroName, kEmptyString);
    }
    if (flags & kUtilityLocalmapFogOfWar) {
        macros[count++].Set(kLocalmapFogofwarMacroName, kEmptyString);
    }
    if ((flags & kUtilityRenderNormal) && (flags & kUtilityRenderNormalClear)) {
        macros[count++].Set(kStencilAboveWaterMacroName, kEmptyString);
    }
    if (flags & kUtilityOpaqueEffect) {
        macros[count++].Set(kOpaqueEffectMacroName, kEmptyString);
        if (flags & kUtilityClampOrGrayscaleToAlpha) {
            macros[count++].Set(kGrayscaleToAlphaMacroName, kEmptyString);
        }
    } else if (flags & kUtilityClampOrGrayscaleToAlpha) {
        macros[count++].Set(kRenderShadowmapClampedMacroName, kEmptyString);
    }
    if (!(flags & kUtilityAnyShadowmask)) {
        const bool depthPass = shadowmap || (flags & kUtilityRenderDepth);
        const std::uint32_t decals = flags & kUtilityDecalsOrDebugColorOrFilter1;
        if (depthPass && decals) {
            macros[count++].Set(kDepthWriteDecalsMacroName, kEmptyString);
        } else if (!depthPass) {
            if (decals || (flags & kUtilityDebugColorOrFilter3)) {
                macros[count++].Set(kDebugColorMacroName, kEmptyString);
            }
            if (flags & kUtilityDebugSplitOrFilter2) {
                macros[count++].Set(kDebugShadowsplitMacroName, kEmptyString);
            }
        }
    } else {
        std::uint32_t filter = 0;
        if (flags & kUtilityDecalsOrDebugColorOrFilter1) {
            filter = 1;
        } else if (flags & kUtilityDebugSplitOrFilter2) {
            filter = 2;
        } else if (flags & kUtilityDebugColorOrFilter3) {
            filter = 3;
        } else if (flags & kUtilityGrayscaleMaskOrFilter4) {
            filter = 4;
        }
        macros[count++].Set(kShadowFilterMacroName, g_shadowFilterTexts[filter]);
    }
    macros[count++].Set(kShadowSplitCountMacroName, g_shadowSplitCountText);
    // Bit 16 means another macro with and without a shadow map; neither of the two goes without a pixel shader.
    const std::uint32_t pbOrMask = flags & (kUtilityRenderShadowmap | kUtilityPbOrAdditionalAlphaMask);
    if (pbOrMask != (kUtilityRenderShadowmap | kUtilityPbOrAdditionalAlphaMask) &&
        (shadowmap || (flags & (kUtilityRenderDepth | kUtilityAnyShadowmask)) == kUtilityRenderDepth) &&
        !(flags & kUtilityAlphaTest) && pbOrMask != kUtilityPbOrAdditionalAlphaMask) {
        macros[count++].Set(kNoPixelShaderMacroName, kEmptyString);
    }
    macros[count].Set(nullptr, nullptr);
    return macros;
}

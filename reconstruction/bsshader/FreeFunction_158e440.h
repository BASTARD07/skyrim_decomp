// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// GetUtilityShaderDefines: GUESS(low); named like GetLightingShaderDefines, for the utility shader that has these passes
// flags, macros, kEmptyString: GUESS(low)
// kVertexColorMacroName, kTextureMacroName, kSkinnedMacroName, kNormalsMacroName, kBinormalTangentMacroName, kAlphaTestMacroName, kFocusShadowMacroName, kLODTerrainMacroName, kRenderNormalMacroName, kRenderNormalFalloffMacroName, kRenderNormalClampMacroName, kRenderNormalClearMacroName, kRenderDepthMacroName, kRenderShadowmapMacroName, kRenderShadowmapPBMacroName, kAdditionalAlphaMaskMacroName, kGrayscaleMaskMacroName, kRenderShadowmaskMacroName, kRenderShadowmaskspotMacroName, kRenderShadowmaskpbMacroName, kRenderShadowmaskdpbMacroName, kRenderBaseTextureMacroName, kTreeAnimMacroName, kLODObjectMacroName, kLocalmapFogofwarMacroName, kStencilAboveWaterMacroName, kOpaqueEffectMacroName, kGrayscaleToAlphaMacroName, kRenderShadowmapClampedMacroName, kDepthWriteDecalsMacroName, kDebugColorMacroName, kDebugShadowsplitMacroName, kShadowFilterMacroName, kShadowSplitCountMacroName, kNoPixelShaderMacroName: GUESS(low); each is named after the macro text at its address
// kUtilityVertexColor, kUtilityTexture, kUtilitySkinned, kUtilityNormals, kUtilityBinormalTangent, kUtilityAlphaTest, kUtilityLODLandscape, kUtilityRenderNormal, kUtilityRenderNormalFalloff, kUtilityRenderNormalClamp, kUtilityRenderNormalClear, kUtilityRenderDepth, kUtilityRenderShadowmap, kUtilityClampOrGrayscaleToAlpha, kUtilityPbOrAdditionalAlphaMask, kUtilityDecalsOrDebugColorOrFilter1, kUtilityDebugSplitOrFilter2, kUtilityDebugColorOrFilter3, kUtilityGrayscaleMaskOrFilter4, kUtilityRenderShadowmask, kUtilityRenderShadowmaskSpot, kUtilityRenderShadowmaskPb, kUtilityRenderShadowmaskDpb, kUtilityRenderBaseTexture, kUtilityTreeAnim, kUtilityLODObject, kUtilityLocalmapFogOfWar, kUtilityOpaqueEffect, kUtilityAnyShadowmask, UtilityShaderFlag: GUESS(low); named after the macro each one selects
// g_shadowFilterTexts, g_shadowSplitCountText, GetShadowFilter: GUESS(low)
#pragma once

#include <cstdint>

#include "ShaderMacro.h"

// Bits of the utility shader flags; the meaning of bits 15 to 20 depends on the pass.
enum UtilityShaderFlag : std::uint32_t
{
    kUtilityVertexColor = 1u << 0,
    kUtilityTexture = 1u << 1,
    kUtilitySkinned = 1u << 2,
    kUtilityNormals = 1u << 3,
    kUtilityBinormalTangent = 1u << 4,
    kUtilityAlphaTest = 1u << 7,
    kUtilityLODLandscape = 1u << 8,
    kUtilityRenderNormal = 1u << 9,
    kUtilityRenderNormalFalloff = 1u << 10,
    kUtilityRenderNormalClamp = 1u << 11,
    kUtilityRenderNormalClear = 1u << 12,
    kUtilityRenderDepth = 1u << 13,
    kUtilityRenderShadowmap = 1u << 14,
    kUtilityClampOrGrayscaleToAlpha = 1u << 15,
    kUtilityPbOrAdditionalAlphaMask = 1u << 16,
    kUtilityDecalsOrDebugColorOrFilter1 = 1u << 17,
    kUtilityDebugSplitOrFilter2 = 1u << 18,
    kUtilityDebugColorOrFilter3 = 1u << 19,
    kUtilityGrayscaleMaskOrFilter4 = 1u << 20,
    kUtilityRenderShadowmask = 1u << 21,
    kUtilityRenderShadowmaskSpot = 1u << 22,
    kUtilityRenderShadowmaskPb = 1u << 23,
    kUtilityRenderShadowmaskDpb = 1u << 24,
    kUtilityRenderBaseTexture = 1u << 25,
    kUtilityTreeAnim = 1u << 26,
    kUtilityLODObject = 1u << 27,
    kUtilityLocalmapFogOfWar = 1u << 28,
    kUtilityOpaqueEffect = 1u << 29,
    kUtilityAnyShadowmask = kUtilityRenderShadowmask | kUtilityRenderShadowmaskSpot | kUtilityRenderShadowmaskPb | kUtilityRenderShadowmaskDpb,
};

extern const char kEmptyString[];
extern const char kVertexColorMacroName[];
extern const char kTextureMacroName[];
extern const char kSkinnedMacroName[];
extern const char kNormalsMacroName[];
extern const char kBinormalTangentMacroName[];
extern const char kAlphaTestMacroName[];
extern const char kFocusShadowMacroName[];
extern const char kLODTerrainMacroName[];
extern const char kRenderNormalMacroName[];
extern const char kRenderNormalFalloffMacroName[];
extern const char kRenderNormalClampMacroName[];
extern const char kRenderNormalClearMacroName[];
extern const char kRenderDepthMacroName[];
extern const char kRenderShadowmapMacroName[];
extern const char kRenderShadowmapPBMacroName[];
extern const char kAdditionalAlphaMaskMacroName[];
extern const char kGrayscaleMaskMacroName[];
extern const char kRenderShadowmaskMacroName[];
extern const char kRenderShadowmaskspotMacroName[];
extern const char kRenderShadowmaskpbMacroName[];
extern const char kRenderShadowmaskdpbMacroName[];
extern const char kRenderBaseTextureMacroName[];
extern const char kTreeAnimMacroName[];
extern const char kLODObjectMacroName[];
extern const char kLocalmapFogofwarMacroName[];
extern const char kStencilAboveWaterMacroName[];
extern const char kOpaqueEffectMacroName[];
extern const char kGrayscaleToAlphaMacroName[];
extern const char kRenderShadowmapClampedMacroName[];
extern const char kDepthWriteDecalsMacroName[];
extern const char kDebugColorMacroName[];
extern const char kDebugShadowsplitMacroName[];
extern const char kShadowFilterMacroName[];
extern const char kShadowSplitCountMacroName[];
extern const char kNoPixelShaderMacroName[];
extern const char* g_shadowFilterTexts[];
extern const char* g_shadowSplitCountText;

// Writes one macro for each feature the utility shader flags select, then an empty entry; returns macros.
ShaderMacro* GetUtilityShaderDefines(std::uint32_t flags, ShaderMacro* macros);

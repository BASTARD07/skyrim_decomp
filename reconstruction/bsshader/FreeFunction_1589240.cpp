// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1589240 GetLightingShaderDefines
// CI hash: 0x1589240 ?GetLightingShaderDefines@@YAPEAUShaderMacro@@IPEAU1@@Z
// Adapted bodies: none
#include "FreeFunction_1589240.h"

// Writes one macro for each set flag, then those of the lighting technique in bits 24 to 29, then an empty entry; returns macros.
ShaderMacro* GetLightingShaderDefines(std::uint32_t flags, ShaderMacro* macros)
{
    const std::uint32_t technique = (flags >> 24) & 0x3F;
    std::uint32_t count = 0;
    if (flags & kLightingVertexColor) {
        macros[count++].Set(kVertexColorMacroName, kEmptyString);
    }
    if (flags & kLightingSkinned) {
        macros[count++].Set(kSkinnedMacroName, kEmptyString);
    }
    if (flags & kLightingModelSpaceNormals) {
        macros[count++].Set(kModelSpaceNormalsMacroName, kEmptyString);
    }
    if (flags & kLightingSpecular) {
        macros[count++].Set(kSpecularMacroName, kEmptyString);
    }
    if (flags & kLightingSoftLighting) {
        macros[count++].Set(kSoftLightingMacroName, kEmptyString);
    }
    if (flags & kLightingShadowDir) {
        macros[count++].Set(kShadowDirMacroName, kEmptyString);
    }
    if (flags & kLightingDefShadow) {
        macros[count++].Set(kDefShadowMacroName, kEmptyString);
    }
    if (flags & kLightingRimLighting) {
        macros[count++].Set(kRimLightingMacroName, kEmptyString);
    }
    if (flags & kLightingBackLighting) {
        macros[count++].Set(kBackLightingMacroName, kEmptyString);
    }
    if ((flags & kLightingProjectedUV) && technique != kLightingTechniqueHair) {
        macros[count++].Set(kProjectedUVMacroName, kEmptyString);
    }
    if (flags & kLightingAnisoLighting) {
        macros[count++].Set(kAnisoLightingMacroName, kEmptyString);
    }
    if (flags & kLightingAmbientSpecular) {
        macros[count++].Set(kAmbientSpecularMacroName, kEmptyString);
    }
    if (flags & kLightingWorldMap) {
        macros[count++].Set(kWorldMapMacroName, kEmptyString);
    }
    if (flags & kLightingAlphaTest) {
        macros[count++].Set(kDoAlphaTestMacroName, kEmptyString);
    }
    if (flags & kLightingSnow) {
        macros[count++].Set(kSnowMacroName, kEmptyString);
    }
    if (flags & kLightingBaseObjectIsSnow) {
        macros[count++].Set(kBaseObjectIsSnowMacroName, kEmptyString);
    }
    if (flags & kLightingCharacterLight) {
        macros[count++].Set(kCharacterLightMacroName, kEmptyString);
    }
    if ((flags & kLightingProjectedUV) && technique == kLightingTechniqueHair) {
        macros[count++].Set(kDepthWriteDecalsMacroName, kEmptyString);
    }
    if (flags & kLightingAdditionalAlphaMask) {
        macros[count++].Set(kAdditionalAlphaMaskMacroName, kEmptyString);
    }
    switch (technique) {
    case kLightingTechniqueEnvmap:
        macros[count++].Set(kEnvmapMacroName, kEmptyString);
        break;
    case kLightingTechniqueGlowmap:
        macros[count++].Set(kGlowmapMacroName, kEmptyString);
        break;
    case kLightingTechniqueParallax:
        macros[count++].Set(kParallaxMacroName, kEmptyString);
        break;
    case kLightingTechniqueFacegen:
        macros[count++].Set(kFacegenMacroName, kEmptyString);
        break;
    case kLightingTechniqueFacegenRGBTint:
        macros[count++].Set(kFacegenRGBTintMacroName, kEmptyString);
        break;
    case kLightingTechniqueHair:
        macros[count++].Set(kHairMacroName, kEmptyString);
        break;
    case kLightingTechniqueParallaxOcc:
        macros[count++].Set(kParallaxOccMacroName, kEmptyString);
        break;
    case kLightingTechniqueMultiTextureLandscape:
        macros[count++].Set(kMultiTextureMacroName, kEmptyString);
        macros[count++].Set(kLandscapeMacroName, kEmptyString);
        break;
    case kLightingTechniqueMultiTextureLandscapeLODBlend:
        macros[count++].Set(kMultiTextureMacroName, kEmptyString);
        macros[count++].Set(kLandscapeMacroName, kEmptyString);
        macros[count++].Set(kLODLandBlendMacroName, kEmptyString);
        break;
    case kLightingTechniqueMultiIndexSparkle:
        macros[count++].Set(kMultiIndexMacroName, kEmptyString);
        macros[count++].Set(kSparkleMacroName, kEmptyString);
        break;
    case kLightingTechniqueLODLandscape:
        macros[count++].Set(kLODLandscapeMacroName, kEmptyString);
        break;
    case kLightingTechniqueLODLandscapeNoise:
        macros[count++].Set(kLODLandscapeMacroName, kEmptyString);
        macros[count++].Set(kLODLandNoiseMacroName, kEmptyString);
        break;
    case kLightingTechniqueLODObjects:
        macros[count++].Set(kLODObjectsMacroName, kEmptyString);
        break;
    case kLightingTechniqueLODObjectsHD:
        macros[count++].Set(kLODObjectsHDMacroName, kEmptyString);
        break;
    case kLightingTechniqueMultiLayerParallax:
        macros[count++].Set(kMultiLayerParallaxMacroName, kEmptyString);
        macros[count++].Set(kEnvmapMacroName, kEmptyString);
        break;
    case kLightingTechniqueTreeAnim:
        macros[count++].Set(kTreeAnimMacroName, kEmptyString);
        break;
    case kLightingTechniqueEye:
        macros[count++].Set(kEyeMacroName, kEmptyString);
        break;
    case kLightingTechniqueCloud:
        macros[count++].Set(kCloudMacroName, kEmptyString);
        macros[count++].Set(kInstancedMacroName, kEmptyString);
        break;
    }
    macros[count].Set(nullptr, nullptr);
    return macros;
}

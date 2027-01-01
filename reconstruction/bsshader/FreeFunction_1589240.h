// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// GetLightingShaderDefines: CRASHLOGGER_PDB(59818@2026.10.24)
// flags, macros, technique, count, kEmptyString: GUESS(low)
// kVertexColorMacroName, kSkinnedMacroName, kModelSpaceNormalsMacroName, kSpecularMacroName, kSoftLightingMacroName, kShadowDirMacroName, kDefShadowMacroName, kRimLightingMacroName, kBackLightingMacroName, kProjectedUVMacroName, kAnisoLightingMacroName, kAmbientSpecularMacroName, kWorldMapMacroName, kDoAlphaTestMacroName, kSnowMacroName, kBaseObjectIsSnowMacroName, kCharacterLightMacroName, kDepthWriteDecalsMacroName, kAdditionalAlphaMaskMacroName, kEnvmapMacroName, kGlowmapMacroName, kParallaxMacroName, kFacegenMacroName, kFacegenRGBTintMacroName, kHairMacroName, kParallaxOccMacroName, kMultiTextureMacroName, kLandscapeMacroName, kLODLandBlendMacroName, kMultiIndexMacroName, kSparkleMacroName, kLODLandscapeMacroName, kLODLandNoiseMacroName, kLODObjectsMacroName, kLODObjectsHDMacroName, kMultiLayerParallaxMacroName, kTreeAnimMacroName, kEyeMacroName, kCloudMacroName, kInstancedMacroName: GUESS(low); each is named after the macro text at its address
// kLightingVertexColor, kLightingSkinned, kLightingModelSpaceNormals, kLightingSpecular, kLightingSoftLighting, kLightingRimLighting, kLightingBackLighting, kLightingShadowDir, kLightingDefShadow, kLightingProjectedUV, kLightingAnisoLighting, kLightingAmbientSpecular, kLightingWorldMap, kLightingBaseObjectIsSnow, kLightingAlphaTest, kLightingSnow, kLightingCharacterLight, kLightingAdditionalAlphaMask, kLightingTechniqueEnvmap, kLightingTechniqueGlowmap, kLightingTechniqueParallax, kLightingTechniqueFacegen, kLightingTechniqueFacegenRGBTint, kLightingTechniqueHair, kLightingTechniqueParallaxOcc, kLightingTechniqueMultiTextureLandscape, kLightingTechniqueLODLandscape, kLightingTechniqueMultiLayerParallax, kLightingTechniqueTreeAnim, kLightingTechniqueLODObjects, kLightingTechniqueMultiIndexSparkle, kLightingTechniqueLODObjectsHD, kLightingTechniqueEye, kLightingTechniqueCloud, kLightingTechniqueLODLandscapeNoise, kLightingTechniqueMultiTextureLandscapeLODBlend, LightingShaderFlag, LightingTechnique: GUESS(low); named after the macro each one selects
#pragma once

#include <cstdint>

#include "ShaderMacro.h"

// Bits of the lighting shader flags that select one macro each.
enum LightingShaderFlag : std::uint32_t
{
    kLightingVertexColor = 1u << 0,
    kLightingSkinned = 1u << 1,
    kLightingModelSpaceNormals = 1u << 2,
    kLightingSpecular = 1u << 9,
    kLightingSoftLighting = 1u << 10,
    kLightingRimLighting = 1u << 11,
    kLightingBackLighting = 1u << 12,
    kLightingShadowDir = 1u << 13,
    kLightingDefShadow = 1u << 14,
    kLightingProjectedUV = 1u << 15,
    kLightingAnisoLighting = 1u << 16,
    kLightingAmbientSpecular = 1u << 17,
    kLightingWorldMap = 1u << 18,
    kLightingBaseObjectIsSnow = 1u << 19,
    kLightingAlphaTest = 1u << 20,
    kLightingSnow = 1u << 21,
    kLightingCharacterLight = 1u << 22,
    kLightingAdditionalAlphaMask = 1u << 23,
};

// Lighting technique number, held in bits 24 to 29 of the flags.
enum LightingTechnique : std::uint32_t
{
    kLightingTechniqueEnvmap = 1,
    kLightingTechniqueGlowmap = 2,
    kLightingTechniqueParallax = 3,
    kLightingTechniqueFacegen = 4,
    kLightingTechniqueFacegenRGBTint = 5,
    kLightingTechniqueHair = 6,
    kLightingTechniqueParallaxOcc = 7,
    kLightingTechniqueMultiTextureLandscape = 8,
    kLightingTechniqueLODLandscape = 9,
    kLightingTechniqueMultiLayerParallax = 11,
    kLightingTechniqueTreeAnim = 12,
    kLightingTechniqueLODObjects = 13,
    kLightingTechniqueMultiIndexSparkle = 14,
    kLightingTechniqueLODObjectsHD = 15,
    kLightingTechniqueEye = 16,
    kLightingTechniqueCloud = 17,
    kLightingTechniqueLODLandscapeNoise = 18,
    kLightingTechniqueMultiTextureLandscapeLODBlend = 19,
};

extern const char kEmptyString[];
extern const char kVertexColorMacroName[];
extern const char kSkinnedMacroName[];
extern const char kModelSpaceNormalsMacroName[];
extern const char kSpecularMacroName[];
extern const char kSoftLightingMacroName[];
extern const char kShadowDirMacroName[];
extern const char kDefShadowMacroName[];
extern const char kRimLightingMacroName[];
extern const char kBackLightingMacroName[];
extern const char kProjectedUVMacroName[];
extern const char kAnisoLightingMacroName[];
extern const char kAmbientSpecularMacroName[];
extern const char kWorldMapMacroName[];
extern const char kDoAlphaTestMacroName[];
extern const char kSnowMacroName[];
extern const char kBaseObjectIsSnowMacroName[];
extern const char kCharacterLightMacroName[];
extern const char kDepthWriteDecalsMacroName[];
extern const char kAdditionalAlphaMaskMacroName[];
extern const char kEnvmapMacroName[];
extern const char kGlowmapMacroName[];
extern const char kParallaxMacroName[];
extern const char kFacegenMacroName[];
extern const char kFacegenRGBTintMacroName[];
extern const char kHairMacroName[];
extern const char kParallaxOccMacroName[];
extern const char kMultiTextureMacroName[];
extern const char kLandscapeMacroName[];
extern const char kLODLandBlendMacroName[];
extern const char kMultiIndexMacroName[];
extern const char kSparkleMacroName[];
extern const char kLODLandscapeMacroName[];
extern const char kLODLandNoiseMacroName[];
extern const char kLODObjectsMacroName[];
extern const char kLODObjectsHDMacroName[];
extern const char kMultiLayerParallaxMacroName[];
extern const char kTreeAnimMacroName[];
extern const char kEyeMacroName[];
extern const char kCloudMacroName[];
extern const char kInstancedMacroName[];

// Writes one macro for each set flag, then those of the lighting technique in bits 24 to 29, then an empty entry; returns macros.
ShaderMacro* GetLightingShaderDefines(std::uint32_t flags, ShaderMacro* macros);

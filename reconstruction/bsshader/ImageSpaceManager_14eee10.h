// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers; the array and shader classes of reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the constructor bodies follow the form of reconstruction/bsshader/BSImagespaceShader_14f43e0.cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ImageSpaceEffectRefraction, ImageSpaceEffectGetHit, ImageSpaceEffectHDR, ImageSpaceEffectDepthOfField: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceEffectFullScreenBlur, ImageSpaceEffectRadialBlur, ImageSpaceEffectMap, ImageSpaceEffectWorldMap: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceEffectWaterDisplacement, ImageSpaceEffectNoise, ImageSpaceEffectVolumetricLighting, ImageSpaceEffectBlur: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSImagespaceShaderISVolumetricLightingBlurHCS, BSImagespaceShaderISVolumetricLightingBlurVCS, BSImagespaceShaderReflectionBlurHCS, BSImagespaceShaderReflectionBlurVCS: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSImagespaceShaderISParallaxMaskBlurHCS, BSImagespaceShaderISParallaxMaskBlurVCS, BSImagespaceShaderISDepthOfFieldBlurHCS, BSImagespaceShaderISDepthOfFieldBlurVCS: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSImagespaceShaderCopyScaleBias, BSImagespaceShaderCopyCustomViewport: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// a_applyReflections, a_applyVolumetricLighting, a_basicCopy, a_blur, a_brightPass, a_compositeLensFlare, a_compositeLensFlareVolumetricLighting, a_compositeVolumetricLighting: GUESS(low)
// a_copySubRegionCS, a_debugSnow, a_depthOfFieldBlurHCS, a_depthOfFieldBlurVCS, a_displayDepth, a_downsample, a_downsampleCS, a_downsampleIgnoreBrightest: GUESS(low)
// a_downsampleIgnoreBrightestCS, a_exp, a_hdr, a_iBLensFlares, a_lightingComposite, a_lightingCompositeMenu, a_lightingCompositeNoDirectionalLight, a_minify: GUESS(low)
// a_minifyContrast, a_parallaxMaskBlurHCS, a_parallaxMaskBlurVCS, a_perlinNoise2DCS, a_perlinNoiseCS, a_radius, a_reflectionBlurHCS, a_reflectionBlurVCS: GUESS(low)
// a_reflectionsDebugSpecMask, a_reflectionsRayTracing, a_sAOBlurH, a_sAOBlurHCS, a_sAOBlurV, a_sAOBlurVCS, a_sAOCameraZ, a_sAOCameraZAndMipsCS: GUESS(low)
// a_sAOCompositeFog, a_sAOCompositeSAO, a_sAOCompositeSAOFog, a_sAORawAO, a_sAORawAOCS, a_sAORawAONoTemporal, a_sILComposite, a_sILRawInd: GUESS(low)
// a_simpleColor, a_snowSSS, a_temporalAA, a_temporalAA_UI, a_temporalAA_Water, a_underwaterMask, a_upsampleDynamicResolution, a_volumetricLightingBlurHCS: GUESS(low)
// a_volumetricLightingBlurVCS, a_waterBlend, SetRadius, SetBrightPass, SetHDR, unk00, unk90, unk94: GUESS(low)
// unk95, viewportLeft, viewportRight, viewportTop, viewportBottom, SetUpMemoryManager, GetMemoryManager, g_volumetricLightingEnabled: GUESS(low)
// context, blur, kCopyScaleBiasClassName, kISCopyShaderName, kISCopyScaleBiasShaderName, kScaleBiasConstant, kCopyCustomViewportClassName, kISCopyCustomViewportShaderName: GUESS(low)
// AutoMemContext: from reconstruction/bscore/AutoMemContext.h, labelled there
// Allocate, MemoryManager, SetUpOnce, g_memoryManager, g_memoryManagerState: from reconstruction/bscore/MemoryManager.h, labelled there
// BSImagespaceShaderBlur11, BSImagespaceShaderBlur13, BSImagespaceShaderBlur15, BSImagespaceShaderBlur3, BSImagespaceShaderBlur5, BSImagespaceShaderBlur7, BSImagespaceShaderBlur9, BSImagespaceShaderBrightPassBlur11, BSImagespaceShaderBrightPassBlur13, BSImagespaceShaderBrightPassBlur15: from reconstruction/bsshader/BSImagespaceShaderBlur11_14f4d70.h, labelled there
// BSImagespaceShaderBrightPassBlur3, BSImagespaceShaderBrightPassBlur5, BSImagespaceShaderBrightPassBlur7, BSImagespaceShaderBrightPassBlur9, BSImagespaceShaderNonHDRBlur11, BSImagespaceShaderNonHDRBlur13, BSImagespaceShaderNonHDRBlur15, BSImagespaceShaderNonHDRBlur3, BSImagespaceShaderNonHDRBlur5, BSImagespaceShaderNonHDRBlur7: from reconstruction/bsshader/BSImagespaceShaderBlur11_14f4d70.h, labelled there
// BSImagespaceShaderNonHDRBlur9: from reconstruction/bsshader/BSImagespaceShaderBlur11_14f4d70.h, labelled there
// BSImagespaceShaderCopy: from reconstruction/bsshader/BSImagespaceShaderCopy.h, labelled there
// BSImagespaceShaderCopyDynamicFetchDisabled: from reconstruction/bsshader/BSImagespaceShaderCopyDynamicFetchDisabled.h, labelled there
// BSImagespaceShaderDepthOfField, BSImagespaceShaderDepthOfFieldFogged, BSImagespaceShaderDepthOfFieldMaskedFogged, BSImagespaceShaderDistantBlur, BSImagespaceShaderDistantBlurFogged, BSImagespaceShaderDistantBlurMaskedFogged, BSImagespaceShaderHDRDownSample16, BSImagespaceShaderHDRDownSample16LightAdapt, BSImagespaceShaderHDRDownSample16Lum, BSImagespaceShaderHDRDownSample16LumClamp: from reconstruction/bsshader/BSImagespaceShaderDepthOfField_14f7f20.h, labelled there
// BSImagespaceShaderHDRDownSample4, BSImagespaceShaderHDRDownSample4LightAdapt, BSImagespaceShaderHDRDownSample4LumClamp, BSImagespaceShaderHDRDownSample4RGB2Lum, BSImagespaceShaderHDRTonemapBlendCinematic, BSImagespaceShaderHDRTonemapBlendCinematicFade: from reconstruction/bsshader/BSImagespaceShaderDepthOfField_14f7f20.h, labelled there
// BSImagespaceShaderFXAA: from reconstruction/bsshader/BSImagespaceShaderFXAA_14f9440.h, labelled there
// BSImagespaceShaderGreyScale: from reconstruction/bsshader/BSImagespaceShaderGreyScale.h, labelled there
// BSImagespaceShaderISApplyVolumetricLighting, BSImagespaceShaderISBlur, BSImagespaceShaderISCompositeLensFlareVolumetricLighting, BSImagespaceShaderISCopySubRegionCS, BSImagespaceShaderISDownsample, BSImagespaceShaderISDownsampleCS, BSImagespaceShaderISDownsampleIgnoreBrightest, BSImagespaceShaderISDownsampleIgnoreBrightestCS, BSImagespaceShaderISIBLensFlares, BSImagespaceShaderISMinify: from reconstruction/bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h, labelled there
// BSImagespaceShaderISMinifyContrast, BSImagespaceShaderISSAOBlurHCS, BSImagespaceShaderISSAOBlurVCS, BSImagespaceShaderISSAOCameraZ, BSImagespaceShaderISSAOCameraZAndMipsCS, BSImagespaceShaderISSAOCompositeFog, BSImagespaceShaderISSAOCompositeSAO, BSImagespaceShaderISSAOCompositeSAOFog, BSImagespaceShaderISSAORawAO, BSImagespaceShaderISSAORawAOCS: from reconstruction/bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h, labelled there
// BSImagespaceShaderISSAORawAONoTemporal, BSImagespaceShaderISSILRawInd, BSImagespaceShaderISSimpleColor, BSImagespaceShaderISSnowSSS, BSImagespaceShaderISTemporalAA, BSImagespaceShaderISTemporalAA_UI, BSImagespaceShaderISTemporalAA_Water, BSImagespaceShaderISWaterBlend: from reconstruction/bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h, labelled there
// BSImagespaceShaderISBasicCopy: from reconstruction/bsshader/BSImagespaceShaderISBasicCopy.h, labelled there
// BSImagespaceShaderISCompositeLensFlare: from reconstruction/bsshader/BSImagespaceShaderISCompositeLensFlare.h, labelled there
// BSImagespaceShaderISCompositeVolumetricLighting: from reconstruction/bsshader/BSImagespaceShaderISCompositeVolumetricLighting.h, labelled there
// BSImagespaceShaderISDebugSnow: from reconstruction/bsshader/BSImagespaceShaderISDebugSnow.h, labelled there
// BSImagespaceShaderISDisplayDepth: from reconstruction/bsshader/BSImagespaceShaderISDisplayDepth.h, labelled there
// BSImagespaceShaderISExp: from reconstruction/bsshader/BSImagespaceShaderISExp.h, labelled there
// BSImagespaceShaderISLightingComposite: from reconstruction/bsshader/BSImagespaceShaderISLightingComposite.h, labelled there
// BSImagespaceShaderISLightingCompositeMenu: from reconstruction/bsshader/BSImagespaceShaderISLightingCompositeMenu.h, labelled there
// BSImagespaceShaderISLightingCompositeNoDirectionalLight: from reconstruction/bsshader/BSImagespaceShaderISLightingCompositeNoDirectionalLight.h, labelled there
// BSImagespaceShaderISPerlinNoise2DCS: from reconstruction/bsshader/BSImagespaceShaderISPerlinNoise2DCS.h, labelled there
// BSImagespaceShaderISPerlinNoiseCS: from reconstruction/bsshader/BSImagespaceShaderISPerlinNoiseCS.h, labelled there
// BSImagespaceShaderISSAOBlurH: from reconstruction/bsshader/BSImagespaceShaderISSAOBlurH.h, labelled there
// BSImagespaceShaderISSAOBlurV: from reconstruction/bsshader/BSImagespaceShaderISSAOBlurV.h, labelled there
// BSImagespaceShaderISSILComposite: from reconstruction/bsshader/BSImagespaceShaderISSILComposite.h, labelled there
// BSImagespaceShaderISUnderwaterMask: from reconstruction/bsshader/BSImagespaceShaderISUnderwaterMask.h, labelled there
// BSImagespaceShaderISUpsampleDynamicResolution: from reconstruction/bsshader/BSImagespaceShaderISUpsampleDynamicResolution.h, labelled there
// BSImagespaceShaderLensFlare, BSImagespaceShaderLensFlareVisibility: from reconstruction/bsshader/BSImagespaceShaderLensFlare_152e670.h, labelled there
// BSImagespaceShaderLocalMap: from reconstruction/bsshader/BSImagespaceShaderLocalMap.h, labelled there
// BSImagespaceShaderMap: from reconstruction/bsshader/BSImagespaceShaderMap.h, labelled there
// BSImagespaceShaderNoiseNormalmap: from reconstruction/bsshader/BSImagespaceShaderNoiseNormalmap.h, labelled there
// BSImagespaceShaderNoiseScrollAndBlend: from reconstruction/bsshader/BSImagespaceShaderNoiseScrollAndBlend.h, labelled there
// BSImagespaceShaderTextureMask: from reconstruction/bsshader/BSImagespaceShaderTextureMask.h, labelled there
// BSImagespaceShaderWaterDisplacementClearSimulation: from reconstruction/bsshader/BSImagespaceShaderWaterDisplacementClearSimulation.h, labelled there
// BSImagespaceShaderWaterDisplacementNormals: from reconstruction/bsshader/BSImagespaceShaderWaterDisplacementNormals.h, labelled there
// BSImagespaceShaderWaterDisplacementRainRipple: from reconstruction/bsshader/BSImagespaceShaderWaterDisplacementRainRipple.h, labelled there
// BSImagespaceShaderWaterDisplacementTexOffset: from reconstruction/bsshader/BSImagespaceShaderWaterDisplacementTexOffset.h, labelled there
// BSImagespaceShaderWaterDisplacementWadingRipple: from reconstruction/bsshader/BSImagespaceShaderWaterDisplacementWadingRipple.h, labelled there
// BSImagespaceShaderWaterRainHeightmap: from reconstruction/bsshader/BSImagespaceShaderWaterRainHeightmap.h, labelled there
// BSImagespaceShaderWaterSmoothHeightmap: from reconstruction/bsshader/BSImagespaceShaderWaterSmoothHeightmap.h, labelled there
// BSImagespaceShaderWaterWadingHeightmap: from reconstruction/bsshader/BSImagespaceShaderWaterWadingHeightmap.h, labelled there
// Add, BSImagespaceShader, BSImagespaceShaderAlphaBlend, BSImagespaceShaderApplyReflections, BSImagespaceShaderDoubleVision, BSImagespaceShaderRadialBlur, BSImagespaceShaderRadialBlurHigh, BSImagespaceShaderRadialBlurMedium, BSImagespaceShaderReflectionsDebugSpecMask, BSImagespaceShaderReflectionsRayTracing: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// BSImagespaceShaderRefraction, BSImagespaceShaderVolumetricLighting, BSImagespaceShaderWaterBlendHeightmaps, BSImagespaceShaderWaterFlow, BSImagespaceShaderWorldMap, BSImagespaceShaderWorldMapNoSkyBlur, CreateShaders, ImageSpaceEffect, ImageSpaceManager, SetAt: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// SetSize, effectTextures, kImageTexture, name, originalShaderName, samplerNames, unk130, vsConstantNames: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// AmbientOcclusionComputePass, AmbientOcclusionPass, ApplyReflectionsPass, ApplyVolumetricLightingPass, BasicCopyPass, Blur3, BlurBrightPass3, BlurNonHDR3, CopySubRegionPass, DebugSnowPass: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// DepthOfField, ExpPass, FullScreenBlur, GetHit, GetShader, HDR, ISAlphaBlend, ISApplyReflections, ISApplyVolumetricLighting, ISBasicCopy: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISBlur, ISBlur11, ISBlur13, ISBlur15, ISBlur3, ISBlur5, ISBlur7, ISBlur9, ISBrightPassBlur11, ISBrightPassBlur13: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISBrightPassBlur15, ISBrightPassBlur3, ISBrightPassBlur5, ISBrightPassBlur7, ISBrightPassBlur9, ISCompositeLensFlare, ISCompositeLensFlareVolumetricLighting, ISCompositeVolumetricLighting, ISCopy, ISCopyCustomViewport: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISCopyDynamicFetchDisabled, ISCopyGrayScale, ISCopyScaleBias, ISCopySubRegionCS, ISCopyTextureMask, ISDebugSnow, ISDepthOfField, ISDepthOfFieldBlurHCS, ISDepthOfFieldBlurVCS, ISDepthOfFieldFogged: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISDepthOfFieldMaskedFogged, ISDisplayDepth, ISDistantBlur, ISDistantBlurFogged, ISDistantBlurMaskedFogged, ISDoubleVision, ISDownsample, ISDownsampleCS, ISDownsampleIgnoreBrightest, ISDownsampleIgnoreBrightestCS: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISExp, ISFXAA, ISHDRDownSample16, ISHDRDownSample16LightAdapt, ISHDRDownSample16Lum, ISHDRDownSample16LumClamp, ISHDRDownSample4, ISHDRDownSample4LightAdapt, ISHDRDownSample4LumClamp, ISHDRDownSample4RGB2Lum: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISHDRTonemapBlendCinematic, ISHDRTonemapBlendCinematicFade, ISIBLensFlares, ISLensFlare, ISLensFlareVisibility, ISLightingComposite, ISLightingCompositeMenu, ISLightingCompositeNoDirectionalLight, ISLocalMap, ISMap: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISMinify, ISMinifyContrast, ISNoiseNormalmap, ISNoiseScrollAndBlend, ISNonHDRBlur11, ISNonHDRBlur13, ISNonHDRBlur15, ISNonHDRBlur3, ISNonHDRBlur5, ISNonHDRBlur7: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISNonHDRBlur9, ISParallaxMaskBlurHCS, ISParallaxMaskBlurVCS, ISPerlinNoise2DCS, ISPerlinNoiseCS, ISRadialBlur, ISRadialBlurHigh, ISRadialBlurMedium, ISReflectionBlurHCS, ISReflectionBlurVCS: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISReflectionsDebugSpecMask, ISReflectionsRayTracing, ISRefraction, ISSAOBlurH, ISSAOBlurHCS, ISSAOBlurV, ISSAOBlurVCS, ISSAOCameraZ, ISSAOCameraZAndMipsCS, ISSAOCompositeFog: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISSAOCompositeSAO, ISSAOCompositeSAOFog, ISSAORawAO, ISSAORawAOCS, ISSAORawAONoTemporal, ISSILComposite, ISSILRawInd, ISSimpleColor, ISSnowSSS, ISTemporalAA: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISTemporalAA_UI, ISTemporalAA_Water, ISUnderwaterMask, ISUpsampleDynamicResolution, ISVolumetricLighting, ISVolumetricLightingBlurHCS, ISVolumetricLightingBlurVCS, ISWaterBlend, ISWaterBlendHeightmaps, ISWaterDisplacementClearSimulation: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISWaterDisplacementNormals, ISWaterDisplacementRainRipple, ISWaterDisplacementTexOffset, ISWaterDisplacementWadingRipple, ISWaterFlow, ISWaterRainHeightmap, ISWaterSmoothHeightmap, ISWaterWadingHeightmap, ISWorldMap, ISWorldMapNoSkyBlur: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ImageBasedLensFlarePass, IndirectLightingPass, InitEffects, LightEffectCompositePass, LightingCompositePass, Map, Noise, PerlinNoisePass, RadialBlur, ReflectionsRayTracingPass: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// Refraction, RegisterEffect, SeparableBlurPass, SimpleColorPass, SnowSubsurfacePass, TemporalAntiAliasingPass, UnderwaterMaskPass, UpsampleDynamicResolutionPass, VolumetricLighting, WaterBlendPass: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// WaterDisplacement, WorldMap, a_effect, a_object, ambientOcclusionComputePass, ambientOcclusionPass, applyReflectionsPass, applyVolumetricLightingPass, basicCopyPass, copySubRegionPass: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// debugSnowPass, effects, expPass, imageBasedLensFlarePass, indirectLightingPass, lightEffectCompositePass, lightingCompositePass, perlinNoisePass, reflectionsRayTracingPass, separableBlurPass: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// simpleColorPass, snowSubsurfacePass, temporalAntiAliasingPass, underwaterMaskPass, upsampleDynamicResolutionPass, waterBlendPass: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "BSImagespaceShaderBlur11_14f4d70.h"
#include "BSImagespaceShaderCopy.h"
#include "BSImagespaceShaderCopyDynamicFetchDisabled.h"
#include "BSImagespaceShaderDepthOfField_14f7f20.h"
#include "BSImagespaceShaderFXAA_14f9440.h"
#include "BSImagespaceShaderGreyScale.h"
#include "BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h"
#include "BSImagespaceShaderISBasicCopy.h"
#include "BSImagespaceShaderISCompositeLensFlare.h"
#include "BSImagespaceShaderISCompositeVolumetricLighting.h"
#include "BSImagespaceShaderISDebugSnow.h"
#include "BSImagespaceShaderISDisplayDepth.h"
#include "BSImagespaceShaderISExp.h"
#include "BSImagespaceShaderISLightingComposite.h"
#include "BSImagespaceShaderISLightingCompositeMenu.h"
#include "BSImagespaceShaderISLightingCompositeNoDirectionalLight.h"
#include "BSImagespaceShaderISPerlinNoise2DCS.h"
#include "BSImagespaceShaderISPerlinNoiseCS.h"
#include "BSImagespaceShaderISSAOBlurH.h"
#include "BSImagespaceShaderISSAOBlurV.h"
#include "BSImagespaceShaderISSILComposite.h"
#include "BSImagespaceShaderISUnderwaterMask.h"
#include "BSImagespaceShaderISUpsampleDynamicResolution.h"
#include "BSImagespaceShaderLensFlare_152e670.h"
#include "BSImagespaceShaderLocalMap.h"
#include "BSImagespaceShaderMap.h"
#include "BSImagespaceShaderNoiseNormalmap.h"
#include "BSImagespaceShaderNoiseScrollAndBlend.h"
#include "BSImagespaceShaderTextureMask.h"
#include "BSImagespaceShaderWaterDisplacementClearSimulation.h"
#include "BSImagespaceShaderWaterDisplacementNormals.h"
#include "BSImagespaceShaderWaterDisplacementRainRipple.h"
#include "BSImagespaceShaderWaterDisplacementTexOffset.h"
#include "BSImagespaceShaderWaterDisplacementWadingRipple.h"
#include "BSImagespaceShaderWaterRainHeightmap.h"
#include "BSImagespaceShaderWaterSmoothHeightmap.h"
#include "BSImagespaceShaderWaterWadingHeightmap.h"
#include "BSImagespaceShader_14f43e0.h"
#include "ImageSpaceManager.h"

extern const char kCopyScaleBiasClassName[];  // data at 0x1b34a88
extern const char kISCopyShaderName[];  // data at 0x1b347f8
extern const char kISCopyScaleBiasShaderName[];  // data at 0x1b34a78
extern const char kScaleBiasConstant[];  // data at 0x1b34aa8
extern const char kCopyCustomViewportClassName[];  // data at 0x1b34e80
extern const char kISCopyCustomViewportShaderName[];  // data at 0x1b34e68

// Main has these effects in headers whose own ImageSpaceEffect cannot be read together with the one used here.
class ImageSpaceEffectRefraction : public ImageSpaceEffect
{
public:
    ImageSpaceEffectRefraction();  // callee at 0x15654b0, declared only
    ~ImageSpaceEffectRefraction() override;  // declared only

    std::uint8_t unk90[0x20];  // 90
};
static_assert(sizeof(ImageSpaceEffectRefraction) == 0xB0, "ImageSpaceEffectRefraction size");

class ImageSpaceEffectGetHit : public ImageSpaceEffect
{
public:
    ImageSpaceEffectGetHit();  // callee at 0x1582a10, declared only
    ~ImageSpaceEffectGetHit() override;  // declared only

    std::uint8_t unk90[0x68];  // 90
};
static_assert(sizeof(ImageSpaceEffectGetHit) == 0xF8, "ImageSpaceEffectGetHit size");

class ImageSpaceEffectHDR : public ImageSpaceEffect
{
public:
    ImageSpaceEffectHDR();  // callee at 0x153c9b0, declared only
    ~ImageSpaceEffectHDR() override;  // declared only
};
static_assert(sizeof(ImageSpaceEffectHDR) == 0x90, "ImageSpaceEffectHDR size");

class ImageSpaceEffectDepthOfField : public ImageSpaceEffect
{
public:
    ImageSpaceEffectDepthOfField();  // callee at 0x15504c0, declared only
    ~ImageSpaceEffectDepthOfField() override;  // declared only

    std::uint8_t unk90[0xC8];  // 90
};
static_assert(sizeof(ImageSpaceEffectDepthOfField) == 0x158, "ImageSpaceEffectDepthOfField size");

class ImageSpaceEffectFullScreenBlur : public ImageSpaceEffect
{
public:
    ImageSpaceEffectFullScreenBlur();  // callee at 0x1583e00, declared only
    ~ImageSpaceEffectFullScreenBlur() override;  // declared only

    std::uint8_t unk90[0x60];  // 90
};
static_assert(sizeof(ImageSpaceEffectFullScreenBlur) == 0xF0, "ImageSpaceEffectFullScreenBlur size");

class ImageSpaceEffectRadialBlur : public ImageSpaceEffect
{
public:
    ImageSpaceEffectRadialBlur();  // callee at 0x1565b40, declared only
    ~ImageSpaceEffectRadialBlur() override;  // declared only
};
static_assert(sizeof(ImageSpaceEffectRadialBlur) == 0x90, "ImageSpaceEffectRadialBlur size");

class ImageSpaceEffectMap : public ImageSpaceEffect
{
public:
    ImageSpaceEffectMap();  // callee at 0x1584cf0, declared only
    ~ImageSpaceEffectMap() override;  // declared only
};
static_assert(sizeof(ImageSpaceEffectMap) == 0x90, "ImageSpaceEffectMap size");

class ImageSpaceEffectWorldMap : public ImageSpaceEffect
{
public:
    ImageSpaceEffectWorldMap();  // callee at 0x156a0a0, declared only
    ~ImageSpaceEffectWorldMap() override;  // declared only
};
static_assert(sizeof(ImageSpaceEffectWorldMap) == 0x90, "ImageSpaceEffectWorldMap size");

class ImageSpaceEffectWaterDisplacement : public ImageSpaceEffect
{
public:
    ImageSpaceEffectWaterDisplacement();  // callee at 0x155af40, declared only
    ~ImageSpaceEffectWaterDisplacement() override;  // declared only

    std::uint8_t unk90[0x20];  // 90
};
static_assert(sizeof(ImageSpaceEffectWaterDisplacement) == 0xB0, "ImageSpaceEffectWaterDisplacement size");

class ImageSpaceEffectNoise : public ImageSpaceEffect
{
public:
    ImageSpaceEffectNoise();  // callee at 0x15851f0, declared only
    ~ImageSpaceEffectNoise() override;  // declared only

    std::uint8_t unk90[0x2A8];  // 90
};
static_assert(sizeof(ImageSpaceEffectNoise) == 0x338, "ImageSpaceEffectNoise size");

class ImageSpaceEffectVolumetricLighting : public ImageSpaceEffect
{
public:
    ImageSpaceEffectVolumetricLighting();  // callee at 0x154fa30, declared only
    ~ImageSpaceEffectVolumetricLighting() override;  // declared only
};
static_assert(sizeof(ImageSpaceEffectVolumetricLighting) == 0x90, "ImageSpaceEffectVolumetricLighting size");

class ImageSpaceEffectBlur : public ImageSpaceEffect
{
public:
    ImageSpaceEffectBlur();  // callee at 0x15832e0, declared only
    ~ImageSpaceEffectBlur() override;  // declared only
    virtual void SetRadius(std::int32_t a_radius);
    virtual void SetBrightPass(bool a_brightPass);
    virtual void SetHDR(bool a_hdr);

    std::int32_t unk90;  // 90
    bool unk94;          // 94
    bool unk95;          // 95
};
static_assert(sizeof(ImageSpaceEffectBlur) == 0x98, "ImageSpaceEffectBlur size");

// Main has these shaders only in BSImagespaceShader_14fc9a0.h, whose own BSImagespaceShader cannot be read together with the one used here.
class BSImagespaceShaderISVolumetricLightingBlurHCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISVolumetricLightingBlurHCS();  // callee at 0x1502290, declared only
};

class BSImagespaceShaderISVolumetricLightingBlurVCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISVolumetricLightingBlurVCS();  // callee at 0x15024b0, declared only
};

class BSImagespaceShaderReflectionBlurHCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderReflectionBlurHCS();  // callee at 0x1504a70, declared only
};

class BSImagespaceShaderReflectionBlurVCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderReflectionBlurVCS();  // callee at 0x1504c90, declared only
};

class BSImagespaceShaderISParallaxMaskBlurHCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISParallaxMaskBlurHCS();  // callee at 0x14fee10, declared only
};

class BSImagespaceShaderISParallaxMaskBlurVCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISParallaxMaskBlurVCS();  // callee at 0x14ff030, declared only
};

class BSImagespaceShaderISDepthOfFieldBlurHCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISDepthOfFieldBlurHCS();  // callee at 0x14fc9a0, declared only
};

class BSImagespaceShaderISDepthOfFieldBlurVCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISDepthOfFieldBlurVCS();  // callee at 0x14fcbc0, declared only
};

// Main's class has padding in place of its base class, and its accepted function reads a member through it.
class BSImagespaceShaderCopyScaleBias : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderCopyScaleBias() : BSImagespaceShader(kISCopyScaleBiasShaderName)
    {
        effectTextures.SetSize(2);
        name = kCopyScaleBiasClassName;
        originalShaderName = kISCopyShaderName;
        samplerNames.Add(kImageTexture);
        vsConstantNames.Add(kScaleBiasConstant);
        unk130 = 2;
        CreateShaders();
    }
    ~BSImagespaceShaderCopyScaleBias() override;  // declared only
};

// Main's class has no base class and defines its constructor beside its accepted function.
class BSImagespaceShaderCopyCustomViewport : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderCopyCustomViewport() : BSImagespaceShader(kISCopyCustomViewportShaderName)
    {
        effectTextures.SetSize(2);
        name = kCopyCustomViewportClassName;
        originalShaderName = kISCopyShaderName;
        samplerNames.Add(kImageTexture);
        unk130 = 2;
        viewportLeft = 0.0f;
        viewportRight = 1.0f;
        viewportTop = 1.0f;
        viewportBottom = 0.0f;
        CreateShaders();
    }
    ~BSImagespaceShaderCopyCustomViewport() override;  // declared only

    float viewportLeft;    // 1A8
    float viewportRight;   // 1AC
    float viewportTop;     // 1B0
    float viewportBottom;  // 1B4
};
static_assert(sizeof(BSImagespaceShaderCopyCustomViewport) == 0x1B8, "BSImagespaceShaderCopyCustomViewport size");

// The objects that run one group of the late shaders each; what each group is for is a guess from its shaders.
class ApplyReflectionsPass
{
public:
    ApplyReflectionsPass(BSImagespaceShader* a_applyReflections);  // callee at 0x153dd30, declared only

    std::uint8_t unk00[0x10];  // 00
};

class ApplyVolumetricLightingPass
{
public:
    ApplyVolumetricLightingPass(BSImagespaceShader* a_applyVolumetricLighting);  // callee at 0x153df40, declared only

    std::uint8_t unk00[0x10];  // 00
};

class BasicCopyPass
{
public:
    BasicCopyPass(BSImagespaceShader* a_basicCopy);  // callee at 0x153e420, declared only

    std::uint8_t unk00[0x10];  // 00
};

class ImageBasedLensFlarePass
{
public:
    ImageBasedLensFlarePass(BSImagespaceShader* a_blur, BSImagespaceShader* a_downsample, BSImagespaceShader* a_downsampleIgnoreBrightest, BSImagespaceShader* a_downsampleCS, BSImagespaceShader* a_downsampleIgnoreBrightestCS, BSImagespaceShader* a_iBLensFlares);  // callee at 0x153e4a0, declared only

    std::uint8_t unk00[0x88];  // 00
};

class SeparableBlurPass
{
public:
    SeparableBlurPass(BSImagespaceShader* a_volumetricLightingBlurHCS, BSImagespaceShader* a_volumetricLightingBlurVCS, BSImagespaceShader* a_reflectionBlurHCS, BSImagespaceShader* a_reflectionBlurVCS, BSImagespaceShader* a_parallaxMaskBlurHCS, BSImagespaceShader* a_parallaxMaskBlurVCS, BSImagespaceShader* a_depthOfFieldBlurHCS, BSImagespaceShader* a_depthOfFieldBlurVCS);  // callee at 0x1540300, declared only

    std::uint8_t unk00[0x48];  // 00
};

class LightEffectCompositePass
{
public:
    LightEffectCompositePass(BSImagespaceShader* a_compositeVolumetricLighting, BSImagespaceShader* a_compositeLensFlare, BSImagespaceShader* a_compositeLensFlareVolumetricLighting);  // callee at 0x1540ac0, declared only

    std::uint8_t unk00[0x20];  // 00
};

class CopySubRegionPass
{
public:
    CopySubRegionPass(BSImagespaceShader* a_copySubRegionCS);  // callee at 0x1540d80, declared only

    std::uint8_t unk00[0x68];  // 00
};

class DebugSnowPass
{
public:
    DebugSnowPass(BSImagespaceShader* a_debugSnow);  // callee at 0x1540fa0, declared only

    std::uint8_t unk00[0x10];  // 00
};

class ExpPass
{
public:
    ExpPass(BSImagespaceShader* a_exp);  // callee at 0x15410e0, declared only

    std::uint8_t unk00[0x18];  // 00
};

class LightingCompositePass
{
public:
    LightingCompositePass(BSImagespaceShader* a_lightingComposite, BSImagespaceShader* a_lightingCompositeNoDirectionalLight, BSImagespaceShader* a_lightingCompositeMenu);  // callee at 0x1541210, declared only

    std::uint8_t unk00[0x20];  // 00
};

class PerlinNoisePass
{
public:
    PerlinNoisePass(BSImagespaceShader* a_perlinNoiseCS, BSImagespaceShader* a_perlinNoise2DCS);  // callee at 0x1541630, declared only

    std::uint8_t unk00[0x18];  // 00
};

class ReflectionsRayTracingPass
{
public:
    ReflectionsRayTracingPass(BSImagespaceShader* a_reflectionsRayTracing, BSImagespaceShader* a_reflectionsDebugSpecMask);  // callee at 0x1541850, declared only

    std::uint8_t unk00[0x38];  // 00
};

class AmbientOcclusionPass
{
public:
    AmbientOcclusionPass(BSImagespaceShader* a_sAOBlurH, BSImagespaceShader* a_sAOBlurV, BSImagespaceShader* a_sAOCameraZ, BSImagespaceShader* a_sAOCompositeSAO, BSImagespaceShader* a_sAOCompositeFog, BSImagespaceShader* a_sAOCompositeSAOFog, BSImagespaceShader* a_minify, BSImagespaceShader* a_minifyContrast, BSImagespaceShader* a_sAORawAO, BSImagespaceShader* a_sAORawAONoTemporal);  // callee at 0x1541e20, declared only

    std::uint8_t unk00[0x70];  // 00
};

class AmbientOcclusionComputePass
{
public:
    AmbientOcclusionComputePass(BSImagespaceShader* a_sAOBlurHCS, BSImagespaceShader* a_sAOBlurVCS, BSImagespaceShader* a_sAOCameraZAndMipsCS, BSImagespaceShader* a_sAORawAOCS);  // callee at 0x15434c0, declared only

    std::uint8_t unk00[0x38];  // 00
};

class IndirectLightingPass
{
public:
    IndirectLightingPass(BSImagespaceShader* a_sILComposite, BSImagespaceShader* a_sILRawInd);  // callee at 0x1543d00, declared only

    std::uint8_t unk00[0x18];  // 00
};

class SimpleColorPass
{
public:
    SimpleColorPass(BSImagespaceShader* a_simpleColor, BSImagespaceShader* a_displayDepth);  // callee at 0x1544640, declared only

    std::uint8_t unk00[0x40];  // 00
};

class SnowSubsurfacePass
{
public:
    SnowSubsurfacePass(BSImagespaceShader* a_snowSSS);  // callee at 0x1544a80, declared only

    std::uint8_t unk00[0x30];  // 00
};

class TemporalAntiAliasingPass
{
public:
    TemporalAntiAliasingPass(BSImagespaceShader* a_temporalAA, BSImagespaceShader* a_temporalAA_UI, BSImagespaceShader* a_temporalAA_Water);  // callee at 0x1544d30, declared only

    std::uint8_t unk00[0x40];  // 00
};

class UpsampleDynamicResolutionPass
{
public:
    UpsampleDynamicResolutionPass(BSImagespaceShader* a_upsampleDynamicResolution);  // callee at 0x1546490, declared only

    std::uint8_t unk00[0x10];  // 00
};

class WaterBlendPass
{
public:
    WaterBlendPass(BSImagespaceShader* a_waterBlend);  // callee at 0x15466c0, declared only

    std::uint8_t unk00[0x10];  // 00
};

class UnderwaterMaskPass
{
public:
    UnderwaterMaskPass(BSImagespaceShader* a_underwaterMask);  // callee at 0x1546e60, declared only

    std::uint8_t unk00[0x18];  // 00
};

// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers; the array and shader classes of reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ImageSpaceManager::RegisterEffect does what the matched 0x14edaa0 (reconstruction/unmapped/support/FreeFunction_14edaa0.cpp) does, written over the array method of the matched 0x150b880
// 0x14eee10 ImageSpaceManager::InitEffects
// SetUpMemoryManager, GetMemoryManager, g_volumetricLightingEnabled, blur: GUESS(low)
// g_memoryManagerState, g_memoryManager, SetUpOnce, MemoryManager, Allocate: from reconstruction/bscore/MemoryManager.h, labelled there
// a_effect, a_object, effects, Refraction, ImageSpaceEffectRefraction, GetHit, ImageSpaceEffectGetHit, ISFXAA, HDR, ImageSpaceEffectHDR: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// DepthOfField, ImageSpaceEffectDepthOfField, FullScreenBlur, ImageSpaceEffectFullScreenBlur, RadialBlur, ImageSpaceEffectRadialBlur, Map, ImageSpaceEffectMap, WorldMa: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ImageSpaceEffect, SetAt, BSImagespaceShaderRefraction, BSImagespaceShaderDoubleVision, BSImagespaceShaderWorldMap, BSImagespaceShaderWorldMapNoSkyBlur, BSImagespaceShaderRadialBlur, BSImagespaceShaderRadialBlurMedium, BSImagespaceShaderRadialBlurHigh, BSImagespaceShaderWaterBlendHeightmaps: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// BSImages: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// AutoMemContext: from reconstruction/bscore/AutoMemContext.h, labelled there
// BSImagespaceShaderFXAA: from reconstruction/bsshader/BSImagespaceShaderFXAA_14f9440.h, labelled there
// BSImagespaceShaderCopy: from reconstruction/bsshader/BSImagespaceShaderCopy.h, labelled there
// BSImagespaceShaderCopyDynamicFetchDisabled: from reconstruction/bsshader/BSImagespaceShaderCopyDynamicFetchDisabled.h, labelled there
// BSImagespaceShaderTextureMask: from reconstruction/bsshader/BSImagespaceShaderTextureMask.h, labelled there
// BSImagespaceShaderDepthOfField, BSImagespaceShaderDistantBlur, BSImagespaceShaderHDRTonemapBlendCinematic, BSImagespaceShaderHDRTonemapBlendCinematicFade, BSImagespaceShaderHDRDownSample16, BSImagespaceShaderHDRDownSample4, BSImagespaceShaderHDRDownSample16Lum, BSImagespaceShaderHDRDownSample4RGB2Lu: from reconstruction/bsshader/BSImagespaceShaderDepthOfField_14f7f20.h, labelled there
// BSImagespaceShaderMap: from reconstruction/bsshader/BSImagespaceShaderMap.h, labelled there
// BSImagespaceShaderGreyScale: from reconstruction/bsshader/BSImagespaceShaderGreyScale.h, labelled there
// BSImagespaceShaderBlur3, BSImagespaceShaderBlur5, BSImagespaceShaderBlur7, BSImagespaceShaderBlur9, BSImagespaceShaderBlur11, BSImagespaceShaderBlur13, BSImagespaceShaderBlur15, BSImagespaceShaderNonHDRBlur3, BSImagespaceShaderNonHDRBlur5, BSImagespaceShaderNonHDRBlur7: from reconstruction/bsshader/BSImagespaceShaderBlur11_14f4d70.h, labelled there
// BSImagespaceShaderNonHDRBlur9: from reconstruction/bsshader/BSImagespaceShaderBlur11_14f4d70.h, labelled there
// BSImagespaceShaderWaterDisplacementClearSimulation: from reconstruction/bsshader/BSImagespaceShaderWaterDisplacementClearSimulation.h, labelled there
// BSImagespaceShaderWaterDisplacementTexOffset: from reconstruction/bsshader/BSImagespaceShaderWaterDisplacementTexOffset.h, labelled there
// BSImagespaceShaderWaterDisplacementWadingRipple: from reconstruction/bsshader/BSImagespaceShaderWaterDisplacementWadingRipple.h, labelled there
// BSImagespaceShaderWaterDisplacementRainRipple: from reconstruction/bsshader/BSImagespaceShaderWaterDisplacementRainRipple.h, labelled there
// BSImagespaceShaderWaterWadingHeightmap: from reconstruction/bsshader/BSImagespaceShaderWaterWadingHeightmap.h, labelled there
// BSImagespaceShaderWaterRainHeightmap: from reconstruction/bsshader/BSImagespaceShaderWaterRainHeightmap.h, labelled there
// BSImagespaceShaderWaterSmoothHeightmap: from reconstruction/bsshader/BSImagespaceShaderWaterSmoothHeightmap.h, labelled there
// BSImagespaceShaderWaterDisplacementNormals: from reconstruction/bsshader/BSImagespaceShaderWaterDisplacementNormals.h, labelled there
// BSImagespaceShaderNoiseScrollAndBlend: from reconstruction/bsshader/BSImagespaceShaderNoiseScrollAndBlend.h, labelled there
// BSImagespaceShaderNoiseNormalmap: from reconstruction/bsshader/BSImagespaceShaderNoiseNormalmap.h, labelled there
// BSImagespaceShaderLocalMap: from reconstruction/bsshader/BSImagespaceShaderLocalMap.h, labelled there
// BSImagespaceShaderISApplyVolumetricLighting, BSImagespaceShaderISBlur, BSImagespaceShaderISCompositeLensFlareVolumetricLighting, BSImagespaceShaderISCopySubRegionCS, BSImagespaceShaderISDownsample, BSImagespaceShaderISDownsampleIgnoreBrightest, BSImagespaceShaderISDownsampleCS, BSImagespaceShaderISD: from reconstruction/bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h, labelled there
// BSImagespaceShaderISBasicCopy: from reconstruction/bsshader/BSImagespaceShaderISBasicCopy.h, labelled there
// BSImagespaceShaderISCompositeVolumetricLighting: from reconstruction/bsshader/BSImagespaceShaderISCompositeVolumetricLighting.h, labelled there
// BSImagespaceShaderISCompositeLensFlare: from reconstruction/bsshader/BSImagespaceShaderISCompositeLensFlare.h, labelled there
// BSImagespaceShaderISDebugSnow: from reconstruction/bsshader/BSImagespaceShaderISDebugSnow.h, labelled there
// BSImagespaceShaderISExp: from reconstruction/bsshader/BSImagespaceShaderISExp.h, labelled there
// BSImagespaceShaderISLightingComposite: from reconstruction/bsshader/BSImagespaceShaderISLightingComposite.h, labelled there
// BSImagespaceShaderISLightingCompositeNoDirectionalLight: from reconstruction/bsshader/BSImagespaceShaderISLightingCompositeNoDirectionalLight.h, labelled there
// BSImagespaceShaderISLightingCompositeMenu: from reconstruction/bsshader/BSImagespaceShaderISLightingCompositeMenu.h, labelled there
// BSImagespaceShaderISPerlinNoiseCS: from reconstruction/bsshader/BSImagespaceShaderISPerlinNoiseCS.h, labelled there
// BSImagespaceShaderISPerlinNoise2DCS: from reconstruction/bsshader/BSImagespaceShaderISPerlinNoise2DCS.h, labelled there
// BSImagespaceShaderISSAOBlurH: from reconstruction/bsshader/BSImagespaceShaderISSAOBlurH.h, labelled there
// BSImagespaceShaderISSAOBlurV: from reconstruction/bsshader/BSImagespaceShaderISSAOBlurV.h, labelled there
// BSImagespaceShaderISSILComposite: from reconstruction/bsshader/BSImagespaceShaderISSILComposite.h, labelled there
// BSImagespaceShaderISDisplayDepth: from reconstruction/bsshader/BSImagespaceShaderISDisplayDepth.h, labelled there
// BSImagespaceShaderISUpsampleDynamicResolution: from reconstruction/bsshader/BSImagespaceShaderISUpsampleDynamicResolution.h, labelled there
// BSImagespaceShaderISUnderwaterMask: from reconstruction/bsshader/BSImagespaceShaderISUnderwaterMask.h, labelled there
// BSImagespaceShaderLensFlare, BSImagespaceShaderLensFlareVisibility: from reconstruction/bsshader/BSImagespaceShaderLensFlare_152e670.h, labelled there
// WorldMap, ImageSpaceEffectWorldMap, WaterDisplacement, ImageSpaceEffectWaterDisplacement, Noise, ImageSpaceEffectNoise, VolumetricLighting, ImageSpaceEffectVolumetricLighting, ImageSpaceEffectBlur, SetRadius: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// SetBrightPass, Blur3, BlurBrightPass3, SetHDR, BlurNonHDR3, ISCopy, ISCopyDynamicFetchDisab: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// BSImagespaceShaderHDRDownSample4RGB2Lum, BSImagespaceShaderHDRDownSample4LightAdapt, BSImagespaceShaderHDRDownSample4LumClamp, BSImagespaceShaderHDRDownSample16LightAdapt, BSImagespaceShaderHDRDownSample16LumClamp, BSImagespaceShaderDepthOfFieldFogged, BSImagespaceShaderDepthOfFieldMaskedFogged, BSI: from reconstruction/bsshader/BSImagespaceShaderDepthOfField_14f7f20.h, labelled there
// BSImagespaceShaderNonHDRBlur11, BSImagespaceShaderNonHDRBlur13, BSImagespaceShaderNonHDRBlur15, BSImagespaceShaderBrightPassBlur3, BSImagespaceShaderBrightPassBlur5, BSImagespaceShaderBrightPassBlur7, BSImagespaceShaderBrightPassBlur9, BSImagespaceShaderBrightPassBlur11, BSImagespaceShaderBrightPass: from reconstruction/bsshader/BSImagespaceShaderBlur11_14f4d70.h, labelled there
// BSImagespaceShaderAlphaBlend, BSImagespaceShaderVolumetricLighting, BSImagespaceShaderApplyReflections, BSImagespaceShaderReflectionsRayTracing, BSImagespaceShaderReflectionsDebugSpecMask, BSImagespaceShaderWaterFlow: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// BSImagespaceShaderISDownsampleIgnoreBrightestCS, BSImagespaceShaderISIBLensFlares, BSImagespaceShaderISSAOBlurHCS, BSImagespaceShaderISSAOBlurVCS, BSImagespaceShaderISSAOCameraZ, BSImagespaceShaderISSAOCameraZAndMipsCS, BSImagespaceShaderISSAOCompositeSAO, BSImagespaceShaderISSAOCompositeFog, BSImag: from reconstruction/bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h, labelled there
// ISCopyDynamicFetchDisabled, ISCopyScaleBias, BSImagespaceShaderCopyScaleBias, ISCopyCustomViewport, BSImagespaceShaderCopyCustomViewport, ISRefraction, ISDoubleVision, ISCopyTextureMask, ISDepthOfField, ISDistantBlur: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISMap, ISWorldMap, ISWorldMapNoSkyBlur, ISRadialBlur, ISRadialBlurMedium, ISRadial: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// BSImagespaceShaderBrightPassBlur13, BSImagespaceShaderBrightPassBlur15: from reconstruction/bsshader/BSImagespaceShaderBlur11_14f4d70.h, labelled there
// BSImagespaceShaderDistantBlurFogged, BSImagespaceShaderDistantBlurMaskedFogged: from reconstruction/bsshader/BSImagespaceShaderDepthOfField_14f7f20.h, labelled there
// BSImagespaceShaderISSAOCompositeSAOFog, BSImagespaceShaderISMinify, BSImagespaceShaderISMinifyContrast, BSImagespaceShaderISSAORawAO, BSImagespaceShaderISSAORawAONoTemporal, BSImagespaceShaderISSAORawAOCS, BSImagespaceShaderISSILRawInd, BSImagespaceShaderISSimpleColor, BSImagespaceShaderISSnowSSS, B: from reconstruction/bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h, labelled there
// ISRadialBlurHigh, ISCopyGrayScale, ISHDRTonemapBlendCinematic, ISHDRTonemapBlendCinematicFade, ISHDRDownSample16, ISHDRDownSample4, ISHDRDownSample16Lum, ISHDRDownSample4RGB2Lum, ISHDRDownSample4LightAdapt, ISHDRDownSample4LumClamp: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISHDRDownSample16LightAdapt, ISHDRDownSample16LumClamp, ISBlur3, IS: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// BSImagespaceShaderISTemporalAA, BSImagespaceShaderISTemporalAA_UI, BSImagespaceShaderISTemporalAA_Water, BSImagespaceShaderISWaterBlend: from reconstruction/bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h, labelled there
// ISBlur5, ISBlur7, ISBlur9, ISBlur11, ISBlur13, ISBlur15, ISNonHDRBlur3, ISNonHDRBlur5, ISNonHDRBlur7, ISNonHDRBlur9: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISNonHDRBlur11, ISNonHDRBlur13, ISNonHDRBlur15, ISBrightPassBlur3, ISBrightPassBlur5, ISBrightPassBlur7, ISBrightPassBlur9, ISBrightPassBlur11, ISBrightPassBlur13, ISBrightPassBlur15: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISWaterDisplacementClearSimulation, ISWaterDisplacementTexOffset, ISWaterDisplacementWadingRipple, ISWaterDisplacementRainRipple, ISWaterWadingHeightmap, ISWaterRainHeightmap, ISWaterBlendHeightmaps, ISWaterSmoothHeightmap, ISWaterDisplacementNormals, ISNoiseScrollAndBlend: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// ISNoiseNormalmap, ISLocal: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
#include "ImageSpaceManager.h"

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

// The value inside the setting object that switches volumetric lighting on; the meaning is read from the effect it guards.
extern bool g_volumetricLightingEnabled;  // data at 0x20d8ec0

// Runs the allocator's one-time setup while it is still open.
inline void SetUpMemoryManager()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
}

// Hands out the allocator, ready for use.
inline MemoryManager& GetMemoryManager()
{
    SetUpMemoryManager();
    return g_memoryManager;
}

// Objects made here come from the game's heap.
inline void* operator new(std::size_t a_size)
{
    return GetMemoryManager().Allocate(a_size, 0, false);
}

// Puts an effect or a shader under its number in the list.
void ImageSpaceManager::RegisterEffect(std::uint32_t a_effect, ImageSpaceEffect* a_object)
{
    effects.SetAt(a_effect, a_object);
}

// Makes every image space effect and shader of the game once and registers it under its number.
void ImageSpaceManager::InitEffects()
{
    AutoMemContext context(0x21);

    RegisterEffect(Refraction, new ImageSpaceEffectRefraction());
    RegisterEffect(GetHit, new ImageSpaceEffectGetHit());
    RegisterEffect(ISFXAA, new BSImagespaceShaderFXAA());
    RegisterEffect(HDR, new ImageSpaceEffectHDR());
    RegisterEffect(DepthOfField, new ImageSpaceEffectDepthOfField());
    RegisterEffect(FullScreenBlur, new ImageSpaceEffectFullScreenBlur());
    RegisterEffect(RadialBlur, new ImageSpaceEffectRadialBlur());
    RegisterEffect(Map, new ImageSpaceEffectMap());
    RegisterEffect(WorldMap, new ImageSpaceEffectWorldMap());
    RegisterEffect(WaterDisplacement, new ImageSpaceEffectWaterDisplacement());
    RegisterEffect(Noise, new ImageSpaceEffectNoise());
    if (g_volumetricLightingEnabled) {
        RegisterEffect(VolumetricLighting, new ImageSpaceEffectVolumetricLighting());
    }

    // Seven radii of blur, each in three kinds: plain, bright parts only, and for targets without high range.
    for (int i = 0; i < 7; ++i) {
        ImageSpaceEffectBlur* blur = new ImageSpaceEffectBlur();
        blur->SetRadius(i + 1);
        blur->SetBrightPass(false);
        effects.SetAt(Blur3 + i, blur);
        blur = new ImageSpaceEffectBlur();
        blur->SetRadius(i + 1);
        blur->SetBrightPass(true);
        effects.SetAt(BlurBrightPass3 + i, blur);
        blur = new ImageSpaceEffectBlur();
        blur->SetRadius(i + 1);
        blur->SetBrightPass(false);
        blur->SetHDR(false);
        effects.SetAt(BlurNonHDR3 + i, blur);
    }

    RegisterEffect(ISCopy, new BSImagespaceShaderCopy());
    RegisterEffect(ISCopyDynamicFetchDisabled, new BSImagespaceShaderCopyDynamicFetchDisabled());
    RegisterEffect(ISCopyScaleBias, new BSImagespaceShaderCopyScaleBias());
    RegisterEffect(ISCopyCustomViewport, new BSImagespaceShaderCopyCustomViewport());
    RegisterEffect(ISRefraction, new BSImagespaceShaderRefraction());
    RegisterEffect(ISDoubleVision, new BSImagespaceShaderDoubleVision());
    RegisterEffect(ISCopyTextureMask, new BSImagespaceShaderTextureMask());
    RegisterEffect(ISDepthOfField, new BSImagespaceShaderDepthOfField());
    RegisterEffect(ISDistantBlur, new BSImagespaceShaderDistantBlur());
    RegisterEffect(ISMap, new BSImagespaceShaderMap());
    RegisterEffect(ISWorldMap, new BSImagespaceShaderWorldMap());
    RegisterEffect(ISWorldMapNoSkyBlur, new BSImagespaceShaderWorldMapNoSkyBlur());
    RegisterEffect(ISRadialBlur, new BSImagespaceShaderRadialBlur());
    RegisterEffect(ISRadialBlurMedium, new BSImagespaceShaderRadialBlurMedium());
    RegisterEffect(ISRadialBlurHigh, new BSImagespaceShaderRadialBlurHigh());
    RegisterEffect(ISCopyGrayScale, new BSImagespaceShaderGreyScale());
    RegisterEffect(ISHDRTonemapBlendCinematic, new BSImagespaceShaderHDRTonemapBlendCinematic());
    RegisterEffect(ISHDRTonemapBlendCinematicFade, new BSImagespaceShaderHDRTonemapBlendCinematicFade());
    RegisterEffect(ISHDRDownSample16, new BSImagespaceShaderHDRDownSample16());
    RegisterEffect(ISHDRDownSample4, new BSImagespaceShaderHDRDownSample4());
    RegisterEffect(ISHDRDownSample16Lum, new BSImagespaceShaderHDRDownSample16Lum());
    RegisterEffect(ISHDRDownSample4RGB2Lum, new BSImagespaceShaderHDRDownSample4RGB2Lum());
    RegisterEffect(ISHDRDownSample4LightAdapt, new BSImagespaceShaderHDRDownSample4LightAdapt());
    RegisterEffect(ISHDRDownSample4LumClamp, new BSImagespaceShaderHDRDownSample4LumClamp());
    RegisterEffect(ISHDRDownSample16LightAdapt, new BSImagespaceShaderHDRDownSample16LightAdapt());
    RegisterEffect(ISHDRDownSample16LumClamp, new BSImagespaceShaderHDRDownSample16LumClamp());
    RegisterEffect(ISBlur3, new BSImagespaceShaderBlur3());
    RegisterEffect(ISBlur5, new BSImagespaceShaderBlur5());
    RegisterEffect(ISBlur7, new BSImagespaceShaderBlur7());
    RegisterEffect(ISBlur9, new BSImagespaceShaderBlur9());
    RegisterEffect(ISBlur11, new BSImagespaceShaderBlur11());
    RegisterEffect(ISBlur13, new BSImagespaceShaderBlur13());
    RegisterEffect(ISBlur15, new BSImagespaceShaderBlur15());
    RegisterEffect(ISNonHDRBlur3, new BSImagespaceShaderNonHDRBlur3());
    RegisterEffect(ISNonHDRBlur5, new BSImagespaceShaderNonHDRBlur5());
    RegisterEffect(ISNonHDRBlur7, new BSImagespaceShaderNonHDRBlur7());
    RegisterEffect(ISNonHDRBlur9, new BSImagespaceShaderNonHDRBlur9());
    RegisterEffect(ISNonHDRBlur11, new BSImagespaceShaderNonHDRBlur11());
    RegisterEffect(ISNonHDRBlur13, new BSImagespaceShaderNonHDRBlur13());
    RegisterEffect(ISNonHDRBlur15, new BSImagespaceShaderNonHDRBlur15());
    RegisterEffect(ISBrightPassBlur3, new BSImagespaceShaderBrightPassBlur3());
    RegisterEffect(ISBrightPassBlur5, new BSImagespaceShaderBrightPassBlur5());
    RegisterEffect(ISBrightPassBlur7, new BSImagespaceShaderBrightPassBlur7());
    RegisterEffect(ISBrightPassBlur9, new BSImagespaceShaderBrightPassBlur9());
    RegisterEffect(ISBrightPassBlur11, new BSImagespaceShaderBrightPassBlur11());
    RegisterEffect(ISBrightPassBlur13, new BSImagespaceShaderBrightPassBlur13());
    RegisterEffect(ISBrightPassBlur15, new BSImagespaceShaderBrightPassBlur15());
    RegisterEffect(ISWaterDisplacementClearSimulation, new BSImagespaceShaderWaterDisplacementClearSimulation());
    RegisterEffect(ISWaterDisplacementTexOffset, new BSImagespaceShaderWaterDisplacementTexOffset());
    RegisterEffect(ISWaterDisplacementWadingRipple, new BSImagespaceShaderWaterDisplacementWadingRipple());
    RegisterEffect(ISWaterDisplacementRainRipple, new BSImagespaceShaderWaterDisplacementRainRipple());
    RegisterEffect(ISWaterWadingHeightmap, new BSImagespaceShaderWaterWadingHeightmap());
    RegisterEffect(ISWaterRainHeightmap, new BSImagespaceShaderWaterRainHeightmap());
    RegisterEffect(ISWaterBlendHeightmaps, new BSImagespaceShaderWaterBlendHeightmaps());
    RegisterEffect(ISWaterSmoothHeightmap, new BSImagespaceShaderWaterSmoothHeightmap());
    RegisterEffect(ISWaterDisplacementNormals, new BSImagespaceShaderWaterDisplacementNormals());
    RegisterEffect(ISNoiseScrollAndBlend, new BSImagespaceShaderNoiseScrollAndBlend());
    RegisterEffect(ISNoiseNormalmap, new BSImagespaceShaderNoiseNormalmap());
    RegisterEffect(ISLocalMap, new BSImagespaceShaderLocalMap());
    RegisterEffect(ISAlphaBlend, new BSImagespaceShaderAlphaBlend());
    RegisterEffect(ISDepthOfFieldFogged, new BSImagespaceShaderDepthOfFieldFogged());
    RegisterEffect(ISDepthOfFieldMaskedFogged, new BSImagespaceShaderDepthOfFieldMaskedFogged());
    RegisterEffect(ISDistantBlurFogged, new BSImagespaceShaderDistantBlurFogged());
    RegisterEffect(ISDistantBlurMaskedFogged, new BSImagespaceShaderDistantBlurMaskedFogged());
    RegisterEffect(ISVolumetricLighting, new BSImagespaceShaderVolumetricLighting());
    RegisterEffect(ISApplyReflections, new BSImagespaceShaderApplyReflections());
    RegisterEffect(ISApplyVolumetricLighting, new BSImagespaceShaderISApplyVolumetricLighting());
    RegisterEffect(ISBasicCopy, new BSImagespaceShaderISBasicCopy());
    RegisterEffect(ISBlur, new BSImagespaceShaderISBlur());
    RegisterEffect(ISVolumetricLightingBlurHCS, new BSImagespaceShaderISVolumetricLightingBlurHCS());
    RegisterEffect(ISVolumetricLightingBlurVCS, new BSImagespaceShaderISVolumetricLightingBlurVCS());
    RegisterEffect(ISReflectionBlurHCS, new BSImagespaceShaderReflectionBlurHCS());
    RegisterEffect(ISReflectionBlurVCS, new BSImagespaceShaderReflectionBlurVCS());
    RegisterEffect(ISParallaxMaskBlurHCS, new BSImagespaceShaderISParallaxMaskBlurHCS());
    RegisterEffect(ISParallaxMaskBlurVCS, new BSImagespaceShaderISParallaxMaskBlurVCS());
    RegisterEffect(ISDepthOfFieldBlurHCS, new BSImagespaceShaderISDepthOfFieldBlurHCS());
    RegisterEffect(ISDepthOfFieldBlurVCS, new BSImagespaceShaderISDepthOfFieldBlurVCS());
    RegisterEffect(ISCompositeVolumetricLighting, new BSImagespaceShaderISCompositeVolumetricLighting());
    RegisterEffect(ISCompositeLensFlare, new BSImagespaceShaderISCompositeLensFlare());
    RegisterEffect(ISCompositeLensFlareVolumetricLighting, new BSImagespaceShaderISCompositeLensFlareVolumetricLighting());
    RegisterEffect(ISCopySubRegionCS, new BSImagespaceShaderISCopySubRegionCS());
    RegisterEffect(ISDebugSnow, new BSImagespaceShaderISDebugSnow());
    RegisterEffect(ISDownsample, new BSImagespaceShaderISDownsample());
    RegisterEffect(ISDownsampleIgnoreBrightest, new BSImagespaceShaderISDownsampleIgnoreBrightest());
    RegisterEffect(ISDownsampleCS, new BSImagespaceShaderISDownsampleCS());
    RegisterEffect(ISDownsampleIgnoreBrightestCS, new BSImagespaceShaderISDownsampleIgnoreBrightestCS());
    RegisterEffect(ISExp, new BSImagespaceShaderISExp());
    RegisterEffect(ISIBLensFlares, new BSImagespaceShaderISIBLensFlares());
    RegisterEffect(ISLightingComposite, new BSImagespaceShaderISLightingComposite());
    RegisterEffect(ISLightingCompositeNoDirectionalLight, new BSImagespaceShaderISLightingCompositeNoDirectionalLight());
    RegisterEffect(ISLightingCompositeMenu, new BSImagespaceShaderISLightingCompositeMenu());
    RegisterEffect(ISPerlinNoiseCS, new BSImagespaceShaderISPerlinNoiseCS());
    RegisterEffect(ISPerlinNoise2DCS, new BSImagespaceShaderISPerlinNoise2DCS());
    RegisterEffect(ISReflectionsRayTracing, new BSImagespaceShaderReflectionsRayTracing());
    RegisterEffect(ISReflectionsDebugSpecMask, new BSImagespaceShaderReflectionsDebugSpecMask());
    RegisterEffect(ISSAOBlurH, new BSImagespaceShaderISSAOBlurH());
    RegisterEffect(ISSAOBlurV, new BSImagespaceShaderISSAOBlurV());
    RegisterEffect(ISSAOBlurHCS, new BSImagespaceShaderISSAOBlurHCS());
    RegisterEffect(ISSAOBlurVCS, new BSImagespaceShaderISSAOBlurVCS());
    RegisterEffect(ISSAOCameraZ, new BSImagespaceShaderISSAOCameraZ());
    RegisterEffect(ISSAOCameraZAndMipsCS, new BSImagespaceShaderISSAOCameraZAndMipsCS());
    RegisterEffect(ISSAOCompositeSAO, new BSImagespaceShaderISSAOCompositeSAO());
    RegisterEffect(ISSAOCompositeFog, new BSImagespaceShaderISSAOCompositeFog());
    RegisterEffect(ISSAOCompositeSAOFog, new BSImagespaceShaderISSAOCompositeSAOFog());
    RegisterEffect(ISMinify, new BSImagespaceShaderISMinify());
    RegisterEffect(ISMinifyContrast, new BSImagespaceShaderISMinifyContrast());
    RegisterEffect(ISSAORawAO, new BSImagespaceShaderISSAORawAO());
    RegisterEffect(ISSAORawAONoTemporal, new BSImagespaceShaderISSAORawAONoTemporal());
    RegisterEffect(ISSAORawAOCS, new BSImagespaceShaderISSAORawAOCS());
    RegisterEffect(ISSILComposite, new BSImagespaceShaderISSILComposite());
    RegisterEffect(ISSILRawInd, new BSImagespaceShaderISSILRawInd());
    RegisterEffect(ISSimpleColor, new BSImagespaceShaderISSimpleColor());
    RegisterEffect(ISDisplayDepth, new BSImagespaceShaderISDisplayDepth());
    RegisterEffect(ISSnowSSS, new BSImagespaceShaderISSnowSSS());
    RegisterEffect(ISTemporalAA, new BSImagespaceShaderISTemporalAA());
    RegisterEffect(ISTemporalAA_UI, new BSImagespaceShaderISTemporalAA_UI());
    RegisterEffect(ISTemporalAA_Water, new BSImagespaceShaderISTemporalAA_Water());
    RegisterEffect(ISUpsampleDynamicResolution, new BSImagespaceShaderISUpsampleDynamicResolution());
    RegisterEffect(ISWaterBlend, new BSImagespaceShaderISWaterBlend());
    RegisterEffect(ISUnderwaterMask, new BSImagespaceShaderISUnderwaterMask());

    // The late shaders are handed to the objects that run them.
    applyReflectionsPass = new ApplyReflectionsPass(GetShader(ISApplyReflections));
    applyVolumetricLightingPass = new ApplyVolumetricLightingPass(GetShader(ISApplyVolumetricLighting));
    basicCopyPass = new BasicCopyPass(GetShader(ISBasicCopy));
    imageBasedLensFlarePass = new ImageBasedLensFlarePass(GetShader(ISBlur), GetShader(ISDownsample), GetShader(ISDownsampleIgnoreBrightest), GetShader(ISDownsampleCS), GetShader(ISDownsampleIgnoreBrightestCS), GetShader(ISIBLensFlares));
    separableBlurPass = new SeparableBlurPass(GetShader(ISVolumetricLightingBlurHCS), GetShader(ISVolumetricLightingBlurVCS), GetShader(ISReflectionBlurHCS), GetShader(ISReflectionBlurVCS), GetShader(ISParallaxMaskBlurHCS), GetShader(ISParallaxMaskBlurVCS), GetShader(ISDepthOfFieldBlurHCS), GetShader(ISDepthOfFieldBlurVCS));
    lightEffectCompositePass = new LightEffectCompositePass(GetShader(ISCompositeVolumetricLighting), GetShader(ISCompositeLensFlare), GetShader(ISCompositeLensFlareVolumetricLighting));
    copySubRegionPass = new CopySubRegionPass(GetShader(ISCopySubRegionCS));
    debugSnowPass = new DebugSnowPass(GetShader(ISDebugSnow));
    expPass = new ExpPass(GetShader(ISExp));
    lightingCompositePass = new LightingCompositePass(GetShader(ISLightingComposite), GetShader(ISLightingCompositeNoDirectionalLight), GetShader(ISLightingCompositeMenu));
    perlinNoisePass = new PerlinNoisePass(GetShader(ISPerlinNoiseCS), GetShader(ISPerlinNoise2DCS));
    reflectionsRayTracingPass = new ReflectionsRayTracingPass(GetShader(ISReflectionsRayTracing), GetShader(ISReflectionsDebugSpecMask));
    ambientOcclusionPass = new AmbientOcclusionPass(GetShader(ISSAOBlurH), GetShader(ISSAOBlurV), GetShader(ISSAOCameraZ), GetShader(ISSAOCompositeSAO), GetShader(ISSAOCompositeFog), GetShader(ISSAOCompositeSAOFog), GetShader(ISMinify), GetShader(ISMinifyContrast), GetShader(ISSAORawAO), GetShader(ISSAORawAONoTemporal));
    ambientOcclusionComputePass = new AmbientOcclusionComputePass(GetShader(ISSAOBlurHCS), GetShader(ISSAOBlurVCS), GetShader(ISSAOCameraZAndMipsCS), GetShader(ISSAORawAOCS));
    indirectLightingPass = new IndirectLightingPass(GetShader(ISSILComposite), GetShader(ISSILRawInd));
    simpleColorPass = new SimpleColorPass(GetShader(ISSimpleColor), GetShader(ISDisplayDepth));
    snowSubsurfacePass = new SnowSubsurfacePass(GetShader(ISSnowSSS));
    temporalAntiAliasingPass = new TemporalAntiAliasingPass(GetShader(ISTemporalAA), GetShader(ISTemporalAA_UI), GetShader(ISTemporalAA_Water));
    upsampleDynamicResolutionPass = new UpsampleDynamicResolutionPass(GetShader(ISUpsampleDynamicResolution));
    waterBlendPass = new WaterBlendPass(GetShader(ISWaterBlend));
    underwaterMaskPass = new UnderwaterMaskPass(GetShader(ISUnderwaterMask));

    RegisterEffect(ISLensFlare, new BSImagespaceShaderLensFlare());
    RegisterEffect(ISLensFlareVisibility, new BSImagespaceShaderLensFlareVisibility());
    RegisterEffect(ISWaterFlow, new BSImagespaceShaderWaterFlow());
}

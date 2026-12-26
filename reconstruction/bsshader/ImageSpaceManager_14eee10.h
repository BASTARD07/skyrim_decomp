// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; the executable's run-time type information; community names by way of the included ImageSpaceManager.h; the origin check reports one short helper as similar to a FO4 sibling source; the classes, functions and globals of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; the constructor body in the header follows the form of reconstruction/bsshader/BSImagespaceShader_14f43e0.cpp; names as labelled in this unit's header
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142933380.cpp:16 resembles operator new (short helper, reported by the origin check)
// Adapted bodies: none
// ImageSpaceEffectRefraction: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectRefraction_15654b0.h, _15655b0.h, _1565920.h and _1565a70.h define ImageSpaceEffect a second time; the class in _1565a20.h has a member of its own at 0x30, inside the base class
// ImageSpaceEffectFullScreenBlur: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectFullScreenBlur_1583e00.h, _15849a0.h and _1584bd0.h define ImageSpaceEffect a second time, _121d7b0.h BSTArray
// ImageSpaceEffectRadialBlur: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectRadialBlur_1565cd0.h and _15663d0.h define ImageSpaceEffect a second time
// ImageSpaceEffectMap: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectMap_1584d90.h and _1585150.h define ImageSpaceEffect a second time; the class in _15850e0.h has members of its own at 0x30 and 0x48, inside the base class
// ImageSpaceEffectWorldMap: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectWorldMap_156a140.h, _156a510.h and _156a660.h define ImageSpaceEffect a second time
// ImageSpaceEffectWaterDisplacement: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectWaterDisplacement_155c090.h defines ImageSpaceEffect a second time, _155b0f0.h NiTPrimitiveArray
// ImageSpaceEffectVolumetricLighting: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectVolumetricLighting_1550420.h defines ImageSpaceEffect a second time; the class in unmapped/support/ImageSpaceEffectVolumetricLighting_154fbc0.h has an array of its own at 0x30, inside the base class
// ImageSpaceEffectBlur: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); main's headers of this class cannot be used here: ImageSpaceEffectBlur_15832e0.h and _1584af0.h define ImageSpaceEffect a second time, _1583400.h NiTPrimitiveArray
// BSImagespaceShaderCopyScaleBias: STANDIN EXE_RTTI; main's BSImagespaceShaderCopyScaleBias.h cannot be used here: its class has a member of its own at 0xD8, inside the base class, and the accepted source names it
// RegisterEffect: CRASHLOGGER_PDB(59818@2026.10.24); its code is the accepted 0x14edaa0, which main only declares in a header; the original expands that code in place at most of the calls here, so the member has its body in this unit
// SetUpMemoryManager, GetMemoryManager: GUESS(low); small helpers of this unit: the accessor of the allocator in two steps, a form that no header of main has
// ApplyReflectionsPass, ApplyVolumetricLightingPass, BasicCopyPass, ImageBasedLensFlarePass, SeparableBlurPass, LightEffectCompositePass, CopySubRegionPass, DebugSnowPass, ExpPass, LightingCompositePass, PerlinNoisePass: GUESS(low)
// ReflectionsRayTracingPass, AmbientOcclusionPass, AmbientOcclusionComputePass, IndirectLightingPass, SimpleColorPass, SnowSubsurfacePass, TemporalAntiAliasingPass, UpsampleDynamicResolutionPass, WaterBlendPass, UnderwaterMaskPass: GUESS(low)
// SetRadius, SetBrightPass, SetHDR, unk00, unk90, unk94, unk95, g_volumetricLightingEnabled, context, blur, i, kCopyScaleBiasClassName, kISCopyScaleBiasShaderName, kScaleBiasConstant: GUESS(low)
// a_size, a_effect, a_object, a_applyReflections, a_applyVolumetricLighting, a_basicCopy, a_blur, a_brightPass, a_compositeLensFlare, a_compositeLensFlareVolumetricLighting, a_compositeVolumetricLighting, a_copySubRegionCS, a_debugSnow, a_depthOfFieldBlurHCS, a_depthOfFieldBlurVCS, a_displayDepth, a_downsample, a_downsampleCS, a_downsampleIgnoreBrightest, a_downsampleIgnoreBrightestCS, a_exp, a_hdr, a_iblensFlares: GUESS(low)
// a_lightingComposite, a_lightingCompositeMenu, a_lightingCompositeNoDirectionalLight, a_minify, a_minifyContrast, a_parallaxMaskBlurHCS, a_parallaxMaskBlurVCS, a_perlinNoise2DCS, a_perlinNoiseCS, a_radius, a_reflectionBlurHCS, a_reflectionBlurVCS, a_reflectionsDebugSpecMask, a_reflectionsRayTracing, a_saoBlurH, a_saoBlurHCS, a_saoBlurV, a_saoBlurVCS, a_saoCameraZ, a_saoCameraZAndMipsCS: GUESS(low)
// a_saoCompositeFog, a_saoCompositeSAO, a_saoCompositeSAOFog, a_saoRawAO, a_saoRawAOCS, a_saoRawAONoTemporal, a_silComposite, a_silRawInd, a_simpleColor, a_snowSSS, a_temporalAA, a_temporalAA_UI, a_temporalAA_Water, a_underwaterMask, a_upsampleDynamicResolution, a_volumetricLightingBlurHCS, a_volumetricLightingBlurVCS, a_waterBlend: GUESS(low)
// ImageSpaceManager, ImageSpaceEffectEnum, InitEffects, GetShader, effects: from reconstruction/bsshader/ImageSpaceManager.h, labelled there
// BSImagespaceShader, ImageSpaceEffect, SetAt, SetSize, Add, CreateShaders, kImageTexture: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "../bsscript/ConsoleFunctions_37d000.h"
#include "BSImagespaceShader_14f43e0.h"
#include "BSImagespaceShaderBlur11_14f4d70.h"
#include "BSImagespaceShaderCopy.h"
#include "BSImagespaceShaderCopyCustomViewport_150b7c0.h"
#include "BSImagespaceShaderCopyDynamicFetchDisabled.h"
#include "BSImagespaceShaderDepthOfField_14f7f20.h"
#include "BSImagespaceShaderFXAA_14f9440.h"
#include "BSImagespaceShaderGreyScale.h"
#include "BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h"
#include "BSImagespaceShaderISBasicCopy.h"
#include "BSImagespaceShaderISCompositeLensFlare.h"
#include "BSImagespaceShaderISCompositeVolumetricLighting.h"
#include "BSImagespaceShaderISDebugSnow.h"
#include "BSImagespaceShaderISDepthOfFieldBlurHCS_150a560.h"
#include "BSImagespaceShaderISDepthOfFieldBlurVCS_150a5f0.h"
#include "BSImagespaceShaderISDisplayDepth.h"
#include "BSImagespaceShaderISExp.h"
#include "BSImagespaceShaderISLightingComposite.h"
#include "BSImagespaceShaderISLightingCompositeMenu.h"
#include "BSImagespaceShaderISLightingCompositeNoDirectionalLight.h"
#include "BSImagespaceShaderISParallaxMaskBlurHCS_150a870.h"
#include "BSImagespaceShaderISParallaxMaskBlurVCS_150a910.h"
#include "BSImagespaceShaderISPerlinNoise2DCS.h"
#include "BSImagespaceShaderISPerlinNoiseCS.h"
#include "BSImagespaceShaderISSAOBlurH.h"
#include "BSImagespaceShaderISSAOBlurV.h"
#include "BSImagespaceShaderISSILComposite.h"
#include "BSImagespaceShaderISUnderwaterMask.h"
#include "BSImagespaceShaderISUpsampleDynamicResolution.h"
#include "BSImagespaceShaderISVolumetricLightingBlurHCS_150acd0.h"
#include "BSImagespaceShaderISVolumetricLightingBlurVCS_150ad80.h"
#include "BSImagespaceShaderLensFlare_152e670.h"
#include "BSImagespaceShaderLocalMap.h"
#include "BSImagespaceShaderMap.h"
#include "BSImagespaceShaderNoiseNormalmap.h"
#include "BSImagespaceShaderNoiseScrollAndBlend.h"
#include "BSImagespaceShaderReflectionBlurHCS_150b0a0.h"
#include "BSImagespaceShaderReflectionBlurVCS_150b120.h"
#include "BSImagespaceShaderTextureMask.h"
#include "BSImagespaceShaderWaterDisplacementClearSimulation.h"
#include "BSImagespaceShaderWaterDisplacementNormals.h"
#include "BSImagespaceShaderWaterDisplacementRainRipple.h"
#include "BSImagespaceShaderWaterDisplacementTexOffset.h"
#include "BSImagespaceShaderWaterDisplacementWadingRipple.h"
#include "BSImagespaceShaderWaterRainHeightmap.h"
#include "BSImagespaceShaderWaterSmoothHeightmap.h"
#include "BSImagespaceShaderWaterWadingHeightmap.h"
#include "ImageSpaceEffectGetHit_15831a0.h"
#include "ImageSpaceEffectHDR_153d830.h"
#include "ImageSpaceEffectNoise.h"
#include "ImageSpaceManager.h"

extern const char kCopyScaleBiasClassName[];  // data at 0x1b34a88
extern const char kISCopyScaleBiasShaderName[];  // data at 0x1b34a78
extern const char kScaleBiasConstant[];  // data at 0x1b34aa8

class ImageSpaceEffectRefraction : public ImageSpaceEffect
{
public:
    ImageSpaceEffectRefraction();  // callee at 0x15654b0, declared only
    ~ImageSpaceEffectRefraction() override;  // declared only

    std::uint8_t unk90[0x20];  // 90
};
static_assert(sizeof(ImageSpaceEffectRefraction) == 0xB0, "ImageSpaceEffectRefraction size");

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
    ImageSpaceEffectRadialBlur();  // callee at 0x1565b40, declared only; accepted on main under another name
    ~ImageSpaceEffectRadialBlur() override;  // declared only
};
static_assert(sizeof(ImageSpaceEffectRadialBlur) == 0x90, "ImageSpaceEffectRadialBlur size");

class ImageSpaceEffectMap : public ImageSpaceEffect
{
public:
    ImageSpaceEffectMap();  // callee at 0x1584cf0, declared only; accepted on main under another name
    ~ImageSpaceEffectMap() override;  // declared only
};
static_assert(sizeof(ImageSpaceEffectMap) == 0x90, "ImageSpaceEffectMap size");

class ImageSpaceEffectWorldMap : public ImageSpaceEffect
{
public:
    ImageSpaceEffectWorldMap();  // callee at 0x156a0a0, declared only; accepted on main under another name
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

class ImageSpaceEffectVolumetricLighting : public ImageSpaceEffect
{
public:
    ImageSpaceEffectVolumetricLighting();  // callee at 0x154fa30, declared only; accepted on main under another name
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

// Each of these objects is made with some of the late shaders. That it runs them, and so every class name here, is a guess from the names of the shaders.
class ApplyReflectionsPass
{
public:
    ApplyReflectionsPass(BSImagespaceShader* a_applyReflections);  // callee at 0x153dd30, declared only; accepted on main under another name

    std::uint8_t unk00[0x10];  // 00
};

class ApplyVolumetricLightingPass
{
public:
    ApplyVolumetricLightingPass(BSImagespaceShader* a_applyVolumetricLighting);  // callee at 0x153df40, declared only; accepted on main under another name

    std::uint8_t unk00[0x10];  // 00
};

class BasicCopyPass
{
public:
    BasicCopyPass(BSImagespaceShader* a_basicCopy);  // callee at 0x153e420, declared only; accepted on main under another name

    std::uint8_t unk00[0x10];  // 00
};

class ImageBasedLensFlarePass
{
public:
    ImageBasedLensFlarePass(BSImagespaceShader* a_blur, BSImagespaceShader* a_downsample, BSImagespaceShader* a_downsampleIgnoreBrightest, BSImagespaceShader* a_downsampleCS, BSImagespaceShader* a_downsampleIgnoreBrightestCS, BSImagespaceShader* a_iblensFlares);  // callee at 0x153e4a0, declared only

    std::uint8_t unk00[0x88];  // 00
};

class SeparableBlurPass
{
public:
    SeparableBlurPass(BSImagespaceShader* a_volumetricLightingBlurHCS, BSImagespaceShader* a_volumetricLightingBlurVCS, BSImagespaceShader* a_reflectionBlurHCS, BSImagespaceShader* a_reflectionBlurVCS, BSImagespaceShader* a_parallaxMaskBlurHCS, BSImagespaceShader* a_parallaxMaskBlurVCS, BSImagespaceShader* a_depthOfFieldBlurHCS, BSImagespaceShader* a_depthOfFieldBlurVCS);  // callee at 0x1540300, declared only; accepted on main under another name

    std::uint8_t unk00[0x48];  // 00
};

class LightEffectCompositePass
{
public:
    LightEffectCompositePass(BSImagespaceShader* a_compositeVolumetricLighting, BSImagespaceShader* a_compositeLensFlare, BSImagespaceShader* a_compositeLensFlareVolumetricLighting);  // callee at 0x1540ac0, declared only; accepted on main under another name

    std::uint8_t unk00[0x20];  // 00
};

class CopySubRegionPass
{
public:
    CopySubRegionPass(BSImagespaceShader* a_copySubRegionCS);  // callee at 0x1540d80, declared only; accepted on main under another name

    std::uint8_t unk00[0x68];  // 00
};

class DebugSnowPass
{
public:
    DebugSnowPass(BSImagespaceShader* a_debugSnow);  // callee at 0x1540fa0, declared only; accepted on main under another name

    std::uint8_t unk00[0x10];  // 00
};

class ExpPass
{
public:
    ExpPass(BSImagespaceShader* a_exp);  // callee at 0x15410e0, declared only; accepted on main under another name

    std::uint8_t unk00[0x18];  // 00
};

class LightingCompositePass
{
public:
    LightingCompositePass(BSImagespaceShader* a_lightingComposite, BSImagespaceShader* a_lightingCompositeNoDirectionalLight, BSImagespaceShader* a_lightingCompositeMenu);  // callee at 0x1541210, declared only; accepted on main under another name

    std::uint8_t unk00[0x20];  // 00
};

class PerlinNoisePass
{
public:
    PerlinNoisePass(BSImagespaceShader* a_perlinNoiseCS, BSImagespaceShader* a_perlinNoise2DCS);  // callee at 0x1541630, declared only; accepted on main under another name

    std::uint8_t unk00[0x18];  // 00
};

class ReflectionsRayTracingPass
{
public:
    ReflectionsRayTracingPass(BSImagespaceShader* a_reflectionsRayTracing, BSImagespaceShader* a_reflectionsDebugSpecMask);  // callee at 0x1541850, declared only; accepted on main under another name

    std::uint8_t unk00[0x38];  // 00
};

class AmbientOcclusionPass
{
public:
    AmbientOcclusionPass(BSImagespaceShader* a_saoBlurH, BSImagespaceShader* a_saoBlurV, BSImagespaceShader* a_saoCameraZ, BSImagespaceShader* a_saoCompositeSAO, BSImagespaceShader* a_saoCompositeFog, BSImagespaceShader* a_saoCompositeSAOFog, BSImagespaceShader* a_minify, BSImagespaceShader* a_minifyContrast, BSImagespaceShader* a_saoRawAO, BSImagespaceShader* a_saoRawAONoTemporal);  // callee at 0x1541e20, declared only; accepted on main under another name

    std::uint8_t unk00[0x70];  // 00
};

class AmbientOcclusionComputePass
{
public:
    AmbientOcclusionComputePass(BSImagespaceShader* a_saoBlurHCS, BSImagespaceShader* a_saoBlurVCS, BSImagespaceShader* a_saoCameraZAndMipsCS, BSImagespaceShader* a_saoRawAOCS);  // callee at 0x15434c0, declared only; accepted on main under another name

    std::uint8_t unk00[0x38];  // 00
};

class IndirectLightingPass
{
public:
    IndirectLightingPass(BSImagespaceShader* a_silComposite, BSImagespaceShader* a_silRawInd);  // callee at 0x1543d00, declared only

    std::uint8_t unk00[0x18];  // 00
};

class SimpleColorPass
{
public:
    SimpleColorPass(BSImagespaceShader* a_simpleColor, BSImagespaceShader* a_displayDepth);  // callee at 0x1544640, declared only; accepted on main under another name

    std::uint8_t unk00[0x40];  // 00
};

class SnowSubsurfacePass
{
public:
    SnowSubsurfacePass(BSImagespaceShader* a_snowSSS);  // callee at 0x1544a80, declared only; accepted on main under another name

    std::uint8_t unk00[0x30];  // 00
};

class TemporalAntiAliasingPass
{
public:
    TemporalAntiAliasingPass(BSImagespaceShader* a_temporalAA, BSImagespaceShader* a_temporalAA_UI, BSImagespaceShader* a_temporalAA_Water);  // callee at 0x1544d30, declared only; accepted on main under another name

    std::uint8_t unk00[0x40];  // 00
};

class UpsampleDynamicResolutionPass
{
public:
    UpsampleDynamicResolutionPass(BSImagespaceShader* a_upsampleDynamicResolution);  // callee at 0x1546490, declared only; accepted on main under another name

    std::uint8_t unk00[0x10];  // 00
};

class WaterBlendPass
{
public:
    WaterBlendPass(BSImagespaceShader* a_waterBlend);  // callee at 0x15466c0, declared only; accepted on main under another name

    std::uint8_t unk00[0x10];  // 00
};

class UnderwaterMaskPass
{
public:
    UnderwaterMaskPass(BSImagespaceShader* a_underwaterMask);  // callee at 0x1546e60, declared only; accepted on main under another name

    std::uint8_t unk00[0x18];  // 00
};

// The value inside the setting object that switches volumetric lighting on; the meaning is read from the effect it guards.
extern bool g_volumetricLightingEnabled;  // data at 0x20d8ec0

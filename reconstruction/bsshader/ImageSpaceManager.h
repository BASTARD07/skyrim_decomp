// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers; the array and shader classes of reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the constructor bodies follow the form of reconstruction/bsshader/BSImagespaceShader_14f43e0.cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ImageSpaceManager, SetupEffects, RegisterEffect, effects: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceEffectEnum: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WorldMap, Refraction, ISFXAA, DepthOfField, RadialBlur, FullScreenBlur, GetHit, Map: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Blur3, BlurNonHDR3, BlurBrightPass3, HDR, WaterDisplacement, VolumetricLighting, Noise, ISCopy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISCopyDynamicFetchDisabled, ISCopyScaleBias, ISCopyCustomViewport, ISCopyGrayScale, ISRefraction, ISDoubleVision, ISCopyTextureMask, ISMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISWorldMap, ISWorldMapNoSkyBlur, ISDepthOfField, ISDepthOfFieldFogged, ISDepthOfFieldMaskedFogged, ISDistantBlur, ISDistantBlurFogged, ISDistantBlurMaskedFogged: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISRadialBlur, ISRadialBlurMedium, ISRadialBlurHigh, ISHDRTonemapBlendCinematic, ISHDRTonemapBlendCinematicFade, ISHDRDownSample16, ISHDRDownSample4, ISHDRDownSample16Lum: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISHDRDownSample4RGB2Lum, ISHDRDownSample4LumClamp, ISHDRDownSample4LightAdapt, ISHDRDownSample16LumClamp, ISHDRDownSample16LightAdapt, ISBlur3, ISBlur5, ISBlur7: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISBlur9, ISBlur11, ISBlur13, ISBlur15, ISNonHDRBlur3, ISNonHDRBlur5, ISNonHDRBlur7, ISNonHDRBlur9: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISNonHDRBlur11, ISNonHDRBlur13, ISNonHDRBlur15, ISBrightPassBlur3, ISBrightPassBlur5, ISBrightPassBlur7, ISBrightPassBlur9, ISBrightPassBlur11: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISBrightPassBlur13, ISBrightPassBlur15, ISWaterDisplacementClearSimulation, ISWaterDisplacementTexOffset, ISWaterDisplacementWadingRipple, ISWaterDisplacementRainRipple, ISWaterWadingHeightmap, ISWaterRainHeightmap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISWaterBlendHeightmaps, ISWaterSmoothHeightmap, ISWaterDisplacementNormals, ISNoiseScrollAndBlend, ISNoiseNormalmap, ISVolumetricLighting, ISLocalMap, ISAlphaBlend: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISLensFlare, ISLensFlareVisibility, ISApplyReflections, ISApplyVolumetricLighting, ISBasicCopy, ISBlur, ISVolumetricLightingBlurHCS, ISVolumetricLightingBlurVCS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISReflectionBlurHCS, ISReflectionBlurVCS, ISParallaxMaskBlurHCS, ISParallaxMaskBlurVCS, ISDepthOfFieldBlurHCS, ISDepthOfFieldBlurVCS, ISCompositeVolumetricLighting, ISCompositeLensFlare: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISCompositeLensFlareVolumetricLighting, ISCopySubRegionCS, ISDebugSnow, ISDownsample, ISDownsampleIgnoreBrightest, ISDownsampleCS, ISDownsampleIgnoreBrightestCS, ISExp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISIBLensFlares, ISLightingComposite, ISLightingCompositeNoDirectionalLight, ISLightingCompositeMenu, ISPerlinNoiseCS, ISPerlinNoise2DCS, ISReflectionsRayTracing, ISReflectionsDebugSpecMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISSAOBlurH, ISSAOBlurV, ISSAOBlurHCS, ISSAOBlurVCS, ISSAOCameraZ, ISSAOCameraZAndMipsCS, ISSAOCompositeSAO, ISSAOCompositeFog: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISSAOCompositeSAOFog, ISMinify, ISMinifyContrast, ISSAORawAO, ISSAORawAONoTemporal, ISSAORawAOCS, ISSILComposite, ISSILRawInd: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISSimpleColor, ISDisplayDepth, ISSnowSSS, ISTemporalAA, ISTemporalAA_UI, ISTemporalAA_Water, ISUpsampleDynamicResolution, ISWaterBlend: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ISUnderwaterMask, ISWaterFlow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceEffectRefraction, ImageSpaceEffectGetHit, ImageSpaceEffectHDR, ImageSpaceEffectDepthOfField: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceEffectFullScreenBlur, ImageSpaceEffectRadialBlur, ImageSpaceEffectMap, ImageSpaceEffectWorldMap: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceEffectWaterDisplacement, ImageSpaceEffectNoise, ImageSpaceEffectVolumetricLighting, ImageSpaceEffectBlur: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSImagespaceShaderISVolumetricLightingBlurHCS, BSImagespaceShaderISVolumetricLightingBlurVCS, BSImagespaceShaderReflectionBlurHCS, BSImagespaceShaderReflectionBlurVCS: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSImagespaceShaderISParallaxMaskBlurHCS, BSImagespaceShaderISParallaxMaskBlurVCS, BSImagespaceShaderISDepthOfFieldBlurHCS, BSImagespaceShaderISDepthOfFieldBlurVCS: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSImagespaceShaderCopyScaleBias, BSImagespaceShaderCopyCustomViewport: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ApplyReflectionsPass, ApplyVolumetricLightingPass, BasicCopyPass, ImageBasedLensFlarePass, SeparableBlurPass, LightEffectCompositePass, CopySubRegionPass, DebugSnowPass: GUESS(low)
// ExpPass, LightingCompositePass, PerlinNoisePass, ReflectionsRayTracingPass, AmbientOcclusionPass, AmbientOcclusionComputePass, IndirectLightingPass, SimpleColorPass: GUESS(low)
// SnowSubsurfacePass, TemporalAntiAliasingPass, UpsampleDynamicResolutionPass, WaterBlendPass, UnderwaterMaskPass, applyReflectionsPass, applyVolumetricLightingPass, basicCopyPass: GUESS(low)
// imageBasedLensFlarePass, separableBlurPass, lightEffectCompositePass, copySubRegionPass, debugSnowPass, expPass, lightingCompositePass, perlinNoisePass: GUESS(low)
// reflectionsRayTracingPass, ambientOcclusionPass, ambientOcclusionComputePass, indirectLightingPass, simpleColorPass, snowSubsurfacePass, temporalAntiAliasingPass, upsampleDynamicResolutionPass: GUESS(low)
// waterBlendPass, underwaterMaskPass, a_applyReflections, a_applyVolumetricLighting, a_basicCopy, a_blur, a_brightPass, a_compositeLensFlare: GUESS(low)
// a_compositeLensFlareVolumetricLighting, a_compositeVolumetricLighting, a_copySubRegionCS, a_debugSnow, a_depthOfFieldBlurHCS, a_depthOfFieldBlurVCS, a_displayDepth, a_downsample: GUESS(low)
// a_downsampleCS, a_downsampleIgnoreBrightest, a_downsampleIgnoreBrightestCS, a_effect, a_exp, a_hdr, a_iBLensFlares, a_lightingComposite: GUESS(low)
// a_lightingCompositeMenu, a_lightingCompositeNoDirectionalLight, a_minify, a_minifyContrast, a_object, a_parallaxMaskBlurHCS, a_parallaxMaskBlurVCS, a_perlinNoise2DCS: GUESS(low)
// a_perlinNoiseCS, a_radius, a_reflectionBlurHCS, a_reflectionBlurVCS, a_reflectionsDebugSpecMask, a_reflectionsRayTracing, a_sAOBlurH, a_sAOBlurHCS: GUESS(low)
// a_sAOBlurV, a_sAOBlurVCS, a_sAOCameraZ, a_sAOCameraZAndMipsCS, a_sAOCompositeFog, a_sAOCompositeSAO, a_sAOCompositeSAOFog, a_sAORawAO: GUESS(low)
// a_sAORawAOCS, a_sAORawAONoTemporal, a_sILComposite, a_sILRawInd, a_simpleColor, a_snowSSS, a_temporalAA, a_temporalAA_UI: GUESS(low)
// a_temporalAA_Water, a_underwaterMask, a_upsampleDynamicResolution, a_volumetricLightingBlurHCS, a_volumetricLightingBlurVCS, a_waterBlend, InitEffects, GetShader: GUESS(low)
// SetRadius, SetBrightPass, SetHDR, unk00, unk38, unk90, unk94, unk95: GUESS(low)
// viewportLeft, viewportRight, viewportTop, viewportBottom, kCopyScaleBiasClassName, kISCopyShaderName, kISCopyScaleBiasShaderName, kScaleBiasConstant: GUESS(low)
// kCopyCustomViewportClassName, kISCopyCustomViewportShaderName: GUESS(low)
// effectTextures, SetSize, name, originalShaderName, samplerNames, Add, kImageTexture, vsConstantNames, unk130, CreateShaders: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// data, NiTPrimitiveArray: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSImagespaceShader_14f43e0.h"

extern const char kCopyScaleBiasClassName[];  // data at 0x1b34a88
extern const char kISCopyShaderName[];  // data at 0x1b347f8
extern const char kISCopyScaleBiasShaderName[];  // data at 0x1b34a78
extern const char kScaleBiasConstant[];  // data at 0x1b34aa8
extern const char kCopyCustomViewportClassName[];  // data at 0x1b34e80
extern const char kISCopyCustomViewportShaderName[];  // data at 0x1b34e68

// Main has these effects in headers whose own ImageSpaceEffect cannot be read together with the one used here (STANDIN).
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

// Main has these shaders only in BSImagespaceShader_14fc9a0.h, whose own BSImagespaceShader cannot be read together with the one used here (STANDIN).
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

// Main's class has padding in place of its base class, and its accepted function reads a member through it (STANDIN).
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

// Main's class has no base class and defines its constructor beside its accepted function (STANDIN).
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

class ImageSpaceManager
{
public:
    // Places of the effects and shaders in the list below.
    enum ImageSpaceEffectEnum
    {
        WorldMap = 0,
        Refraction = 1,
        ISFXAA = 2,
        DepthOfField = 3,
        RadialBlur = 5,
        FullScreenBlur = 6,
        GetHit = 7,
        Map = 8,
        Blur3 = 9,
        BlurNonHDR3 = 16,
        BlurBrightPass3 = 23,
        HDR = 30,
        WaterDisplacement = 31,
        VolumetricLighting = 32,
        Noise = 33,
        ISCopy = 34,
        ISCopyDynamicFetchDisabled = 35,
        ISCopyScaleBias = 36,
        ISCopyCustomViewport = 37,
        ISCopyGrayScale = 38,
        ISRefraction = 39,
        ISDoubleVision = 40,
        ISCopyTextureMask = 41,
        ISMap = 42,
        ISWorldMap = 43,
        ISWorldMapNoSkyBlur = 44,
        ISDepthOfField = 45,
        ISDepthOfFieldFogged = 46,
        ISDepthOfFieldMaskedFogged = 47,
        ISDistantBlur = 49,
        ISDistantBlurFogged = 50,
        ISDistantBlurMaskedFogged = 51,
        ISRadialBlur = 52,
        ISRadialBlurMedium = 53,
        ISRadialBlurHigh = 54,
        ISHDRTonemapBlendCinematic = 55,
        ISHDRTonemapBlendCinematicFade = 56,
        ISHDRDownSample16 = 57,
        ISHDRDownSample4 = 58,
        ISHDRDownSample16Lum = 59,
        ISHDRDownSample4RGB2Lum = 60,
        ISHDRDownSample4LumClamp = 61,
        ISHDRDownSample4LightAdapt = 62,
        ISHDRDownSample16LumClamp = 63,
        ISHDRDownSample16LightAdapt = 64,
        ISBlur3 = 65,
        ISBlur5 = 66,
        ISBlur7 = 67,
        ISBlur9 = 68,
        ISBlur11 = 69,
        ISBlur13 = 70,
        ISBlur15 = 71,
        ISNonHDRBlur3 = 72,
        ISNonHDRBlur5 = 73,
        ISNonHDRBlur7 = 74,
        ISNonHDRBlur9 = 75,
        ISNonHDRBlur11 = 76,
        ISNonHDRBlur13 = 77,
        ISNonHDRBlur15 = 78,
        ISBrightPassBlur3 = 79,
        ISBrightPassBlur5 = 80,
        ISBrightPassBlur7 = 81,
        ISBrightPassBlur9 = 82,
        ISBrightPassBlur11 = 83,
        ISBrightPassBlur13 = 84,
        ISBrightPassBlur15 = 85,
        ISWaterDisplacementClearSimulation = 86,
        ISWaterDisplacementTexOffset = 87,
        ISWaterDisplacementWadingRipple = 88,
        ISWaterDisplacementRainRipple = 89,
        ISWaterWadingHeightmap = 90,
        ISWaterRainHeightmap = 91,
        ISWaterBlendHeightmaps = 92,
        ISWaterSmoothHeightmap = 93,
        ISWaterDisplacementNormals = 94,
        ISNoiseScrollAndBlend = 95,
        ISNoiseNormalmap = 96,
        ISVolumetricLighting = 97,
        ISLocalMap = 98,
        ISAlphaBlend = 99,
        ISLensFlare = 100,
        ISLensFlareVisibility = 101,
        ISApplyReflections = 102,
        ISApplyVolumetricLighting = 103,
        ISBasicCopy = 104,
        ISBlur = 105,
        ISVolumetricLightingBlurHCS = 106,
        ISVolumetricLightingBlurVCS = 107,
        ISReflectionBlurHCS = 108,
        ISReflectionBlurVCS = 109,
        ISParallaxMaskBlurHCS = 110,
        ISParallaxMaskBlurVCS = 111,
        ISDepthOfFieldBlurHCS = 112,
        ISDepthOfFieldBlurVCS = 113,
        ISCompositeVolumetricLighting = 114,
        ISCompositeLensFlare = 115,
        ISCompositeLensFlareVolumetricLighting = 116,
        ISCopySubRegionCS = 117,
        ISDebugSnow = 118,
        ISDownsample = 119,
        ISDownsampleIgnoreBrightest = 120,
        ISDownsampleCS = 121,
        ISDownsampleIgnoreBrightestCS = 122,
        ISExp = 123,
        ISIBLensFlares = 124,
        ISLightingComposite = 125,
        ISLightingCompositeNoDirectionalLight = 126,
        ISLightingCompositeMenu = 127,
        ISPerlinNoiseCS = 128,
        ISPerlinNoise2DCS = 129,
        ISReflectionsRayTracing = 130,
        ISReflectionsDebugSpecMask = 131,
        ISSAOBlurH = 132,
        ISSAOBlurV = 133,
        ISSAOBlurHCS = 134,
        ISSAOBlurVCS = 135,
        ISSAOCameraZ = 136,
        ISSAOCameraZAndMipsCS = 137,
        ISSAOCompositeSAO = 138,
        ISSAOCompositeFog = 139,
        ISSAOCompositeSAOFog = 140,
        ISMinify = 141,
        ISMinifyContrast = 142,
        ISSAORawAO = 143,
        ISSAORawAONoTemporal = 144,
        ISSAORawAOCS = 145,
        ISSILComposite = 146,
        ISSILRawInd = 147,
        ISSimpleColor = 148,
        ISDisplayDepth = 149,
        ISSnowSSS = 150,
        ISTemporalAA = 151,
        ISTemporalAA_UI = 152,
        ISTemporalAA_Water = 153,
        ISUpsampleDynamicResolution = 154,
        ISWaterBlend = 155,
        ISUnderwaterMask = 156,
        ISWaterFlow = 157,
    };

    void SetupEffects();  // compared: 0x14edb20
    void InitEffects();   // compared: 0x14eee10
    void RegisterEffect(std::uint32_t a_effect, ImageSpaceEffect* a_object);  // matched: 0x14edaa0

    // The shader registered under a number.
    BSImagespaceShader* GetShader(std::uint32_t a_effect) { return static_cast<BSImagespaceShader*>(effects.data[a_effect]); }

    std::uint8_t unk00[0x20];                      // 00
    NiTPrimitiveArray<ImageSpaceEffect*> effects;  // 20
    std::uint8_t unk38[0x130];                     // 38
    ApplyReflectionsPass* applyReflectionsPass;  // 168
    ApplyVolumetricLightingPass* applyVolumetricLightingPass;  // 170
    BasicCopyPass* basicCopyPass;  // 178
    ImageBasedLensFlarePass* imageBasedLensFlarePass;  // 180
    SeparableBlurPass* separableBlurPass;  // 188
    LightEffectCompositePass* lightEffectCompositePass;  // 190
    CopySubRegionPass* copySubRegionPass;  // 198
    DebugSnowPass* debugSnowPass;  // 1A0
    ExpPass* expPass;  // 1A8
    LightingCompositePass* lightingCompositePass;  // 1B0
    PerlinNoisePass* perlinNoisePass;  // 1B8
    ReflectionsRayTracingPass* reflectionsRayTracingPass;  // 1C0
    AmbientOcclusionPass* ambientOcclusionPass;  // 1C8
    AmbientOcclusionComputePass* ambientOcclusionComputePass;  // 1D0
    IndirectLightingPass* indirectLightingPass;  // 1D8
    SimpleColorPass* simpleColorPass;  // 1E0
    SnowSubsurfacePass* snowSubsurfacePass;  // 1E8
    TemporalAntiAliasingPass* temporalAntiAliasingPass;  // 1F0
    UpsampleDynamicResolutionPass* upsampleDynamicResolutionPass;  // 1F8
    WaterBlendPass* waterBlendPass;  // 200
    UnderwaterMaskPass* underwaterMaskPass;  // 208
};
static_assert(offsetof(ImageSpaceManager, effects) == 0x20, "effects offset");
static_assert(offsetof(ImageSpaceManager, applyReflectionsPass) == 0x168, "pass offset");

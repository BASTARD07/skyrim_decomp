// Source exposure: mixed (community headers; the executable's run-time type information and strings; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1548820 BSLightingShader::SetupMaterial
// CI hash: 0x1548820 ?SetupMaterial@BSLightingShader@@UEAAXPEBVBSShaderMaterial@@@Z
// Adapted bodies: none known. The origin check reports two short helpers of the header as similar to sibling bodies; the header names them.
#include "BSLightingShader_1548820.h"

namespace
{
    constexpr std::uint32_t kMaterialGroup = 1;

    // Texture address modes.
    constexpr std::uint32_t kClamp = 0;
    constexpr std::uint32_t kWrap = 3;
    // Texture filter modes.
    constexpr std::uint32_t kBilinear = 1;
    constexpr std::uint32_t kAnisotropic = 3;

    // Pixel shader texture slots.
    enum TextureSlot : std::uint32_t
    {
        kDiffuseSlot = 0,
        kNormalSlot = 1,
        kSpecularSlot = 2,
        kHeightSlot = 3,
        kDetailSlot = 4,
        kGlowSlot = 6,
        kLandNormalSlot = 7,
        kLayerSlot = 8,
        kBackLightSlot = 9,
        kCharacterLightSlot = 11,
        kRimSoftLightSlot = 12,
        kLandOverlaySlot = 13,
        kLandNoiseSlot = 15
    };

    // Finds a constant of the current vertex shader.
    inline float* GetVertexConstant(const ConstantGroup& a_group, std::uint32_t a_index)
    {
        return a_group.GetConstant(g_currentVertexShader->constantTable, a_index);
    }

    // Finds a constant of the current pixel shader.
    inline float* GetPixelConstant(const ConstantGroup& a_group, std::uint32_t a_index)
    {
        return a_group.GetConstant(g_currentPixelShader->constantTable, a_index);
    }

    // Writes the first two components of a shader constant.
    inline void SetConstant(float* a_constant, float a_x, float a_y)
    {
        a_constant[0] = a_x;
        a_constant[1] = a_y;
    }

    // Writes the first three components of a shader constant.
    inline void SetConstant(float* a_constant, float a_x, float a_y, float a_z)
    {
        a_constant[0] = a_x;
        a_constant[1] = a_y;
        a_constant[2] = a_z;
    }

    // Writes all four components of a shader constant.
    inline void SetConstant(float* a_constant, float a_x, float a_y, float a_z, float a_w)
    {
        a_constant[0] = a_x;
        a_constant[1] = a_y;
        a_constant[2] = a_z;
        a_constant[3] = a_w;
    }

    // Writes how snowy the last two landscape textures are, the snow mask switch and the size of one tile of the normals.
    inline void SetSnowTilingConstant(float* a_constant, float a_fifthIsSnow, float a_sixthIsSnow, float a_mask, std::int32_t a_tilingFactor)
    {
        a_constant[0] = a_fifthIsSnow;
        a_constant[1] = a_sixthIsSnow;
        a_constant[2] = a_mask;
        a_constant[3] = 1.0f / a_tilingFactor;
    }
}

// Fills and binds the constants and textures of a lighting material for the current technique.
void BSLightingShader::SetupMaterial(const BSShaderMaterial* a_material)
{
    const auto* const material = static_cast<const BSLightingShaderMaterialBase*>(a_material);

    VertexShader* const vertexShader = g_currentVertexShader;
    PixelShader* const  pixelShader = g_currentPixelShader;
    ConstantGroup& vertexGroup = vertexShader->constantGroups[kMaterialGroup];
    vertexGroup.Map();
    ConstantGroup& pixelGroup = pixelShader->constantGroups[kMaterialGroup];
    pixelGroup.Map();

    bool setupBaseTextures = true;
    const bool specular = (currentRawTechnique & kSpecular) != 0;

    switch ((currentRawTechnique >> 24) & 0x3F) {
    case kGlowmap: {
        const auto* const glowmap = static_cast<const BSLightingShaderMaterialGlowmap*>(material);
        SetupTexture(kGlowSlot, glowmap->glowTexture.get(), glowmap);
        break;
    }
    case kEye: {
        const auto* const eye = static_cast<const BSLightingShaderMaterialEye*>(material);
        SetupEnvmapTexture(eye->envTexture.get(), eye);
        SetupEnvmapMaskTexture(eye->envMaskTexture.get(), eye, specular);

        SetConstant(GetVertexConstant(vertexGroup, kVSLeftEyeCenter), eye->eyeCenter[0].red, eye->eyeCenter[0].green, eye->eyeCenter[0].blue);
        SetConstant(GetVertexConstant(vertexGroup, kVSRightEyeCenter), eye->eyeCenter[1].red, eye->eyeCenter[1].green, eye->eyeCenter[1].blue);

        SetConstant(GetPixelConstant(pixelGroup, kPSEnvmapData), eye->envMapScale, eye->envMaskTexture ? 1.0f : 0.0f);
        break;
    }
    case kEnvmap: {
        const auto* const envmap = static_cast<const BSLightingShaderMaterialEnvmap*>(material);
        SetupEnvmapTexture(envmap->envTexture.get(), envmap);
        SetupEnvmapMaskTexture(envmap->envMaskTexture.get(), envmap, specular);

        SetConstant(GetPixelConstant(pixelGroup, kPSEnvmapData), envmap->envMapScale, envmap->envMaskTexture ? 1.0f : 0.0f);
        break;
    }
    case kParallax: {
        const auto* const parallax = static_cast<const BSLightingShaderMaterialParallax*>(material);
        SetupTexture(kHeightSlot, parallax->heightTexture.get(), parallax);
        break;
    }
    case kParallaxOcc: {
        const auto* const parallaxOcc = static_cast<const BSLightingShaderMaterialParallaxOcc*>(material);
        SetupTexture(kHeightSlot, parallaxOcc->heightTexture.get(), parallaxOcc);

        SetConstant(GetPixelConstant(pixelGroup, kPSParallaxOccData), parallaxOcc->parallaxOccScale, parallaxOcc->parallaxOccMaxPasses);
        break;
    }
    case kFacegen: {
        const auto* const facegen = static_cast<const BSLightingShaderMaterialFacegen*>(material);
        SetupTexture(kHeightSlot, facegen->tintTexture.get(), facegen);
        SetupTexture(kDetailSlot, facegen->detailTexture.get(), facegen);
        SetupTexture(kRimSoftLightSlot, facegen->subsurfaceTexture.get(), facegen);
        break;
    }
    case kFacegenRGBTint:
    case kHair: {
        // The hair material keeps its tint color in the same place.
        const auto* const tint = static_cast<const BSLightingShaderMaterialFacegenTint*>(material);
        SetConstant(GetPixelConstant(pixelGroup, kPSTintColor), tint->tintColor.red, tint->tintColor.green, tint->tintColor.blue);
        break;
    }
    case kMTLand:
    case kMTLandLODBlend: {
        const auto* const landscape = static_cast<const BSLightingShaderMaterialLandscape*>(material);
        SetConstant(GetPixelConstant(pixelGroup, kPSLODTexParams), landscape->terrainTexOffsetX, landscape->terrainTexOffsetY, g_20d681e ? 1.0f : 0.0f, landscape->terrainTexFade);

        g_shadowState.SetTexture(kDiffuseSlot, landscape->diffuseTexture.get());
        g_shadowState.SetTexture(kLandNormalSlot, landscape->normalTexture.get());
        for (std::uint32_t i = 0; i < landscape->numLandscapeTextures; ++i) {
            const std::uint32_t diffuseSlot = i + 1;
            const std::uint32_t normalSlot = i + 8;
            g_shadowState.SetTexture(diffuseSlot, landscape->landscapeDiffuseTexture[i].get());
            g_shadowState.SetTextureAddressMode(diffuseSlot, kWrap);
            g_shadowState.SetTexture(normalSlot, landscape->landscapeNormalTexture[i].get());
            g_shadowState.SetTextureAddressMode(normalSlot, kWrap);
        }
        if (landscape->terrainOverlayTexture) {
            g_shadowState.SetTexture(kLandOverlaySlot, landscape->terrainOverlayTexture.get());
            g_shadowState.SetTextureAddressMode(kLandOverlaySlot, kClamp);
        }
        if (landscape->terrainNoiseTexture) {
            SetupTexture(kLandNoiseSlot, landscape->terrainNoiseTexture.get(), landscape);
        }
        setupBaseTextures = false;

        SetConstant(GetPixelConstant(pixelGroup, kPSLandscapeTexture1to4IsSpecPower), landscape->textureIsSpecPower[0], landscape->textureIsSpecPower[1], landscape->textureIsSpecPower[2], landscape->textureIsSpecPower[3]);
        SetConstant(GetPixelConstant(pixelGroup, kPSLandscapeTexture5to6IsSpecPower), landscape->textureIsSpecPower[4], landscape->textureIsSpecPower[5], 0.0f, 0.0f);

        if (currentRawTechnique & kSnow) {
            SetConstant(GetPixelConstant(pixelGroup, kPSLandscapeTexture1to4IsSnow), landscape->textureIsSnow[0], landscape->textureIsSnow[1], landscape->textureIsSnow[2], landscape->textureIsSnow[3]);
            SetSnowTilingConstant(GetPixelConstant(pixelGroup, kPSLandscapeTexture5to6IsSnow), landscape->textureIsSnow[4], landscape->textureIsSnow[5], g_enableSnowMask.GetValue() ? 1.0f : 0.0f, g_landscapeMultiNormalTilingFactor.GetValue());
        }
        break;
    }
    case kLODLand:
    case kLODLandNoise: {
        const auto* const lodLandscape = static_cast<const BSLightingShaderMaterialLODLandscape*>(material);
        SetConstant(GetPixelConstant(pixelGroup, kPSLODTexParams), lodLandscape->terrainTexOffsetX, lodLandscape->terrainTexOffsetY, g_20d681e ? 1.0f : 0.0f, lodLandscape->terrainTexFade);

        if (((currentRawTechnique >> 24) & 0x3F) == kLODLandNoise) {
            if (lodLandscape->landscapeNoiseTexture) {
                SetupTexture(kLandNoiseSlot, lodLandscape->landscapeNoiseTexture.get(), lodLandscape);
            }
            g_shadowState.SetTextureAddressMode(kLandNoiseSlot, kWrap);
            g_shadowState.SetTextureFilterMode(kLandNoiseSlot, kBilinear);
        }
        break;
    }
    case kMultiIndexSparkle: {
        const auto* const snow = static_cast<const BSLightingShaderMaterialSnow*>(material);
        SetConstant(GetPixelConstant(pixelGroup, kPSSparkleParams), snow->sparkleParams.red, snow->sparkleParams.green, snow->sparkleParams.blue, snow->sparkleParams.alpha);
        break;
    }
    case kMultilayerParallax: {
        const auto* const multiLayer = static_cast<const BSLightingShaderMaterialMultiLayerParallax*>(material);
        SetupTexture(kLayerSlot, multiLayer->layerTexture.get(), multiLayer);

        SetConstant(GetPixelConstant(pixelGroup, kPSMultiLayerParallaxData), multiLayer->parallaxLayerThickness, multiLayer->parallaxRefractionScale, multiLayer->parallaxInnerLayerUScale, multiLayer->parallaxInnerLayerVScale);

        SetupEnvmapTexture(multiLayer->envTexture.get(), multiLayer);
        SetupEnvmapMaskTexture(multiLayer->envMaskTexture.get(), multiLayer, specular);

        SetConstant(GetPixelConstant(pixelGroup, kPSEnvmapData), multiLayer->envmapScale, multiLayer->envMaskTexture ? 1.0f : 0.0f);
        break;
    }
    }

    float* const texcoordOffset = GetVertexConstant(vertexGroup, kVSTexcoordOffset);
    texcoordOffset[0] = material->texCoordOffset[g_textureTransformCurrentBuffer].x;
    texcoordOffset[1] = material->texCoordOffset[g_textureTransformCurrentBuffer].y;
    texcoordOffset[2] = material->texCoordScale[g_textureTransformCurrentBuffer].x;
    texcoordOffset[3] = material->texCoordScale[g_textureTransformCurrentBuffer].y;

    if (currentRawTechnique & kSpecular) {
        float* const specularColor = GetPixelConstant(pixelGroup, kPSSpecularColor);
        const float colorScale = material->specularColorScale;
        NiColor color = material->specularColor;
        color *= colorScale;
        *reinterpret_cast<NiColor*>(specularColor) = color;
        specularColor[3] = material->specularPower;

        if (currentRawTechnique & kModelSpaceNormals) {
            SetupTexture(kSpecularSlot, material->specularBackLightingTexture.get(), material);
            g_shadowState.SetTexture(kSpecularSlot, material->specularBackLightingTexture.get(), material->textureClampMode);
            g_shadowState.SetTextureFilterMode(kSpecularSlot, kAnisotropic);
        }
    }

    if (currentRawTechnique & kAmbientSpecular) {
        *reinterpret_cast<NiColorA*>(pixelGroup.GetConstant(pixelShader->constantTable, kPSAmbientSpecularTintAndFresnelPower)) = g_ambientSpecular;
    }

    if (currentRawTechnique & kSoftLighting) {
        g_shadowState.SetTexture(kRimSoftLightSlot, material->rimSoftLightingTexture.get(), material->textureClampMode);
        float* const lightingEffectParams = pixelGroup.GetConstant(pixelShader->constantTable, kPSLightingEffectParams);
        lightingEffectParams[0] = material->subSurfaceLightRolloff;
        lightingEffectParams[1] = material->rimLightPower;
    }

    if (currentRawTechnique & kRimLighting) {
        g_shadowState.SetTexture(kRimSoftLightSlot, material->rimSoftLightingTexture.get(), material->textureClampMode);
        float* const lightingEffectParams = GetPixelConstant(pixelGroup, kPSLightingEffectParams);
        lightingEffectParams[0] = material->subSurfaceLightRolloff;
        lightingEffectParams[1] = material->rimLightPower;
    }

    if (currentRawTechnique & kBackLighting) {
        g_shadowState.SetTexture(kBackLightSlot, material->specularBackLightingTexture.get(), material->textureClampMode);
    }

    if (currentRawTechnique & kSnow) {
        SetConstant(GetPixelConstant(pixelGroup, kPSSnowRimLightParameters), g_snowRimLightIntensity.GetValue(), g_snowGeometrySpecPower.GetValue(), g_snowNormalSpecPower.GetValue(), g_enableSnowRimLighting.GetValue() ? 1.0f : 0.0f);
    }

    if (setupBaseTextures) {
        if (material->diffuseRenderTargetSourceIndex != -1) {
            const std::uint32_t clampMode = material->textureClampMode;
            g_shadowState.SetResourceView(kDiffuseSlot, g_renderer.renderTargets[material->diffuseRenderTargetSourceIndex].resourceView);
            g_shadowState.SetTextureAddressMode(kDiffuseSlot, clampMode);
        } else {
            SetupTexture(kDiffuseSlot, material->diffuseTexture.get(), material);
        }
        g_shadowState.SetTexture(kNormalSlot, material->normalTexture.get(), material->textureClampMode);
    }

    NiColorA iblColor;
    if (iblInterior) {
        iblColor = iblParamInterior;
    } else {
        iblColor = iblParamExterior;
    }
    SetConstant(GetPixelConstant(pixelGroup, kPSIBLParams), iblParamScale, iblColor.red, iblColor.green, iblColor.blue);

    if (currentRawTechnique & kCharacterLight) {
        if (g_characterLightMask.renderTarget >= 0) {
            g_shadowState.SetResourceView(kCharacterLightSlot, g_renderer.renderTargets[g_characterLightMask.Function15550b0()].resourceView);
            g_shadowState.SetTextureAddressMode(kCharacterLightSlot, kClamp);
        }
        NiColorA* const characterLightParams = reinterpret_cast<NiColorA*>(pixelGroup.GetConstant(pixelShader->constantTable, kPSCharacterLightParams));
        if (g_characterLightEnabled) {
            *characterLightParams = g_characterLightParams;
        } else {
            *characterLightParams = NiColorA{ 0.0f, 0.0f, 0.0f, 0.0f };
        }
    }

    vertexGroup.Unmap();
    pixelGroup.Unmap();
    g_context->VSSetConstantBuffers(kMaterialGroup, 1, &vertexGroup.buffer);
    g_context->PSSetConstantBuffers(kMaterialGroup, 1, &pixelGroup.buffer);
}

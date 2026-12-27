// Source exposure: mixed (community headers; the executable's run-time type information and strings; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154d700 BSWaterShader::SetupMaterial
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428a0000_0_o2.cpp:21 resembles NiColorA::Set (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_0_f2_mbstarrayheap-nipoint3a-nipoint3.cpp:507 resembles ConstantGroup::Map (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BSWaterShader_154d700.h"

namespace
{
    constexpr std::uint32_t kMaterialGroup = 1;
}

// Fills and binds the constants of a water material: colours, normal maps, fog and reflections.
void BSWaterShader::SetupMaterial(const BSShaderMaterial* a_material)
{
    const auto* const material = static_cast<const BSWaterShaderMaterial*>(a_material);

    VertexShader* const vertexShader = g_currentVertexShader;
    PixelShader* const  pixelShader = g_currentPixelShader;
    ConstantGroup& vertexGroup = vertexShader->constantGroups[kMaterialGroup];
    vertexGroup.Map();
    ConstantGroup& pixelGroup = pixelShader->constantGroups[kMaterialGroup];
    pixelGroup.Map();

    NiColorA& normalsScroll0 = vertexGroup.GetConstant<NiColorA>(vertexShader->constantTable, kVSNormalsScroll0);
    NiColorA& normalsScroll1 = vertexGroup.GetConstant<NiColorA>(vertexShader->constantTable, kVSNormalsScroll1);
    NiColorA& normalsScale = vertexGroup.GetConstant<NiColorA>(vertexShader->constantTable, kVSNormalsScale);
    NiColorA& vertexFogParam = vertexGroup.GetConstant<NiColorA>(vertexShader->constantTable, kVSFogParam);
    NiColorA& vertexFogNearColor = vertexGroup.GetConstant<NiColorA>(vertexShader->constantTable, kVSFogNearColor);
    NiColorA& vertexFogFarColor = vertexGroup.GetConstant<NiColorA>(vertexShader->constantTable, kVSFogFarColor);

    normalsScroll0 = material->vec100;
    normalsScroll1 = material->vec110;
    normalsScale = material->vec120;

    NiColor nearColor = g_defaultFogColor;
    NiColor farColor = g_defaultFogColor;
    float   farDistance = 0.0f;
    float   nearDistance = 0.0f;
    float   fogPower = 0.0f;
    float   fogClamp = 0.0f;

    const BSFogProperty* const fog = Function14ec040(g_20d6970);
    if (fog) {
        nearDistance = fog->nearDistance;
        farDistance = fog->farDistance;
        fogPower = fog->power;
        fogClamp = fog->clamp;
        nearColor = fog->GetNearColor();
        farColor = fog->GetFarColor();
    }

    const float fogScale = 1.0f / (farDistance - nearDistance);
    const float fogOffset = fogScale * nearDistance;
    vertexFogParam.Set(fogOffset, fogScale, material->aboveWaterFogDistFar, material->unk15C);
    vertexFogNearColor.Set(nearColor.red, nearColor.green, nearColor.blue, material->unk160);
    vertexFogFarColor.Set(farColor.red, farColor.green, farColor.blue, fogClamp);
    normalsScale.alpha = fogPower;

    NiColorA& shallowColor = pixelGroup.GetConstant<NiColorA>(pixelShader->constantTable, kPSShallowColor);
    NiColorA& deepColor = pixelGroup.GetConstant<NiColorA>(pixelShader->constantTable, kPSDeepColor);
    NiColorA& reflectionColor = pixelGroup.GetConstant<NiColorA>(pixelShader->constantTable, kPSReflectionColor);
    NiColorA& fresnel = pixelGroup.GetConstant<NiColorA>(pixelShader->constantTable, kPSFresnelRI);
    NiColorA& blendRadius = pixelGroup.GetConstant<NiColorA>(pixelShader->constantTable, kPSBlendRadius);
    NiColorA& varAmounts = pixelGroup.GetConstant<NiColorA>(pixelShader->constantTable, kPSVarAmounts);
    NiColorA& fogParam = pixelGroup.GetConstant<NiColorA>(pixelShader->constantTable, kPSFogParam);
    NiColorA& fogNearColor = pixelGroup.GetConstant<NiColorA>(pixelShader->constantTable, kPSFogNearColor);
    NiColorA& fogFarColor = pixelGroup.GetConstant<NiColorA>(pixelShader->constantTable, kPSFogFarColor);
    NiColorA& normalsAmplitude = pixelGroup.GetConstant<NiColorA>(pixelShader->constantTable, kPSNormalsAmplitude);
    NiColorA& waterParams = pixelGroup.GetConstant<NiColorA>(pixelShader->constantTable, kPSWaterParams);
    NiColorA& depthControl = pixelGroup.GetConstant<NiColorA>(pixelShader->constantTable, kPSDepthControl);
    NiColorA* const ssrParams = pixelGroup.GetConstantPointer<NiColorA>(pixelShader->constantTable, kPSSSRParams);
    NiColorA* const ssrParams2 = pixelGroup.GetConstantPointer<NiColorA>(pixelShader->constantTable, kPSSSRParams2);

    if (ssrParams) {
        ssrParams->red = g_sceneState->reflections->enabled ? g_waterSSRIntensity.GetFloat() : 0.0f;
        ssrParams->green = g_waterSSRBlurAmount.GetFloat();
        ssrParams->blue = 1.0f / g_targetWidth;
        ssrParams->alpha = 1.0f / g_targetHeight;
    }
    if (ssrParams2) {
        ssrParams2->red = g_waterSSRNormalPerturbationScale.GetFloat();
        ssrParams2->green = 0.0f;
        ssrParams2->blue = 0.0f;
        ssrParams2->alpha = 0.0f;
    }
    {
        NiColorA color = material->vec060;
        color *= g_waterColorScale;
        shallowColor = color;
    }
    {
        NiColorA color = material->deepWaterColor;
        color *= g_waterColorScale;
        deepColor = color;
    }
    {
        NiColorA color = material->reflectionColor;
        color *= g_waterColorScale;
        reflectionColor = color;
    }
    reflectionColor.alpha = g_20d68d0;

    fresnel.red = material->fresnelAmount;
    fresnel.blue = material->specularPower;
    const float specular = material->unk0CC * 0.1f;
    fresnel.alpha = specular > 1.0f ? specular : 1.0f;

    blendRadius.red = material->unk150;
    blendRadius.green = material->flowmapScale;
    blendRadius.blue = material->unk0A8;
    varAmounts = material->vec090;
    waterParams = material->vec0E0;
    waterParams.alpha = 1.0f / g_20d694c;

    fogParam.Set(fogOffset, fogScale, material->aboveWaterFogDistFar, material->unk15C);
    fogNearColor.Set(nearColor.red, nearColor.green, nearColor.blue, material->unk160);
    // The fog property is read here without the test above.
    fogFarColor.Set(farColor.red, farColor.green, farColor.blue, fog->clamp);
    fresnel.green = fogPower;

    depthControl = material->depthProperties;
    normalsAmplitude = material->vec130;

    vertexGroup.Unmap();
    pixelGroup.Unmap();
    g_context->VSSetConstantBuffers(kMaterialGroup, 1, &vertexGroup.buffer);
    g_context->PSSetConstantBuffers(kMaterialGroup, 1, &pixelGroup.buffer);
}

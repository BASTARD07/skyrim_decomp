// Source exposure: mixed (binary-analysis of the pinned image listing; declarations of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DRAFT, NOT MATCHING: 0x153e620 does not yet compile to the original bytes. Do not send this unit.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x153e620 IBLensFlare::Render
#include "ImageSpaceIBLensFlare_153e620.h"

#include <algorithm>
#include <cmath>
#include <xmmintrin.h>

namespace
{
    // Rounds up to a whole number.
    inline float Ceil(float a_value)
    {
        float result = static_cast<float>(static_cast<std::int32_t>(a_value));
        if (!(result - a_value >= 0.0f)) {
            result += 1.0f;
        }
        return result;
    }

    // Binds the shader resource view of a render target to a pixel shader slot.
    inline void SetRenderTargetTexture(std::uint32_t a_slot, std::int32_t a_target)
    {
        BSGraphics::g_shadowState.SetTexture(a_slot, BSGraphics::g_renderer.data.renderTargets[a_target].SRV);
    }

    // Draws into the target from the start of the viewport.
    inline void SetDrawTarget(std::int32_t a_target)
    {
        BSGraphics::g_renderTargetManager.SetRenderTarget(0, a_target, 3, false);
        BSGraphics::g_renderer.UpdateViewPort(0, 0, true);
    }

    inline void SetDrawSampler()
    {
        BSGraphics::g_shadowState.SetTextureAddressMode(0, 4);
        BSGraphics::g_shadowState.SetTextureFilterMode(0, 1);
    }

    inline void RestoreDrawSampler()
    {
        BSGraphics::g_shadowState.SetTextureAddressMode(0, 0);
        BSGraphics::g_shadowState.SetTextureFilterMode(0, 3);
    }

    inline void SetTwoSamples(IBLensFlareSampleConstants& a_constants, __m128 a_first, __m128 a_second)
    {
        _mm_storeu_ps(&a_constants.samples[0].x, a_first);
        _mm_storeu_ps(&a_constants.samples[1].x, a_second);
    }

    inline void SetFourSamples(IBLensFlareSampleConstants& a_constants, __m128 a_first, __m128 a_second, __m128 a_third,
        __m128 a_fourth)
    {
        _mm_storeu_ps(&a_constants.samples[0].x, a_first);
        _mm_storeu_ps(&a_constants.samples[1].x, a_second);
        _mm_storeu_ps(&a_constants.samples[2].x, a_third);
        _mm_storeu_ps(&a_constants.samples[3].x, a_fourth);
    }

    inline void SetTexelSize(float (&a_texelSize)[2], std::int32_t a_target)
    {
        a_texelSize[0] = 1.0f / BSGraphics::g_renderTargetManager.renderTargetData[a_target].width;
        a_texelSize[1] = 1.0f / BSGraphics::g_renderTargetManager.renderTargetData[a_target].height;
    }

    inline void SetHorizontalTaps(IBLensFlareBlurConstants& a_constants, std::int32_t a_target, float a_intensity,
        const float* a_kernel)
    {
        const float texel = 1.0f / BSGraphics::g_renderTargetManager.renderTargetData[a_target].width;
        const float scale = std::sqrt(a_intensity);
        for (std::uint32_t i = 0; i < a_constants.tapCount[0]; ++i) {
            a_constants.taps[i][0] = texel * a_kernel[i * 4];
            a_constants.taps[i][1] = 0.0f;
            a_constants.taps[i][2] = scale * a_kernel[i * 4 + 2];
        }
    }

    inline void SetVerticalTaps(IBLensFlareBlurConstants& a_constants, std::uint32_t a_size, float a_intensity,
        const float* a_kernel)
    {
        const float texel = 1.0f / a_size;
        const float scale = std::sqrt(a_intensity);
        for (std::uint32_t i = 0; i < a_constants.tapCount[0]; ++i) {
            a_constants.taps[i][0] = 0.0f;
            a_constants.taps[i][1] = texel * a_kernel[i * 4];
            a_constants.taps[i][2] = scale * a_kernel[i * 4 + 2];
        }
    }

    // The two passes of the first blur read their kernel from the table by its row.
    inline void SetHorizontalTaps(IBLensFlareBlurConstants& a_constants, std::int32_t a_target, float a_intensity,
        std::uint32_t a_row)
    {
        const float texel = 1.0f / BSGraphics::g_renderTargetManager.renderTargetData[a_target].width;
        const float scale = std::sqrt(a_intensity);
        for (std::uint32_t i = 0; i < a_constants.tapCount[0]; ++i) {
            a_constants.taps[i][0] = texel * g_iblfBlurKernels[a_row][i * 4];
            a_constants.taps[i][1] = 0.0f;
            a_constants.taps[i][2] = scale * g_iblfBlurKernels[a_row][i * 4 + 2];
        }
    }

    inline void SetVerticalTaps(IBLensFlareBlurConstants& a_constants, std::uint32_t a_size, float a_intensity,
        std::uint32_t a_row)
    {
        const float texel = 1.0f / a_size;
        const float scale = std::sqrt(a_intensity);
        for (std::uint32_t i = 0; i < a_constants.tapCount[0]; ++i) {
            a_constants.taps[i][0] = 0.0f;
            a_constants.taps[i][1] = texel * g_iblfBlurKernels[a_row][i * 4];
            a_constants.taps[i][2] = scale * g_iblfBlurKernels[a_row][i * 4 + 2];
        }
    }

    // Draws one blur pass of the repeated part and unbinds its source.
    inline void DrawRepeatedBlur(IBLensFlareBlurShader* const& a_shader, const IBLensFlareBlurConstants& a_constants)
    {
        a_shader->SetConstants(&a_constants);
        a_shader->Render(nullptr);
        BSGraphics::g_shadowState.SetTexture(0, nullptr);
        BSGraphics::SetDirtyStates(false);
    }
}

// Draws the lens flares of the source picture into the destination and returns the picture to go on with.
std::int32_t IBLensFlare::Render(std::int32_t a_sourceTarget, std::int32_t a_destTarget)
{
    using BSGraphics::g_renderer;
    using BSGraphics::g_renderTargetManager;
    using BSGraphics::g_shadowState;
    using BSGraphics::g_state;

    if (!enabled) {
        return a_sourceTarget;
    }

    g_imageSpaceManager->unk190->unk18 = true;
    g_shadowState.SetDepthStencilRenderTarget(0, 3, 0);
    for (std::uint32_t i = 0; i <= 7; ++i) {
        g_renderTargetManager.SetRenderTarget(i, -1, 3, true);
    }
    g_renderTargetManager.SetDepthStencilRenderTarget(-1, 3, 0, false);
    g_renderer.UpdateRenderTargetsAndStates(false);

    const std::uint32_t previous = ~g_state.frameCount & 1;
    const std::int32_t brightTarget = 0x5C + (g_state.frameCount & 1);
    const std::int32_t blendTarget = 0x5E + (g_state.frameCount & 1);
    const std::int32_t ghostTarget = 0x62 + (g_state.frameCount & 1);
    const std::int32_t sumTarget = 0x66 + (g_state.frameCount & 1);

    // The targets that the last frame wrote.
    const std::int32_t previousBright = 0x5C + previous;
    const std::int32_t previousBlend = 0x5E + previous;
    const std::int32_t previousGhost = 0x62 + previous;
    const std::int32_t previousSum = 0x66 + previous;

    if (!texturesLoaded) {
        LoadTextures();
        g_renderer.SetClearColors(0.0f, 0.0f, 0.0f, 0.0f);
        g_renderTargetManager.SetRenderTarget(0, previousBright, 3, true);
        g_renderer.ClearRenderTargetViewNone();
        g_renderTargetManager.SetRenderTarget(0, previousBlend, 3, true);
        g_renderer.ClearRenderTargetViewNone();
        g_renderTargetManager.SetRenderTarget(0, previousGhost, 3, true);
        g_renderer.ClearRenderTargetViewNone();
        g_renderTargetManager.SetRenderTarget(0, previousSum, 3, true);
        g_renderer.ClearRenderTargetViewNone();
        Renderer_SetClearColorFromArray(&g_renderer);
    }

    IBLensFlareSampleConstants sampleConstants;
    std::memset(&sampleConstants, 0, sizeof(sampleConstants));

    // Four samples around the middle of a texel, for both forms of the first step.
    const __m128 upperLeft = _mm_setr_ps(-1.0f, -1.0f, 0.25f, 0.0f);
    const __m128 lowerLeft = _mm_setr_ps(-1.0f, 1.0f, 0.25f, 0.0f);
    const __m128 upperRight = _mm_setr_ps(1.0f, -1.0f, 0.25f, 0.0f);
    const __m128 lowerRight = _mm_setr_ps(1.0f, 1.0f, 0.25f, 0.0f);

    if (g_iblfUseComputeShader) {
        IBLensFlareComputeConstants constants;
        std::memset(constants.samples, 0, sizeof(constants.samples));
        constants.sampleCount = 4;
        constants.unk0C = 1;
        constants.ratios[0] = g_state.GetDynamicWidthRatio();
        constants.ratios[1] = g_state.GetDynamicHeightRatio();
        constants.ratios[2] = g_state.GetDynamicPreviousWidthRatio();
        constants.ratios[3] = g_state.GetDynamicPreviousHeightRatio();
        const float offset = !g_state.dynamicResolutionLock ?
            (g_state.unk66 ? g_iblfTexelOffsetAlternate : g_iblfTexelOffset) : 0.0f;
        constants.limits[0] = g_state.GetDynamicWidthRatio() - offset;
        constants.limits[1] = g_state.GetDynamicHeightRatio();
        constants.limits[2] = g_state.GetDynamicPreviousWidthRatio() - offset;
        constants.limits[3] = g_state.GetDynamicPreviousHeightRatio();
        SetTexelSize(constants.texelSize, a_sourceTarget);
        SetFourSamples(constants, upperLeft, lowerLeft, upperRight, lowerRight);

        g_renderer.SetComputeUnorderedAccess(0, brightTarget);
        g_renderer.SetComputeTexture(0, a_sourceTarget);
        g_renderer.SetComputeTexture(1, previousBright);
        g_renderer.SetComputeTexture(2, 7);
        g_renderer.SetComputeSamplerMode(0, 0, 1);
        g_renderer.UpdateComputeConstants(&constants, sizeof(constants));
        const std::uint32_t width = static_cast<std::uint32_t>(Ceil(
            g_renderTargetManager.renderTargetData[0x5B].width * g_state.GetDynamicWidthRatio()));
        const std::uint32_t height = static_cast<std::uint32_t>(Ceil(
            g_renderTargetManager.renderTargetData[0x5B].height * g_state.GetDynamicHeightRatio()));
        computeShader->DispatchComputeShader((width * constants.sampleCount + 1023) >> 10, height, 1);
        g_renderer.SetComputeUnorderedAccess(0, -1);
        g_renderer.SetComputeTexture(0, -1);
        g_renderer.SetComputeTexture(1, -1);
        g_renderer.SetComputeTexture(2, -1);
        g_renderer.SetComputeSamplerMode(0, 0, 3);
    } else {
        sampleConstants.sampleCount = 4;
        sampleConstants.unk0C = 1;
        SetFourSamples(sampleConstants, upperLeft, lowerLeft, upperRight, lowerRight);
        SetTexelSize(sampleConstants.texelSize, a_sourceTarget);
        g_renderTargetManager.SetRenderTarget(0, brightTarget, 3, true);
        SetRenderTargetTexture(0, a_sourceTarget);
        SetRenderTargetTexture(1, previousBright);
        SetRenderTargetTexture(2, 7);
        sampleShader->SetConstants(&sampleConstants);
        SetDrawSampler();
        sampleShader->Render(nullptr);
        RestoreDrawSampler();
    }

    SetDrawTarget(0x5B);
    SetRenderTargetTexture(0, brightTarget);
    IBLensFlareFilterConstants filterConstants = {};
    filterConstants.unk00[2] = g_iblfThreshold;
    filterConstants.unk30[1] = g_iblfFilterIntensity;
    SetTexelSize(filterConstants.texelSize, brightTarget);
    filterConstants.unk30[0] = 1.0f;
    filterShader->SetConstants(&filterConstants);
    SetDrawSampler();
    filterShader->Render(nullptr);
    RestoreDrawSampler();

    SetDrawTarget(blendTarget);
    SetRenderTargetTexture(0, 0x5B);
    SetRenderTargetTexture(1, previousBlend);
    SetRenderTargetTexture(2, 7);
    {
        IBLensFlareSampleConstants constants;
        std::memset(constants.samples, 0, sizeof(constants.samples));
        constants.unk0C = 1;
        SetFourSamples(constants, _mm_setr_ps(-1.5f, 0.0f, 0.25f, 0.0f), _mm_setr_ps(-0.5f, 0.0f, 0.25f, 0.0f),
            _mm_setr_ps(0.5f, 0.0f, 0.25f, 0.0f), _mm_setr_ps(1.5f, 0.0f, 0.25f, 0.0f));
        constants.sampleCount = 4;
        SetTexelSize(constants.texelSize, 0x5B);
        sampleShader->SetConstants(&constants);
        SetDrawSampler();
        sampleShader->Render(nullptr);
        RestoreDrawSampler();
    }

    SetDrawTarget(0x60);
    SetRenderTargetTexture(0, blendTarget);
    filterConstants.unk00[2] = 0.0f;
    filterConstants.unk10[0] = g_iblfFilterFlags;
    filterConstants.unk30[1] = g_iblfFilterIntensity;
    SetTexelSize(filterConstants.texelSize, blendTarget);
    filterConstants.unk30[0] = 0.0f;
    filterShader->SetConstants(&filterConstants);
    SetDrawSampler();
    filterShader->Render(nullptr);
    RestoreDrawSampler();

    SetDrawTarget(ghostTarget);
    SetRenderTargetTexture(0, 0x60);
    SetRenderTargetTexture(1, previousGhost);
    SetRenderTargetTexture(2, 7);
    {
        IBLensFlareSampleConstants constants;
        std::memset(constants.samples, 0, sizeof(constants.samples));
        constants.unk0C = 1;
        SetTwoSamples(constants, _mm_setr_ps(-0.5f, 0.0f, 0.5f, 0.0f), _mm_setr_ps(0.5f, 0.0f, 0.5f, 0.0f));
        constants.sampleCount = 2;
        SetTexelSize(constants.texelSize, 0x60);
        sampleShader->SetConstants(&constants);
        SetDrawSampler();
        sampleShader->Render(nullptr);
        RestoreDrawSampler();
    }

    const std::uint32_t atLeastOne = g_iblfFirstBlurRadius > 1u ? g_iblfFirstBlurRadius : 1u;
    const std::uint32_t firstRadius = atLeastOne < 7u ? atLeastOne : 7u;
    SetDrawTarget(0x1A);
    SetRenderTargetTexture(0, 0x5B);
    IBLensFlareBlurConstants blurConstants = {};
    blurConstants.unk10[0] = 1.0f;
    blurConstants.tapCount[0] = 2 * firstRadius + 1;
    SetHorizontalTaps(blurConstants, 0x5B, g_iblfFirstBlurIntensity, firstRadius - 1);
    blurShader->SetConstants(&blurConstants);
    SetDrawSampler();
    blurShader->Render(nullptr);
    RestoreDrawSampler();

    SetDrawTarget(0x16);
    SetRenderTargetTexture(0, 0x1A);
    // BUG: original steps down the picture by the width of the source, not by its height.
    SetVerticalTaps(blurConstants, g_renderTargetManager.renderTargetData[0x1A].width, g_iblfFirstBlurIntensity, firstRadius - 1);
    blurShader->SetConstants(&blurConstants);
    SetDrawSampler();
    blurShader->Render(nullptr);
    RestoreDrawSampler();

    SetDrawTarget(sumTarget);
    SetRenderTargetTexture(0, 0x16);
    SetRenderTargetTexture(1, previousSum);
    SetRenderTargetTexture(2, 7);
    sampleConstants.unk0C = 1;
    SetTexelSize(sampleConstants.texelSize, 0x16);
    sampleShader->SetConstants(&sampleConstants);
    SetDrawSampler();
    sampleShader->Render(nullptr);
    RestoreDrawSampler();
    g_shadowState.SetTexture(2, nullptr);
    BSGraphics::SetDirtyStates(false);

    SetDrawTarget(0x68);
    SetRenderTargetTexture(0, sumTarget);
    SetHorizontalTaps(blurConstants, sumTarget, g_iblfFirstBlurIntensity, firstRadius - 1);
    blurShader->SetConstants(&blurConstants);
    SetDrawSampler();
    blurShader->Render(nullptr);
    RestoreDrawSampler();

    SetDrawTarget(0x1B);
    SetRenderTargetTexture(0, 0x68);
    // BUG: original steps down the picture by the width of the source, not by its height.
    SetVerticalTaps(blurConstants, g_renderTargetManager.renderTargetData[0x68].width, g_iblfFirstBlurIntensity, firstRadius - 1);
    blurShader->SetConstants(&blurConstants);
    SetDrawSampler();
    blurShader->Render(nullptr);
    RestoreDrawSampler();

    std::uint32_t smallRadius = g_iblfSmallBlurRadius;
    std::uint32_t largeRadius = g_iblfLargeBlurRadius;
    SetDrawSampler();
    for (std::uint32_t i = 0; i < g_iblfBlurPasses; ++i) {
        SetDrawTarget(0x61);
        SetRenderTargetTexture(0, 0x60);
        BSGraphics::SetDirtyStates(false);
        if (smallRadius) {
            smallRadius = std::min(smallRadius, 7u);
            blurConstants.tapCount[0] = 2 * smallRadius + 1;
            SetHorizontalTaps(blurConstants, 0x60, g_iblfSmallBlurIntensity,
                g_iblfSmallBlurRadius == 8 ? g_iblfWideBlurKernel : g_iblfBlurKernels[smallRadius - 1]);
            DrawRepeatedBlur(blurShader, blurConstants);
        }
        SetDrawTarget(0x60);
        SetRenderTargetTexture(0, 0x61);
        if (largeRadius) {
            largeRadius = std::min(largeRadius, 7u);
            blurConstants.tapCount[0] = 2 * largeRadius + 1;
            SetVerticalTaps(blurConstants, g_renderTargetManager.renderTargetData[0x61].height, g_iblfSmallBlurIntensity,
                g_iblfLargeBlurRadius == 8 ? g_iblfWideBlurKernel : g_iblfBlurKernels[largeRadius - 1]);
            DrawRepeatedBlur(blurShader, blurConstants);
        }
    }
    RestoreDrawSampler();

    SetDrawSampler();
    for (std::uint32_t i = 0; i < g_iblfBlurPasses; ++i) {
        SetDrawTarget(0x64);
        SetRenderTargetTexture(0, i == 0 ? ghostTarget : 0x65);
        if (largeRadius) {
            largeRadius = std::min(largeRadius, 7u);
            blurConstants.tapCount[0] = 2 * largeRadius + 1;
            SetVerticalTaps(blurConstants, g_renderTargetManager.renderTargetData[0x65].height, g_iblfLargeBlurIntensity,
                g_iblfLargeBlurRadius == 8 ? g_iblfWideBlurKernel : g_iblfBlurKernels[largeRadius - 1]);
            DrawRepeatedBlur(blurShader, blurConstants);
        }
        SetDrawTarget(0x65);
        SetRenderTargetTexture(0, 0x64);
        if (smallRadius) {
            smallRadius = std::min(smallRadius, 7u);
            blurConstants.tapCount[0] = 2 * smallRadius + 1;
            SetHorizontalTaps(blurConstants, 0x64, g_iblfLargeBlurIntensity,
                g_iblfSmallBlurRadius == 8 ? g_iblfWideBlurKernel : g_iblfBlurKernels[smallRadius - 1]);
            DrawRepeatedBlur(blurShader, blurConstants);
        }
    }
    RestoreDrawSampler();

    ImageSpaceShaderParam shaderParam;
    shaderParam.unk08 = 1;
    g_imageSpaceManager->effects[0x23]->unk88 = false;
    g_shadowState.SetAlphaBlendMode(5);
    g_imageSpaceManager->RenderEffect(0x23, 0x1B, 0x16, &shaderParam);
    g_imageSpaceManager->RenderEffect(0x23, 0x65, 0x60, &shaderParam);
    g_imageSpaceManager->RenderEffect(0x23, 0x60, 0x16, &shaderParam);
    g_shadowState.SetAlphaBlendMode(0);
    return a_destTarget;
}

// Source exposure: mixed (binary-analysis of the pinned image listing; declarations of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DRAFT, NOT MATCHING: 0x153e620 does not yet compile to the original bytes. Do not send this unit.
// IBLensFlare and every name declared here that no included header labels: GUESS(low) STANDIN; the classes are not identified.
// State, RenderTargetManager, RenderTargetProperties: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../unmapped/support/ImageSpaceShaderParam_152ae10.h"
#include "BSImagespaceShader_1565090.h"
#include "Renderer_1008c40.h"

class NiSourceTexture;

class ImageSpaceEffect
{
public:
    std::uint8_t unk00[0x88];  // 00
    bool         unk88;        // 88
};
static_assert(offsetof(ImageSpaceEffect, unk88) == 0x88, "ImageSpaceEffect::unk88 offset");

namespace BSGraphics
{
    // The size of one render target, followed by its format settings.
    struct RenderTargetProperties
    {
        std::uint32_t width;        // 00
        std::uint32_t height;       // 04
        std::uint8_t  unk08[0x14];  // 08
    };
    static_assert(sizeof(RenderTargetProperties) == 0x1C, "RenderTargetProperties size");

    class RenderTargetManager
    {
    public:
        void SetRenderTarget(std::uint32_t a_slot, std::int32_t a_target, std::uint32_t a_mode, bool a_updateViewport);  // callee at 0x10155b0
        void SetDepthStencilRenderTarget(std::int32_t a_target, std::uint32_t a_mode, std::uint32_t a_slice, bool a_readOnly);  // callee at 0x1015670

        RenderTargetProperties renderTargetData[125];  // 000
    };

    // Partial view of the renderer state: the dynamic resolution factors and the frame counter.
    struct State
    {
        float GetDynamicWidthRatio() const { return dynamicResolutionLock ? 1.0f : dynamicResolutionWidthRatio; }
        float GetDynamicHeightRatio() const { return dynamicResolutionLock ? 1.0f : dynamicResolutionHeightRatio; }
        float GetDynamicPreviousWidthRatio() const { return dynamicResolutionLock ? 1.0f : dynamicResolutionPreviousWidthRatio; }
        float GetDynamicPreviousHeightRatio() const { return dynamicResolutionLock ? 1.0f : dynamicResolutionPreviousHeightRatio; }

        std::uint8_t  unk00[0x54];                           // 000
        std::uint32_t frameCount;                            // 054
        std::uint8_t  unk58[0x0E];                           // 058
        bool          unk66;                                 // 066
        std::uint8_t  unk67[0xAD];                           // 067
        float         dynamicResolutionWidthRatio;           // 114
        float         dynamicResolutionHeightRatio;          // 118
        float         dynamicResolutionPreviousWidthRatio;   // 11C
        float         dynamicResolutionPreviousHeightRatio;  // 120
        std::uint8_t  unk124[0x04];                          // 124
        std::uint32_t dynamicResolutionLock;                 // 128
    };
    static_assert(offsetof(State, frameCount) == 0x54, "State::frameCount offset");
    static_assert(offsetof(State, dynamicResolutionWidthRatio) == 0x114, "State::dynamicResolutionWidthRatio offset");
    static_assert(offsetof(State, dynamicResolutionLock) == 0x128, "State::dynamicResolutionLock offset");

    extern RenderTargetManager g_renderTargetManager;  // 0x3335600
    extern State               g_state;                // 0x33363a0

    void SetDirtyStates(bool a_compute);  // callee at 0x1010de0
}

void Renderer_SetClearColorFromArray(BSGraphics::Renderer* a_renderer);  // callee at 0x100a460

// One sample of a filter: where it is taken, in texels, and how much it counts.
struct IBLensFlareSample
{
    float x;       // 00
    float y;       // 04
    float weight;  // 08
    float unk0C;   // 0C
};
static_assert(sizeof(IBLensFlareSample) == 0x10, "IBLensFlareSample size");

// The block of the shader that reads up to sixteen samples: the size of a texel and the sample offsets and weights.
struct IBLensFlareSampleConstants
{
    float         texelSize[2];   // 00
    std::uint32_t sampleCount;    // 08
    std::uint32_t unk0C;          // 0C
    IBLensFlareSample samples[16];  // 10
};
static_assert(sizeof(IBLensFlareSampleConstants) == 0x110, "IBLensFlareSampleConstants size");

// The same block for the compute shader, which is also told how much of the targets is in use.
struct IBLensFlareComputeConstants : IBLensFlareSampleConstants
{
    float ratios[4];  // 110
    float limits[4];  // 120
};
static_assert(sizeof(IBLensFlareComputeConstants) == 0x130, "IBLensFlareComputeConstants size");

struct IBLensFlareFilterConstants
{
    float         unk00[4];      // 00
    std::uint32_t unk10[4];      // 10
    float         texelSize[2];  // 20
    float         unk28[2];      // 28
    float         unk30[4];      // 30
};
static_assert(sizeof(IBLensFlareFilterConstants) == 0x40, "IBLensFlareFilterConstants size");

struct IBLensFlareBlurConstants
{
    float         unk00[4];      // 00
    float         unk10[4];      // 10
    std::uint32_t tapCount[4];   // 20
    float         taps[16][4];   // 30
};
static_assert(sizeof(IBLensFlareBlurConstants) == 0x130, "IBLensFlareBlurConstants size");

class IBLensFlareBlurShader : public BSImagespaceShader
{
public:
    void SetConstants(const IBLensFlareBlurConstants* a_data);  // callee at 0x158ad50
};

class IBLensFlareSampleShader : public BSImagespaceShader
{
public:
    void SetConstants(const IBLensFlareSampleConstants* a_data);  // callee at 0x158aea0
};

class IBLensFlareFilterShader : public BSImagespaceShader
{
public:
    void SetConstants(const IBLensFlareFilterConstants* a_data);  // callee at 0x158afe0
};

// Image based lens flares: finds the bright parts of a picture, blurs them and draws them back.
class IBLensFlare
{
public:
    std::int32_t Render(std::int32_t a_sourceTarget, std::int32_t a_destTarget);  // compared: 0x153e620
    void         LoadTextures();                                                  // callee at 0x15401b0

    IBLensFlareBlurShader*   blurShader;      // 00
    IBLensFlareSampleShader* sampleShader;    // 08
    void*                    unk10;           // 10
    BSImagespaceShader*      computeShader;   // 18
    void*                    unk20;           // 20
    IBLensFlareFilterShader* filterShader;    // 28
    bool                     enabled;         // 30
    bool                     texturesLoaded;  // 31
};
static_assert(offsetof(IBLensFlare, filterShader) == 0x28, "IBLensFlare::filterShader offset");
static_assert(offsetof(IBLensFlare, texturesLoaded) == 0x31, "IBLensFlare::texturesLoaded offset");

extern std::uint32_t g_iblfSmallBlurRadius;                  // 0x20d7e30
extern std::uint32_t g_iblfLargeBlurRadius;                  // 0x20d7e34
extern std::uint32_t g_iblfFirstBlurRadius;                  // 0x20d7e38
extern float         g_iblfSmallBlurIntensity;               // 0x20d7e3c
extern float         g_iblfLargeBlurIntensity;               // 0x20d7e40
extern float         g_iblfThreshold;                        // 0x20d7e18
extern float         g_iblfFilterIntensity;                  // 0x20d7e44
extern std::uint32_t g_iblfBlurPasses;                       // 0x20d86a0
extern bool          g_iblfUseComputeShader;                 // 0x20d8690
extern float         g_iblfTexelOffset;                      // 0x20d04f8
extern float         g_iblfTexelOffsetAlternate;             // 0x20d0510
extern float         g_iblfFirstBlurIntensity;               // 0x3436368
extern std::uint32_t g_iblfFilterFlags;                      // 0x343636c
extern const float   g_iblfBlurKernels[7][60];            // 0x20d7e60
extern const float   g_iblfWideBlurKernel[60];              // 0x1b44450

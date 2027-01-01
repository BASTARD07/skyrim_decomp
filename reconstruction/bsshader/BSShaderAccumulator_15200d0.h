// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderAccumulator, BSBatchRenderer, GeometryGroup, NiCamera, RendererShadowState, RenderTargetManager, FinishAccumulatingMode22_BloodDecalPass, RenderBatches, RenderDecalPasses, RenderDecalPassesAlt, RenderEffects, ResetQueuedPassCounts, SetRenderTarget, camera, sortByClosestPoint, batchRenderer, activePassIndexList, autoClearPasses, geometryGroups, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceManager, unk168, unk1F0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PassIndexNode, pass, next, RenderGroup, RenderGeometryGroup, SortAlphaPasses, FreePassIndexNode, g_passIndexPool, shadowState, updateFlags, depthMode, depthModePrevious, depthBiasMode, blendMode, blendModeExtra, SetDepthMode, SetDepthBiasMode, SetAlphaBlendMode, SetAlphaBlendModeExtra, g_renderModeState, g_renderTargetManager, ImageSpaceToggle, ImageSpaceEffect, g_imageSpaceManager, enabled, Renderer, SetAlphaBlendState, g_renderer, g_alphaFactor, unrecovered000, unrecovered004, unrecovered018, unrecovered052, unrecovered090, unrecovered0A4, unrecovered0AC, unrecovered170: GUESS(low)
#pragma once

#include <cstddef>

#include "BSShaderAccumulator_15206a0.h"

struct RendererShadowState
{
    unsigned int updateFlags;
    unsigned char unrecovered004[0x84];
    unsigned int depthMode;
    unsigned int depthModePrevious;
    unsigned char unrecovered090[0x10];
    unsigned int depthBiasMode;
    unsigned char unrecovered0A4[0x4];
    unsigned int blendMode;
    unsigned char unrecovered0AC[0x4];
    unsigned int blendModeExtra;

    void SetDepthMode(unsigned int mode)
    {
        if (depthMode != mode) {
            depthMode = mode;
            if (depthModePrevious != mode) {
                updateFlags |= 0x4u;
            } else {
                updateFlags &= ~0x4u;
            }
        }
    }

    void SetDepthBiasMode(unsigned int mode)
    {
        if (depthBiasMode != mode) {
            depthBiasMode = mode;
            updateFlags |= 0x40u;
        }
    }

    void SetAlphaBlendMode(unsigned int mode)
    {
        if (blendMode != mode) {
            blendMode = mode;
            updateFlags |= 0x80u;
        }
    }

    void SetAlphaBlendModeExtra(unsigned int mode)
    {
        if (blendModeExtra != mode) {
            blendModeExtra = mode;
            updateFlags |= 0x80u;
        }
    }
};
static_assert(offsetof(RendererShadowState, depthMode) == 0x88, "depthMode offset");
static_assert(offsetof(RendererShadowState, depthModePrevious) == 0x8C, "depthModePrevious offset");
static_assert(offsetof(RendererShadowState, depthBiasMode) == 0xA0, "depthBiasMode offset");
static_assert(offsetof(RendererShadowState, blendMode) == 0xA8, "blendMode offset");
static_assert(offsetof(RendererShadowState, blendModeExtra) == 0xB0, "blendModeExtra offset");

extern RendererShadowState shadowState;
extern unsigned int g_renderModeState;
extern float g_alphaFactor;
extern char g_passIndexPool;

void FreePassIndexNode(PassIndexNode* node, void* pool);

struct RenderTargetManager
{
    void SetRenderTarget(int slot, int target, unsigned int mode, bool clear);
};
extern RenderTargetManager g_renderTargetManager;

struct Renderer
{
    void SetAlphaBlendState(bool enabled);
};
extern Renderer g_renderer;

struct ImageSpaceToggle
{
    unsigned char unrecovered000[0x8];
    bool enabled;
};

struct ImageSpaceEffect
{
    unsigned char unrecovered000[0x3C];
    bool enabled;
};

struct ImageSpaceManager
{
    unsigned char unrecovered000[0x168];
    ImageSpaceToggle* unk168;
    unsigned char unrecovered170[0x80];
    ImageSpaceEffect* unk1F0;
};
static_assert(offsetof(ImageSpaceManager, unk168) == 0x168, "unk168 offset");
static_assert(offsetof(ImageSpaceManager, unk1F0) == 0x1F0, "unk1F0 offset");

extern ImageSpaceManager* g_imageSpaceManager;

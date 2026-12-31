// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSShaderAccumulator, BSBatchRenderer, GeometryGroup, RenderDecalPasses, RenderBatches, drawDecals, batchRenderer, geometryGroups, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderGeometryGroup, RenderGroup, RenderStateView, useHighBias, GetRenderStateView, g_depthBiasEnabled, g_stateDirtyFlags, g_depthMode, g_prevDepthMode, g_depthBiasMode, unrecovered000: GUESS(low)
#pragma once

#include <cstddef>

#include "BSShaderAccumulator_15206a0.h"

struct RenderStateView
{
    unsigned char unrecovered000[0x51];
    bool useHighBias;
};

RenderStateView* GetRenderStateView();
extern bool g_depthBiasEnabled;
extern unsigned int g_stateDirtyFlags;
extern unsigned int g_depthMode;
extern unsigned int g_prevDepthMode;
extern unsigned int g_depthBiasMode;

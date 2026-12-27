// Source exposure: mixed (community declarations; CrashLogger community PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xe77db0 GFxRenderConfig::GFxRenderConfig
// CI hash: 0xe77db0 ??0GFxRenderConfig@@QEAA@PEAVGRenderer@@W4RenderFlag@0@@Z
// Adapted bodies: none
#include "GFxRenderConfig_e77db0.h"

// Default curve tolerance and stroke width, the caller's render flags, then the renderer and its capabilities.
GFxRenderConfig::GFxRenderConfig(GRenderer* a_renderer, RenderFlag a_flags) :
    GFxState(StateType::kRenderConfig),
    maxCurvePixelError(1.0f),
    renderFlags(a_flags),
    strokerAAWidth(1.2f),
    rendererCapBits(0),
    rendererVtxFmts(0)
{
    SetRenderer(a_renderer);
}

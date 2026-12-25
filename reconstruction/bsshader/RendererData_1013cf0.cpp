// Source exposure: mixed (the listing of the pinned image; community names; declarations of Renderer_1008c40.h, labelled there)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x1013cf0 BSGraphics::RendererData::RendererData
// CI hash: 0x1013cf0 ??0RendererData@BSGraphics@@QEAA@XZ
// BSGraphics, adapter, scaleMode, scanlineOrdering, isNotWindowed, fullScreen, borderlessDisplay, readOnlyDepth, instantiated, requestedWindowSizeChange, unk25, presentInterval, forwarder, context, renderWindows, renderTargets, depthStencils, cubemapRenderTargets, texture3DRenderTargets, clearColor: from Renderer_1008c40.h, labelled there
// Adapted bodies: none.
#include "RendererData_1013cf0.h"

namespace BSGraphics
{
    // Clears the members a new renderer reads before the device exists, makes the lock,
    // then clears the tables of render targets and the clear colour.
    RendererData::RendererData()
        : adapter(0)
        , scaleMode(0)
        , scanlineOrdering(0)
        , isNotWindowed(0)
        , fullScreen(false)
        , borderlessDisplay(false)
        , readOnlyDepth(false)
        , instantiated(false)
        , requestedWindowSizeChange(false)
        , unk25(false)
        , presentInterval(0)
        , forwarder(nullptr)
        , context(nullptr)
    {
        std::memset(renderTargets, 0, sizeof(renderTargets));
        // NOTE: original clears the depth stencils and the 3D textures a second time, right after their constructors
        // have cleared them.
        std::memset(depthStencils, 0, sizeof(depthStencils));
        std::memset(cubemapRenderTargets, 0, sizeof(cubemapRenderTargets));
        std::memset(texture3DRenderTargets, 0, sizeof(texture3DRenderTargets));
        std::memset(clearColor, 0, sizeof(clearColor));
    }
}

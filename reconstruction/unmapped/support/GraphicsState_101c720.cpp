// Source exposure: mixed (pinned image listing, merged BSShadowParabolicLight_155d270.h)
// Code origin: original reconstruction from the pinned image, following BSShadowParabolicLight_155d270.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x101c720 GraphicsState_155d270::SetCameraView
// CI hash: 0x101c720 ?SetCameraView@GraphicsState_155d270@@QEAAXAEBVNiPoint3@@000AEBUNiFrustum_155d270@@AEBU?$NiRect_155d270@M@@@Z
// 0x101ce50 GraphicsState_155d270::SetScreenCamera
// CI hash: 0x101ce50 ?SetScreenCamera@GraphicsState_155d270@@QEAAXPEBU?$NiRect_155d270@M@@@Z
#include "GraphicsState_101c720.h"

// Keep the camera matrices when changing the viewport.
static inline void SetViewport101c720(const NiRect_155d270<float>& port)
{
    GraphicsState_101c720 withPort = g_cameraState101c720;
    withPort.viewport = port;
    g_cameraState101c720 = withPort;
}

// Update the camera orientation and then apply a viewport to the current camera state.
void GraphicsState_155d270::SetCameraView(const NiPoint3& position, const NiPoint3& forward,
    const NiPoint3& up, const NiPoint3& right, const NiFrustum_155d270& frustum, const NiRect_155d270<float>& port)
{
    using namespace DirectX;
    g_cameraOrigin101c720 = position;

    GraphicsState_101c720 camera = g_cameraState101c720;
    camera.up = XMVectorSet(up.x, up.y, up.z, 0.0f);
    camera.right = XMVectorSet(right.x, right.y, right.z, 0.0f);
    camera.forward = XMVectorSet(forward.x, forward.y, forward.z, 0.0f);
    Function101d400(this, camera.view, camera.projection, camera.combined, forward, up, right, frustum);
    g_cameraState101c720 = camera;

    SetViewport101c720(port);
}

// Sets a flat camera over the whole screen, applies the given viewport, or the full screen size without one, and then
// works out the combined matrix again.
void GraphicsState_155d270::SetScreenCamera(const NiRect_155d270<float>* a_port)
{
    using namespace DirectX;
    const float width = static_cast<float>(screenWidth);
    const float height = static_cast<float>(screenHeight);

    GraphicsState_101c720 camera = g_cameraState101c720;

    SetRow_101c720(camera.view.r[0], 1.0f, 0.0f, 0.0f, 0.0f);
    SetRow_101c720(camera.view.r[1], 0.0f, -1.0f, 0.0f, 0.0f);
    SetRow_101c720(camera.view.r[2], 0.0f, 0.0f, 1.0f, 0.0f);
    SetRow_101c720(camera.view.r[3], -0.5f, 0.5f, 1.0f, 1.0f);

    camera.up = XMVectorSet(0.0f, -1.0f, 0.0f, 0.0f);
    camera.right = XMVectorSet(1.0f, 0.0f, 0.0f, 0.0f);

    // One unit spans the screen each way; the image is moved by half a pixel.
    SetColumn_101c720(camera.projection, 0, 2.0f, 0.0f, 0.0f, -1.0f / width);
    SetColumn_101c720(camera.projection, 1, 0.0f, 2.0f, 0.0f, 1.0f / height);
    SetColumn_101c720(camera.projection, 2, 0.0f, 0.0f, kDepthScale_101c720, -kDepthScale_101c720);
    SetColumn_101c720(camera.projection, 3, 0.0f, 0.0f, 0.0f, 1.0f);
    g_cameraState101c720 = camera;

    if (a_port) {
        SetViewport101c720(*a_port);
    } else {
        NiRect_155d270<float> screen;
        screen.left = 0.0f;
        screen.right = width;
        screen.top = 0.0f;
        screen.bottom = height;
        SetViewport101c720(screen);
    }

    camera = g_cameraState101c720;
    camera.combined = MatrixMultiply(camera.view, camera.projection);
    g_cameraState101c720 = camera;
}

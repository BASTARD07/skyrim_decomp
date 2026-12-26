// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderCopyCustomViewport::Function150b7c0: GUESS(low); the name comes from the inventory
// ViewportRect, ViewportState, ViewportState::Function101cd00, g_viewportState: STANDIN GUESS(low); names made up for the callee and the global
// x, y, z, w: GUESS(low)
// kDefaultViewport, in the .cpp of this unit: GUESS(low); its values are not read from the listing
// kCopyCustomViewportClassName, kISCopyCustomViewportShaderName: GUESS(low)
// kISCopyShaderName: from reconstruction/bsshader/BSImagespaceShaderCopy.h, labelled there
// BSImagespaceShader, Function1564d90, kImageTexture: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include <cstdint>
#include <cstddef>

#include "BSImagespaceShader_14f43e0.h"
#include "BSImagespaceShaderCopy.h"

struct ViewportRect
{
    float x;
    float y;
    float z;
    float w;
};

class ViewportState
{
public:
    void Function101cd00(const ViewportRect* a_rect);  // callee at 0x101cd00, not compared
};
extern ViewportState g_viewportState;

extern const char kCopyCustomViewportClassName[];  // data at 0x1b34e80
extern const char kISCopyCustomViewportShaderName[];  // data at 0x1b34e68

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
        unk130 = kUnk130Copy;
        viewport.x = 0.0f;
        viewport.y = 1.0f;
        viewport.z = 1.0f;
        viewport.w = 0.0f;
        CreateShaders();
    }
    ~BSImagespaceShaderCopyCustomViewport() override;  // declared only
    void Function150b7c0();  // compared: 0x150b7c0

    ViewportRect viewport;  // 1A8
};
static_assert(sizeof(BSImagespaceShaderCopyCustomViewport) == 0x1B8, "BSImagespaceShaderCopyCustomViewport size");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, viewport) == 0x1a8, "viewport offset");

// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderCopyDynamicFetchDisabled: EXE_RTTI
// Unk_0D: GUESS(low)
// kCopyDynamicFetchDisabledClassName, kISCopyDynamicFetchDisabledShaderName: GUESS(low)
// kISCopyShaderName: from reconstruction/bsshader/BSImagespaceShaderCopy.h, labelled there
// BSImagespaceShader, kImageTexture: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"
#include "BSImagespaceShaderCopy.h"

extern const char kCopyDynamicFetchDisabledClassName[];  // data at 0x1b34938
extern const char kISCopyDynamicFetchDisabledShaderName[];  // data at 0x1b34918

class BSImagespaceShaderCopyDynamicFetchDisabled : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderCopyDynamicFetchDisabled() : BSImagespaceShader(kISCopyDynamicFetchDisabledShaderName)
    {
        effectTextures.SetSize(2);
        name = kCopyDynamicFetchDisabledClassName;
        originalShaderName = kISCopyShaderName;
        samplerNames.Add(kImageTexture);
        unk130 = kUnk130Copy;
        CreateShaders();
    }
    ~BSImagespaceShaderCopyDynamicFetchDisabled() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

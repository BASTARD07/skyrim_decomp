// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderCopy: EXE_RTTI
// Unk_0D: GUESS(low)
// kCopyClassName, kISCopyShaderName: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// effectTextures, SetSize, name, originalShaderName, samplerNames, Add, kImageTexture, unk130, CreateShaders: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kCopyClassName[];  // data at 0x1b34800
extern const char kISCopyShaderName[];  // data at 0x1b347f8

class BSImagespaceShaderCopy : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderCopy() : BSImagespaceShader(kISCopyShaderName)
    {
        effectTextures.SetSize(2);
        name = kCopyClassName;
        originalShaderName = kISCopyShaderName;
        samplerNames.Add(kImageTexture);
        unk130 = 2;
        CreateShaders();
    }
    ~BSImagespaceShaderCopy() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderGreyScale: EXE_RTTI
// Unk_0D: GUESS(low)
// kGreyScaleClassName, kISCopyShaderName, kISCopyGreyScaleShaderName, kColorSelectConstant: GUESS(low)
// Add, BSImagespaceShader, CreateShaders, SetSize, effectTextures, kImageTexture, name, originalShaderName, psConstantNames, samplerNames: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// unk130: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kGreyScaleClassName[];  // data at 0x1b34d28
extern const char kISCopyShaderName[];  // data at 0x1b347f8
extern const char kISCopyGreyScaleShaderName[];  // data at 0x1b34d18
extern const char kColorSelectConstant[];  // data at 0x1b34d48

class BSImagespaceShaderGreyScale : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderGreyScale() : BSImagespaceShader(kISCopyGreyScaleShaderName)
    {
        effectTextures.SetSize(2);
        name = kGreyScaleClassName;
        originalShaderName = kISCopyShaderName;
        samplerNames.Add(kImageTexture);
        psConstantNames.Add(kColorSelectConstant);
        unk130 = 2;
        CreateShaders();
    }
    ~BSImagespaceShaderGreyScale() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderTextureMask: EXE_RTTI
// Unk_0D: GUESS(low)
// kTextureMaskClassName, kISCopyShaderName, kISCopyTextureMaskShaderName, kRotationMatrixConstant: GUESS(low)
// Add, BSImagespaceShader, CreateShaders, SetSize, effectTextures, kImageTexture, name, originalShaderName, samplerNames, unk130: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// vsConstantNames: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kTextureMaskClassName[];  // data at 0x1b34be0
extern const char kISCopyShaderName[];  // data at 0x1b347f8
extern const char kISCopyTextureMaskShaderName[];  // data at 0x1b34bc8
extern const char kRotationMatrixConstant[];  // data at 0x1b34c00

class BSImagespaceShaderTextureMask : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderTextureMask() : BSImagespaceShader(kISCopyTextureMaskShaderName)
    {
        effectTextures.SetSize(2);
        name = kTextureMaskClassName;
        originalShaderName = kISCopyShaderName;
        samplerNames.Add(kImageTexture);
        vsConstantNames.Add(kRotationMatrixConstant);
        unk130 = 2;
        CreateShaders();
    }
    ~BSImagespaceShaderTextureMask() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderISExp: EXE_RTTI
// Unk_0D: GUESS(low)
// kISExpClassName, kISExpShaderName, kOriginalTexture: GUESS(low)
// Add, BSImagespaceShader, CreateShaders, Larger, QAllocSize, QSize, Reserve, SetSize, effectTextures, isComputeShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// kParamsConstant, name, originalShaderName, psConstantNames, samplerNames, unk1A0: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kISExpClassName[];  // data at 0x1b3a468
extern const char kISExpShaderName[];  // data at 0x1b3a460
extern const char kOriginalTexture[];  // data at 0x1b3a480

class BSImagespaceShaderISExp : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderISExp() : BSImagespaceShader(kISExpShaderName)
    {
        effectTextures.SetSize(2);
        name = kISExpClassName;
        originalShaderName = kISExpShaderName;
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 1));
        psConstantNames.Add(kParamsConstant);
        samplerNames.Add(kOriginalTexture);
        unk1A0 = true;
        isComputeShader = false;
        CreateShaders();
    }
    ~BSImagespaceShaderISExp() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderISSAOBlurV: EXE_RTTI
// Unk_0D: GUESS(low)
// kISSAOBlurVClassName, kISSAOBlurShaderName, kISSAOBlurVShaderName, kScreenInfosConstant, kSourceLowerCaseTexture: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// effectTextures, SetSize, name, originalShaderName, psConstantNames, Reserve, Larger, QAllocSize, QSize, Add: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// samplerNames, unk1A0, isComputeShader, CreateShaders: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kISSAOBlurVClassName[];  // data at 0x1b3b3b0
extern const char kISSAOBlurShaderName[];  // data at 0x1b3b278
extern const char kISSAOBlurVShaderName[];  // data at 0x1b3b3a0
extern const char kScreenInfosConstant[];  // data at 0x1b3b288
extern const char kSourceLowerCaseTexture[];  // data at 0x1af7cf8

class BSImagespaceShaderISSAOBlurV : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderISSAOBlurV() : BSImagespaceShader(kISSAOBlurVShaderName)
    {
        effectTextures.SetSize(2);
        name = kISSAOBlurVClassName;
        originalShaderName = kISSAOBlurShaderName;
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 1));
        psConstantNames.Add(kScreenInfosConstant);
        samplerNames.Add(kSourceLowerCaseTexture);
        unk1A0 = true;
        isComputeShader = false;
        CreateShaders();
    }
    ~BSImagespaceShaderISSAOBlurV() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

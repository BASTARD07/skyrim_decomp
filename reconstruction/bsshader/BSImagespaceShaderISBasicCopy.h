// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderISBasicCopy: EXE_RTTI
// Unk_0D: GUESS(low)
// kISBasicCopyClassName, kISBasicCopyShaderName, kSourceLowerCaseTexture: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// effectTextures, SetSize, name, originalShaderName, psConstantNames, Reserve, Larger, QAllocSize, QSize, samplerNames: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// Add, unk1A0, isComputeShader, CreateShaders: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kISBasicCopyClassName[];  // data at 0x1b38990
extern const char kISBasicCopyShaderName[];  // data at 0x1b38980
extern const char kSourceLowerCaseTexture[];  // data at 0x1af7cf8

class BSImagespaceShaderISBasicCopy : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderISBasicCopy() : BSImagespaceShader(kISBasicCopyShaderName)
    {
        effectTextures.SetSize(2);
        name = kISBasicCopyClassName;
        originalShaderName = kISBasicCopyShaderName;
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 0));
        samplerNames.Add(kSourceLowerCaseTexture);
        unk1A0 = true;
        isComputeShader = false;
        CreateShaders();
    }
    ~BSImagespaceShaderISBasicCopy() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

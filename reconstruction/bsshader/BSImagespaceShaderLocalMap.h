// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderLocalMap: EXE_RTTI
// Unk_0D: GUESS(low)
// kLocalMapClassName, kISLocalMapShaderName: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// effectTextures, SetSize, name, originalShaderName, psConstantNames, Reserve, Larger, QAllocSize, QSize, Add: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// kTexelSizeConstant, samplerNames, kImageTexture, unk130, CreateShaders: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kLocalMapClassName[];  // data at 0x1b36808
extern const char kISLocalMapShaderName[];  // data at 0x1b367f8

class BSImagespaceShaderLocalMap : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderLocalMap() : BSImagespaceShader(kISLocalMapShaderName)
    {
        effectTextures.SetSize(2);
        name = kLocalMapClassName;
        originalShaderName = kISLocalMapShaderName;
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 1));
        psConstantNames.Add(kTexelSizeConstant);
        samplerNames.Add(kImageTexture);
        unk130 = 3;
        CreateShaders();
    }
    ~BSImagespaceShaderLocalMap() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

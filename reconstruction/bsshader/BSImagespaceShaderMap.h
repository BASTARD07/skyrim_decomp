// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderMap: EXE_RTTI
// Unk_0D, Unk_0B, Unk_0A: GUESS(low)
// kMapClassName, kISMapShaderName, kCameraPosConstant: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// effectTextures, SetSize, name, originalShaderName, psConstantNames, Reserve, Larger, QAllocSize, QSize, Add: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// samplerNames, kSrc0Texture, CreateShaders: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kMapClassName[];  // data at 0x1b36940
extern const char kISMapShaderName[];  // data at 0x1b36938
extern const char kCameraPosConstant[];  // data at 0x1b36958

class BSImagespaceShaderMap : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderMap() : BSImagespaceShader(kISMapShaderName)
    {
        effectTextures.SetSize(2);
        name = kMapClassName;
        originalShaderName = kISMapShaderName;
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 1));
        psConstantNames.Add(kCameraPosConstant);
        samplerNames.Add(kSrc0Texture);
        CreateShaders();
    }
    ~BSImagespaceShaderMap() override;  // declared only

    const void** Unk_0D(const void** bindings);
    void Unk_0B();
    void Unk_0A();
};

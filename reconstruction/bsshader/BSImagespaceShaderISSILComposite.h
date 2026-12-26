// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderISSILComposite: EXE_RTTI
// Unk_0D: GUESS(low)
// kISSILCompositeClassName, kISSILCompositeShaderName, kSourceLowerCaseTexture, kIndLightingTexture: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// effectTextures, SetSize, name, originalShaderName, psConstantNames, Reserve, Larger, QAllocSize, QSize, samplerNames: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// Add, unk1A0, isComputeShader, CreateShaders: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kISSILCompositeClassName[];  // data at 0x1b3c5f8
extern const char kISSILCompositeShaderName[];  // data at 0x1b3c5e8
extern const char kSourceLowerCaseTexture[];  // data at 0x1af7cf8
extern const char kIndLightingTexture[];  // data at 0x1b3c620

class BSImagespaceShaderISSILComposite : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderISSILComposite() : BSImagespaceShader(kISSILCompositeShaderName)
    {
        effectTextures.SetSize(3);
        name = kISSILCompositeClassName;
        originalShaderName = kISSILCompositeShaderName;
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 0));
        samplerNames.Add(kSourceLowerCaseTexture);
        samplerNames.Add(kIndLightingTexture);
        unk1A0 = true;
        isComputeShader = false;
        CreateShaders();
    }
    ~BSImagespaceShaderISSILComposite() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

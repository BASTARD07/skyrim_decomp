// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderISDebugSnow: EXE_RTTI
// Unk_0D: GUESS(low)
// kISDebugSnowClassName, kISDebugSnowShaderName, kSnowAlphaSpecTexture, kSceneTexture: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// effectTextures, SetSize, name, originalShaderName, psConstantNames, Reserve, Larger, QAllocSize, QSize, samplerNames: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// Add, unk1A0, isComputeShader, CreateShaders: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kISDebugSnowClassName[];  // data at 0x1b39d48
extern const char kISDebugSnowShaderName[];  // data at 0x1b39d38
extern const char kSnowAlphaSpecTexture[];  // data at 0x1b39d68
extern const char kSceneTexture[];  // data at 0x1b39d78

class BSImagespaceShaderISDebugSnow : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderISDebugSnow() : BSImagespaceShader(kISDebugSnowShaderName)
    {
        effectTextures.SetSize(3);
        name = kISDebugSnowClassName;
        originalShaderName = kISDebugSnowShaderName;
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 0));
        samplerNames.Add(kSnowAlphaSpecTexture);
        samplerNames.Add(kSceneTexture);
        unk1A0 = true;
        isComputeShader = false;
        CreateShaders();
    }
    ~BSImagespaceShaderISDebugSnow() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

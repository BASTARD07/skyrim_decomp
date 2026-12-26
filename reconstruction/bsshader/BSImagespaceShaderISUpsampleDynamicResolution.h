// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderISUpsampleDynamicResolution: EXE_RTTI
// Unk_0D: GUESS(low)
// kISUpsampleDynamicResolutionClassName, kISUpsampleDynamicResolutionShaderName, kUpsampleParametersConstant, kSourceLowerCaseTexture: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// effectTextures, SetSize, name, originalShaderName, psConstantNames, Reserve, Larger, QAllocSize, QSize, Add: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// samplerNames, unk1A0, isComputeShader, CreateShaders: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kISUpsampleDynamicResolutionClassName[];  // data at 0x1b3d198
extern const char kISUpsampleDynamicResolutionShaderName[];  // data at 0x1b3d178
extern const char kUpsampleParametersConstant[];  // data at 0x1b3d1c8
extern const char kSourceLowerCaseTexture[];  // data at 0x1af7cf8

class BSImagespaceShaderISUpsampleDynamicResolution : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderISUpsampleDynamicResolution() : BSImagespaceShader(kISUpsampleDynamicResolutionShaderName)
    {
        effectTextures.SetSize(2);
        name = kISUpsampleDynamicResolutionClassName;
        originalShaderName = kISUpsampleDynamicResolutionShaderName;
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 1));
        psConstantNames.Add(kUpsampleParametersConstant);
        samplerNames.Add(kSourceLowerCaseTexture);
        unk1A0 = true;
        isComputeShader = false;
        CreateShaders();
    }
    ~BSImagespaceShaderISUpsampleDynamicResolution() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

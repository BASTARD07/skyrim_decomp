// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderISPerlinNoise2DCS: EXE_RTTI
// Unk_0D: GUESS(low)
// kISPerlinNoise2DCSClassName, kISPerlinNoiseCSShaderName, kISPerlinNoise2DCSShaderName, kTex3DSizeConstant, kOutDensityTextureTexture: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// effectTextures, SetSize, name, originalShaderName, psConstantNames, Reserve, Larger, QAllocSize, QSize, Add: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// uavNames, unk1A0, isComputeShader, CreateShaders: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kISPerlinNoise2DCSClassName[];  // data at 0x1b3ae08
extern const char kISPerlinNoiseCSShaderName[];  // data at 0x1b3ac90
extern const char kISPerlinNoise2DCSShaderName[];  // data at 0x1b3adf0
extern const char kTex3DSizeConstant[];  // data at 0x1b3acc8
extern const char kOutDensityTextureTexture[];  // data at 0x1b3acd8

class BSImagespaceShaderISPerlinNoise2DCS : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderISPerlinNoise2DCS() : BSImagespaceShader(kISPerlinNoise2DCSShaderName)
    {
        effectTextures.SetSize(1);
        name = kISPerlinNoise2DCSClassName;
        originalShaderName = kISPerlinNoiseCSShaderName;
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 1));
        psConstantNames.Add(kTex3DSizeConstant);
        uavNames.Add(kOutDensityTextureTexture);
        unk1A0 = true;
        isComputeShader = true;
        CreateShaders();
    }
    ~BSImagespaceShaderISPerlinNoise2DCS() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

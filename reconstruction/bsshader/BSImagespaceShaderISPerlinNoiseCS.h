// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderISPerlinNoiseCS: EXE_RTTI
// Unk_0D, kConstantNameCount: GUESS(low)
// kISPerlinNoiseCSClassName, kISPerlinNoiseCSShaderName, kTex3DSizeConstant, kOutDensityTextureTexture: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kISPerlinNoiseCSClassName[];  // data at 0x1b3aca0
extern const char kISPerlinNoiseCSShaderName[];  // data at 0x1b3ac90
extern const char kTex3DSizeConstant[];  // data at 0x1b3acc8
extern const char kOutDensityTextureTexture[];  // data at 0x1b3acd8

class BSImagespaceShaderISPerlinNoiseCS : public BSImagespaceShader
{
public:
    // How many names of constants the constructor adds.
    static constexpr std::uint32_t kConstantNameCount = 1;

    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderISPerlinNoiseCS() : BSImagespaceShader(kISPerlinNoiseCSShaderName)
    {
        effectTextures.SetSize(1);
        name = kISPerlinNoiseCSClassName;
        originalShaderName = kISPerlinNoiseCSShaderName;
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + kConstantNameCount));
        psConstantNames.Add(kTex3DSizeConstant);
        uavNames.Add(kOutDensityTextureTexture);
        unk1A0 = true;
        isComputeShader = true;
        CreateShaders();
    }
    ~BSImagespaceShaderISPerlinNoiseCS() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

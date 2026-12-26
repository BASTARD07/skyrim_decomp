// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderISSAOBlurV: EXE_RTTI
// Unk_0D, kConstantNameCount: GUESS(low)
// kISSAOBlurVClassName, kISSAOBlurShaderName, kISSAOBlurVShaderName, kScreenInfosConstant: GUESS(low)
// kSourceLowerCaseTexture: from reconstruction/bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h, labelled there
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"
#include "BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h"

extern const char kISSAOBlurVClassName[];  // data at 0x1b3b3b0
extern const char kISSAOBlurShaderName[];  // data at 0x1b3b278
extern const char kISSAOBlurVShaderName[];  // data at 0x1b3b3a0
extern const char kScreenInfosConstant[];  // data at 0x1b3b288

class BSImagespaceShaderISSAOBlurV : public BSImagespaceShader
{
public:
    // How many names of constants the constructor adds.
    static constexpr std::uint32_t kConstantNameCount = 1;

    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderISSAOBlurV() : BSImagespaceShader(kISSAOBlurVShaderName)
    {
        effectTextures.SetSize(2);
        name = kISSAOBlurVClassName;
        originalShaderName = kISSAOBlurShaderName;
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + kConstantNameCount));
        psConstantNames.Add(kScreenInfosConstant);
        samplerNames.Add(kSourceLowerCaseTexture);
        unk1A0 = true;
        isComputeShader = false;
        CreateShaders();
    }
    ~BSImagespaceShaderISSAOBlurV() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

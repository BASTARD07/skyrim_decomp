// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderISBasicCopy: EXE_RTTI
// Unk_0D, kConstantNameCount: GUESS(low)
// kISBasicCopyClassName, kISBasicCopyShaderName: GUESS(low)
// kSourceLowerCaseTexture: from reconstruction/bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h, labelled there
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"
#include "BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h"

extern const char kISBasicCopyClassName[];  // data at 0x1b38990
extern const char kISBasicCopyShaderName[];  // data at 0x1b38980

class BSImagespaceShaderISBasicCopy : public BSImagespaceShader
{
public:
    // How many names of constants the constructor adds: this shader has none.
    static constexpr std::uint32_t kConstantNameCount = 0;

    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderISBasicCopy() : BSImagespaceShader(kISBasicCopyShaderName)
    {
        effectTextures.SetSize(2);
        name = kISBasicCopyClassName;
        originalShaderName = kISBasicCopyShaderName;
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + kConstantNameCount));
        samplerNames.Add(kSourceLowerCaseTexture);
        unk1A0 = true;
        isComputeShader = false;
        CreateShaders();
    }
    ~BSImagespaceShaderISBasicCopy() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

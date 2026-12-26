// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderISUpsampleDynamicResolution: EXE_RTTI
// Unk_0D, kConstantNameCount: GUESS(low)
// kISUpsampleDynamicResolutionClassName, kISUpsampleDynamicResolutionShaderName, kUpsampleParametersConstant: GUESS(low)
// kSourceLowerCaseTexture: from reconstruction/bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h, labelled there
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"
#include "BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h"

extern const char kISUpsampleDynamicResolutionClassName[];  // data at 0x1b3d198
extern const char kISUpsampleDynamicResolutionShaderName[];  // data at 0x1b3d178
extern const char kUpsampleParametersConstant[];  // data at 0x1b3d1c8

class BSImagespaceShaderISUpsampleDynamicResolution : public BSImagespaceShader
{
public:
    // How many names of constants the constructor adds.
    static constexpr std::uint32_t kConstantNameCount = 1;

    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderISUpsampleDynamicResolution() : BSImagespaceShader(kISUpsampleDynamicResolutionShaderName)
    {
        effectTextures.SetSize(2);
        name = kISUpsampleDynamicResolutionClassName;
        originalShaderName = kISUpsampleDynamicResolutionShaderName;
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + kConstantNameCount));
        psConstantNames.Add(kUpsampleParametersConstant);
        samplerNames.Add(kSourceLowerCaseTexture);
        unk1A0 = true;
        isComputeShader = false;
        CreateShaders();
    }
    ~BSImagespaceShaderISUpsampleDynamicResolution() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

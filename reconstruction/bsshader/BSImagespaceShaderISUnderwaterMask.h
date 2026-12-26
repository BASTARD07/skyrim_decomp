// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderISUnderwaterMask: EXE_RTTI
// Unk_0D, kConstantNameCount: GUESS(low)
// kISUnderwaterMaskClassName, kWaterShaderName, kISUnderwaterMaskShaderName: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kISUnderwaterMaskClassName[];  // data at 0x1b3d458
extern const char kWaterShaderName[];  // data at 0x18401e4
extern const char kISUnderwaterMaskShaderName[];  // data at 0x1b3d440

class BSImagespaceShaderISUnderwaterMask : public BSImagespaceShader
{
public:
    // How many names of constants the constructor adds: this shader has none.
    static constexpr std::uint32_t kConstantNameCount = 0;

    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderISUnderwaterMask() : BSImagespaceShader(kISUnderwaterMaskShaderName)
    {
        effectTextures.SetSize(1);
        name = kISUnderwaterMaskClassName;
        originalShaderName = kWaterShaderName;
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + kConstantNameCount));
        unk1A0 = true;
        isComputeShader = false;
        CreateShaders();
    }
    ~BSImagespaceShaderISUnderwaterMask() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

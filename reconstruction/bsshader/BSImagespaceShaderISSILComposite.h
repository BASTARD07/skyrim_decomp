// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderISSILComposite: EXE_RTTI
// Unk_0D: GUESS(low)
// kISSILCompositeClassName, kISSILCompositeShaderName, kIndLightingTexture: GUESS(low)
// kSourceLowerCaseTexture: from reconstruction/bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h, labelled there
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"
#include "BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h"

extern const char kISSILCompositeClassName[];  // data at 0x1b3c5f8
extern const char kISSILCompositeShaderName[];  // data at 0x1b3c5e8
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
        // NOTE: original quirk: this shader adds no constant name, and the call that reserves room for them is made all the same.
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize()));
        samplerNames.Add(kSourceLowerCaseTexture);
        samplerNames.Add(kIndLightingTexture);
        unk1A0 = true;
        isComputeShader = false;
        CreateShaders();
    }
    ~BSImagespaceShaderISSILComposite() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

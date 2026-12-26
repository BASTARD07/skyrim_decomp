// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderLocalMap: EXE_RTTI
// Unk_0D, kConstantNameCount: GUESS(low)
// kLocalMapClassName, kISLocalMapShaderName: GUESS(low)
// BSImagespaceShader, kImageTexture, kTexelSizeConstant: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kLocalMapClassName[];  // data at 0x1b36808
extern const char kISLocalMapShaderName[];  // data at 0x1b367f8

class BSImagespaceShaderLocalMap : public BSImagespaceShader
{
public:
    // How many names of constants the constructor adds.
    static constexpr std::uint32_t kConstantNameCount = 1;

    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderLocalMap() : BSImagespaceShader(kISLocalMapShaderName)
    {
        effectTextures.SetSize(2);
        name = kLocalMapClassName;
        originalShaderName = kISLocalMapShaderName;
        psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + kConstantNameCount));
        psConstantNames.Add(kTexelSizeConstant);
        samplerNames.Add(kImageTexture);
        unk130 = kUnk130LocalMap;
        CreateShaders();
    }
    ~BSImagespaceShaderLocalMap() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

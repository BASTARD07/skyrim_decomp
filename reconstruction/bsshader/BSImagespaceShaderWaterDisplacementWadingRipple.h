// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderWaterDisplacementWadingRipple: EXE_RTTI
// Unk_0D: GUESS(low)
// kWaterDisplacementWadingRippleClassName, kISWaterDisplacementWadingRippleShaderName, kTranslationMatrix0Constant, kTranslationMatrix1Constant: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// effectTextures, SetSize, name, originalShaderName, kISWaterDisplacementShaderName, vsConstantNames, Reserve, Larger, QAllocSize, QSize: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// Add, unk88, CreateShaders: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kWaterDisplacementWadingRippleClassName[];  // data at 0x1b37878
extern const char kISWaterDisplacementWadingRippleShaderName[];  // data at 0x1b37858
extern const char kTranslationMatrix0Constant[];  // data at 0x1b378a0
extern const char kTranslationMatrix1Constant[];  // data at 0x1b378b8

class BSImagespaceShaderWaterDisplacementWadingRipple : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderWaterDisplacementWadingRipple() : BSImagespaceShader(kISWaterDisplacementWadingRippleShaderName)
    {
        effectTextures.SetSize(1);
        name = kWaterDisplacementWadingRippleClassName;
        originalShaderName = kISWaterDisplacementShaderName;
        vsConstantNames.Reserve(Larger(vsConstantNames.QAllocSize(), vsConstantNames.QSize() + 2));
        vsConstantNames.Add(kTranslationMatrix0Constant);
        vsConstantNames.Add(kTranslationMatrix1Constant);
        unk88 = false;
        CreateShaders();
    }
    ~BSImagespaceShaderWaterDisplacementWadingRipple() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

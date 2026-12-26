// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderWaterDisplacementRainRipple: EXE_RTTI
// Unk_0D: GUESS(low)
// kWaterDisplacementRainRippleClassName, kISWaterDisplacementRainRippleShaderName: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// effectTextures, SetSize, name, originalShaderName, kISWaterDisplacementShaderName, unk88, CreateShaders: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kWaterDisplacementRainRippleClassName[];  // data at 0x1b37a08
extern const char kISWaterDisplacementRainRippleShaderName[];  // data at 0x1b379e8

class BSImagespaceShaderWaterDisplacementRainRipple : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderWaterDisplacementRainRipple() : BSImagespaceShader(kISWaterDisplacementRainRippleShaderName)
    {
        effectTextures.SetSize(1);
        name = kWaterDisplacementRainRippleClassName;
        originalShaderName = kISWaterDisplacementShaderName;
        unk88 = false;
        CreateShaders();
    }
    ~BSImagespaceShaderWaterDisplacementRainRipple() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

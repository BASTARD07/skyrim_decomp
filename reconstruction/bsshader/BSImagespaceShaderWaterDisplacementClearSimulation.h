// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderWaterDisplacementClearSimulation: EXE_RTTI
// Unk_0D: GUESS(low)
// kWaterDisplacementClearSimulationClassName, kISWaterDisplacementClearSimulationShaderName: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// effectTextures, SetSize, name, originalShaderName, kISWaterDisplacementShaderName, unk88, CreateShaders: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

extern const char kWaterDisplacementClearSimulationClassName[];  // data at 0x1b37558
extern const char kISWaterDisplacementClearSimulationShaderName[];  // data at 0x1b37530

class BSImagespaceShaderWaterDisplacementClearSimulation : public BSImagespaceShader
{
public:
    // Names the shader, its file, its constants and its textures, then loads it.
    BSImagespaceShaderWaterDisplacementClearSimulation() : BSImagespaceShader(kISWaterDisplacementClearSimulationShaderName)
    {
        effectTextures.SetSize(1);
        name = kWaterDisplacementClearSimulationClassName;
        originalShaderName = kISWaterDisplacementShaderName;
        unk88 = false;
        CreateShaders();
    }
    ~BSImagespaceShaderWaterDisplacementClearSimulation() override;  // declared only

    const void** Unk_0D(const void** bindings);
};

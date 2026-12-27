// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderISLightingCompositeNoDirectionalLight: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderISLightingCompositeNoDirectionalLight : public BSImagespaceShader
{
public:
    BSImagespaceShaderISLightingCompositeNoDirectionalLight();  // callee at 0x14fe5f0, declared only

    const void** Unk_0D(const void** bindings);
};

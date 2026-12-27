// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderISLightingComposite: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderISLightingComposite : public BSImagespaceShader
{
public:
    BSImagespaceShaderISLightingComposite();  // callee at 0x14fdfb0, declared only

    const void** Unk_0D(const void** bindings);
};

// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// BSEffectShaderProperty, BSEffectShaderProperty::AsGeometry: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x118f2b0 BSEffectShaderProperty::AsGeometry
#include "BSEffectShaderProperty_118f2b0.h"

// Release and clear shader resource pointers held by the effect shader property.
void BSEffectShaderProperty::AsGeometry()
{
    if (res70) {
        res70->Release();
        res70 = nullptr;
    }
    if (res78) {
        res78->Release();
        res78 = nullptr;
    }
    for (std::uint32_t i = 0; i < 3; ++i) {
        if (resB0[i]) {
            resB0[i]->Release();
            resB0[i] = nullptr;
            resC8[i]->Release();
            resC8[i] = nullptr;
        }
    }
}

// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15224a0 BSGrassShader::~BSGrassShader
// CI hash: 0x15224a0 ??1BSGrassShader@@UEAA@XZ
// Adapted bodies: none.
#include "BSGrassShader_15224a0.h"

// Forgets the one object of this class, then hands over to BSShader.
BSGrassShader::~BSGrassShader()
{
    g_BSGrassShaderInstance = nullptr;
}

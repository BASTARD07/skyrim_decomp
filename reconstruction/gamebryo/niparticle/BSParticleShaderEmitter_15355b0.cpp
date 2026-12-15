// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15355b0 BSParticleShaderEmitter::~BSParticleShaderEmitter
// CI hash: 0x15355b0 ??1BSParticleShaderEmitter@@UEAA@XZ
// Adapted bodies: none
#include "BSParticleShaderEmitter_15355b0.h"

// The texture animation block comes from the pool; NiRefObject's destructor follows.
BSParticleShaderEmitter::~BSParticleShaderEmitter()
{
    ReleaseBlockToPool(textureAnims);
}

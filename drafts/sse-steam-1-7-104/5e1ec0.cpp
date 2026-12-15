// Near miss: 100.0% | eh-frame
// Source exposure: mixed (community headers, image RTTI; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e1ec0 BSParticleShaderCollisionEmitter::~BSParticleShaderCollisionEmitter
// Adapted bodies: none
#include "include/5e1ec0/BSParticleShaderCollisionEmitter_5e1ec0.h"

// The constructor emits the class vftable; the implicit destructor gives the scalar deleting
// destructor compared at 0x5e1ec0.
BSParticleShaderCollisionEmitter::BSParticleShaderCollisionEmitter()
{
}

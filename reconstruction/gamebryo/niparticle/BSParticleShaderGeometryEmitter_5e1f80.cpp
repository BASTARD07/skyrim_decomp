// Source exposure: mixed (community headers, image RTTI; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e1f80 BSParticleShaderGeometryEmitter::~BSParticleShaderGeometryEmitter
// Adapted bodies: none known. The NiPointer release follows TESWaterForm_306300.h in this repository; the origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#include "BSParticleShaderGeometryEmitter_5e1f80.h"

// The constructor emits the class vftable; the implicit destructor (the data at 0xEE0, the
// geometry, then the out-of-line base) gives the scalar deleting destructor compared at 0x5e1f80.
BSParticleShaderGeometryEmitter::BSParticleShaderGeometryEmitter()
{
}

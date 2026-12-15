// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf9e9d0 NiMeshParticleSystem::CreateObject
// 0xf9e560 NiMeshParticleSystem::CreateStreamObject
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiMeshParticleSystem_f9e9d0.h"

#include "bscore/AutoMemContext.h"

NiObject* NiMeshParticleSystem::CreateObject()
{
    AutoMemContext context(0x42);
    return new NiMeshParticleSystem;
}

NiObject* NiMeshParticleSystem::CreateStreamObject()
{
    AutoMemContext context(0x42);
    return new NiMeshParticleSystem;
}

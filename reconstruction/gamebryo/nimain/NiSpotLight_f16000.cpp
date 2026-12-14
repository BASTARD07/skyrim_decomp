// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol files; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// AutoMemContext: SYMBOLS(fo4-pdb)
// 0xf16000 NiSpotLight::CreateClone
// CI hash: 0xf16000 ?CreateClone@NiSpotLight@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiSpotLight_f16000.h"

#include "bscore/AutoMemContext.h"

// Allocates and copies a NiSpotLight clone under its memory context.
NiObject* NiSpotLight::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x3D);
    NiSpotLight* clone = new NiSpotLight();
    CopyMembers(clone, a_cloning);
    return clone;
}

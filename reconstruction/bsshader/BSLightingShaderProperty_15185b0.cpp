// Source exposure: mixed (CrashLogger PDB names and layout; the Fallout 4 and Fallout 3 sibling decompilations; community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (the body of its BSLightingShaderProperty::CopyMembers, inlined in the clone here); the AutoMemContext constructor comes from bscore/AutoMemContext.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15185b0 BSLightingShaderProperty::CreateClone
// CI hash: 0x15185b0 ?CreateClone@BSLightingShaderProperty@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: the base copy call in CreateClone and the included header's CopyLightingMembers follow BSLightingShaderProperty::CopyMembers of momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_c_o2.cpp:388 (CC0-1.0)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through bscore/AutoMemContext.h
// Adapted bodies: AutoMemContext::AutoMemContext is credited in bscore/AutoMemContext.h.
#include "BSLightingShaderProperty_15185b0.h"

#include "bscore/AutoMemContext.h"

// Makes a property of the same class and copies this one into it.
NiObject* BSLightingShaderProperty::CreateClone(NiCloningProcess& a_cloning)
{
    const AutoMemContext context(0x1E);
    BSLightingShaderProperty* const clone = new BSLightingShaderProperty();
    BSShaderProperty_15185b0::CopyMembers(clone, a_cloning);
    CopyLightingMembers(clone);
    return clone;
}

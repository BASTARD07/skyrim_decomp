// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderPropertyColorController: EXE_RTTI
// BSLightingShaderPropertyColorController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0x157b5b0 BSLightingShaderPropertyColorController::CreateClone
// CI hash: 0x157b5b0 ?CreateClone@BSLightingShaderPropertyColorController@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSLightingShaderPropertyColorController_157b5b0.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* BSLightingShaderPropertyColorController::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3D);
    BSLightingShaderPropertyColorController* clone = new BSLightingShaderPropertyColorController;
    CopyMembers(clone, a_cloning);
    clone->unk50 = unk50;
    return clone;
}

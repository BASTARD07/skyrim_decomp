// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysSimpleColorModifier: EXE_RTTI
// BSPSysSimpleColorModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0x157cd10 BSPSysSimpleColorModifier::CreateClone
// CI hash: 0x157cd10 ?CreateClone@BSPSysSimpleColorModifier@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSPSysSimpleColorModifier_157cd10.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* BSPSysSimpleColorModifier::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3D);
    BSPSysSimpleColorModifier* clone = new BSPSysSimpleColorModifier;
    CopyMembers(clone, a_cloning);
    clone->unk30 = unk30;
    clone->unk40 = unk40;
    clone->unk50 = unk50;
    clone->unk60 = unk60;
    clone->unk64 = unk64;
    clone->unk68 = unk68;
    clone->unk6C = unk6C;
    clone->unk70 = unk70;
    clone->unk74 = unk74;
    return clone;
}

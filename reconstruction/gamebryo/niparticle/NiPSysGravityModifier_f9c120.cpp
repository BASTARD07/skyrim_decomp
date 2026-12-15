// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGravityModifier: EXE_RTTI
// NiPSysGravityModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf9c120 NiPSysGravityModifier::CreateClone
// CI hash: 0xf9c120 ?CreateClone@NiPSysGravityModifier@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPSysGravityModifier_f9c120.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* NiPSysGravityModifier::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x42);
    NiPSysGravityModifier* clone = new NiPSysGravityModifier;
    CopyMembers(clone, a_cloning);
    clone->unk38 = unk38;
    clone->unk3C = unk3C;
    clone->unk40 = unk40;
    clone->unk44 = unk44;
    clone->unk48 = unk48;
    clone->unk4C = unk4C;
    clone->unk50 = unk50;
    clone->unk54 = unk54;
    clone->unk58 = unk58;
    return clone;
}

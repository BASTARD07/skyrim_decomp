// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysRotationModifier: EXE_RTTI
// NiPSysRotationModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xfb8610 NiPSysRotationModifier::CreateClone
// CI hash: 0xfb8610 ?CreateClone@NiPSysRotationModifier@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPSysRotationModifier_fb8610.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* NiPSysRotationModifier::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x42);
    NiPSysRotationModifier* clone = new NiPSysRotationModifier;
    CopyMembers(clone, a_cloning);
    clone->unk30 = unk30;
    clone->unk34 = unk34;
    clone->unk4D = unk4D;
    clone->unk38 = unk38;
    clone->unk3C = unk3C;
    clone->unk4C = unk4C;
    clone->unk40 = unk40;
    clone->unk44 = unk44;
    clone->unk48 = unk48;
    return clone;
}

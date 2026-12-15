// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysTurbulenceFieldModifier: EXE_RTTI
// NiPSysTurbulenceFieldModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xfbaf90 NiPSysTurbulenceFieldModifier::CreateClone
// CI hash: 0xfbaf90 ?CreateClone@NiPSysTurbulenceFieldModifier@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPSysTurbulenceFieldModifier_fbaf90.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* NiPSysTurbulenceFieldModifier::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x42);
    NiPSysTurbulenceFieldModifier* clone = new NiPSysTurbulenceFieldModifier;
    CopyMembers(clone, a_cloning);
    const float value = unk50;
    clone->unk50 = value;
    // 54 holds the reciprocal of 50, capped for small values.
    if (!(value >= 0.0001f)) {
        clone->unk54 = 10000.0f;
    } else {
        clone->unk54 = 1.0f / value;
    }
    return clone;
}

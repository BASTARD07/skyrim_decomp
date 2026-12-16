// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLookAtController: EXE_RTTI
// NiLookAtController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf7f1e0 NiLookAtController::CreateClone
// CI hash: 0xf7f1e0 ?CreateClone@NiLookAtController@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiLookAtController_f7f1e0.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* NiLookAtController::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    NiLookAtController* clone = new NiLookAtController;
    CopyMembers(clone, a_cloning);
    clone->unk48 = unk48;
    const bool lowBit = (unk48 & 1) != 0;
    if (lowBit) {
        clone->unk48 |= 1;
    } else {
        clone->unk48 &= 0xFFFE;
    }
    // NOTE: original quirk: bits 0 to 2 are set again although the whole field was already copied.
    clone->unk48 = (clone->unk48 & ~6) | (unk48 & 6);
    clone->unk50 = unk50;
    return clone;
}

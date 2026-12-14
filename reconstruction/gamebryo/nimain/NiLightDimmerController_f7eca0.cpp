// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf8a130 (reconstruction/gamebryo/nianimation/NiVisController_f8a130.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLightDimmerController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf7eca0 NiLightDimmerController::CreateClone
// CI hash: 0xf7eca0 ?CreateClone@NiLightDimmerController@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiLightDimmerController_f7eca0.h"

#include "bscore/AutoMemContext.h"

// Clones this controller under allocation context 0x3F.
NiObject* NiLightDimmerController::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x3F);
    NiLightDimmerController* clone = new NiLightDimmerController();
    CopyMembers(clone, a_cloning);
    return clone;
}

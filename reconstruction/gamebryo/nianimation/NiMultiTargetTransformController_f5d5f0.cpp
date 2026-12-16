// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMultiTargetTransformController: EXE_RTTI
// NiMultiTargetTransformController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf5d5f0 NiMultiTargetTransformController::CreateClone
// CI hash: 0xf5d5f0 ?CreateClone@NiMultiTargetTransformController@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiMultiTargetTransformController_f5d5f0.h"

#include "bscore/AutoMemContext.h"

// Clones this controller and its blend interpolators under its memory allocation context.
NiObject* NiMultiTargetTransformController::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    NiMultiTargetTransformController* clone = new NiMultiTargetTransformController;
    CopyMembers(clone, a_cloning);
    clone->AllocateInterps(numInterps);
    for (std::uint16_t i = 0; i < numInterps; i++) {
        blendInterps[i].CopyMembers(&clone->blendInterps[i], a_cloning);
    }
    return clone;
}

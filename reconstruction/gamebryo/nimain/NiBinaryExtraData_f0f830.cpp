// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryExtraData: EXE_RTTI
// NiBinaryExtraData::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Unlockeac790::Functioneac790: GUESS(low); the allocation helper, declared by its own matched unit
// 0xf0f830 NiBinaryExtraData::CreateClone
// CI hash: 0xf0f830 ?CreateClone@NiBinaryExtraData@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiBinaryExtraData_f0f830.h"

#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/Unlockeac790.h"

// Clones this object under its memory allocation context.
NiObject* NiBinaryExtraData::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3E);
    NiBinaryExtraData* clone = new NiBinaryExtraData;
    CopyMembers(clone, a_cloning);
    if (unk20) {
        clone->unk18 = static_cast<char*>(Unlockeac790::Functioneac790(unk20));
        std::memcpy(clone->unk18, unk18, unk20);
        clone->unk20 = unk20;
    } else {
        clone->unk20 = 0;
        clone->unk18 = nullptr;
    }
    return clone;
}

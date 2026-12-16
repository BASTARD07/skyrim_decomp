// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiIntegersExtraData: EXE_RTTI
// NiIntegersExtraData::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Unlockeac790::Functioneac790: GUESS(low); the allocation helper, declared by its own matched unit
// 0xf123d0 NiIntegersExtraData::CreateClone
// CI hash: 0xf123d0 ?CreateClone@NiIntegersExtraData@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiIntegersExtraData_f123d0.h"

#include "bscore/AutoMemContext.h"
#include "bscore/Unlockeac790.h"

// Clones this object under its memory allocation context.
NiObject* NiIntegersExtraData::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3E);
    NiIntegersExtraData* clone = new NiIntegersExtraData;
    CopyMembers(clone, a_cloning);
    if (unk20 && unk18) {
        clone->unk18 = unk18;
        clone->unk20 = static_cast<std::int32_t*>(Unlockeac790::Functioneac790(sizeof(std::int32_t) * unk18));
        for (std::uint32_t i = 0; i < unk18; i++) {
            clone->unk20[i] = unk20[i];
        }
    } else {
        clone->unk20 = nullptr;
        clone->unk18 = 0;
    }
    return clone;
}

// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAlphaProperty: EXE_RTTI
// NiAlphaProperty::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xef2700 NiAlphaProperty::CreateClone
// CI hash: 0xef2700 ?CreateClone@NiAlphaProperty@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiAlphaProperty_ef2700.h"

// Shares this property when nothing needs an own copy; otherwise clones it.
NiObject* NiAlphaProperty::CreateClone(NiCloningProcess& a_cloning)
{
    if (!unk18 && !g_alwaysClone331c6c8 && (unk30 & 0xC000) == 0) {
        CopyObjectMembers(this, a_cloning);
        return this;
    }
    NiAlphaProperty* clone = new NiAlphaProperty;
    CopyMembers(clone, a_cloning);
    clone->unk30 = unk30;
    clone->unk32 = unk32;
    return clone;
}

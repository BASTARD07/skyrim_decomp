// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFogProperty: EXE_RTTI
// NiObject::CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0xf119c0 NiFogProperty::CreateClone
// CI hash: 0xf119c0 ?CreateClone@NiFogProperty@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiFogProperty_f119c0.h"

// Clones this property when 18 is set; otherwise the same object is shared and returned.
NiObject* NiFogProperty::CreateClone(NiCloningProcess& a_cloning)
{
    if (unk18) {
        NiFogProperty* clone = new NiFogProperty;
        CopyMembers(clone, a_cloning);
        clone->unk30 = unk30;
        clone->unk34 = unk34;
        clone->unk38 = unk38;
        clone->unk44 = unk44;
        return clone;
    }
    CopyObjectMembers(this, a_cloning);
    return this;
}

// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDoorHavokController: EXE_RTTI
// BSDoorHavokController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x737940 BSDoorHavokController::CreateClone
// CI hash: 0x737940 ?CreateClone@BSDoorHavokController@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSDoorHavokController_737940.h"

// Clones this object.
NiObject* BSDoorHavokController::CreateClone(NiCloningProcess& a_cloning)
{
    BSDoorHavokController* clone = new BSDoorHavokController;
    CopyMembers(clone, a_cloning);
    // Clears bit 3 of the base field at 10 in the clone; what the bit means is not known.
    clone->unk10 &= 0xFFF7;
    return clone;
}

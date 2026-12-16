// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the split into an inline CopyMembers follows the matched 0x738300 (reconstruction/gamebryo/nianimation/BSSimpleScaleController_738300.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDoorHavokController: EXE_RTTI
// BSDoorHavokController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x737940 BSDoorHavokController::CreateClone
// CI hash: 0x737940 ?CreateClone@BSDoorHavokController@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSDoorHavokController_737940.h"

// Clones this controller. The clone starts inactive whatever the state of the original.
NiObject* BSDoorHavokController::CreateClone(NiCloningProcess& a_cloning)
{
    BSDoorHavokController* copy = new BSDoorHavokController();
    CopyMembers(copy, a_cloning);
    return copy;
}

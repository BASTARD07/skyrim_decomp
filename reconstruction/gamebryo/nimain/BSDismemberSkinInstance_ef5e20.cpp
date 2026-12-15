// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDismemberSkinInstance: EXE_RTTI
// BSDismemberSkinInstance::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xef5e20 BSDismemberSkinInstance::CreateClone
// CI hash: 0xef5e20 ?CreateClone@BSDismemberSkinInstance@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSDismemberSkinInstance_ef5e20.h"

// Clones this object through its copying constructor, which takes the cloning process.
NiObject* BSDismemberSkinInstance::CreateClone(NiCloningProcess& a_cloning)
{
    return new BSDismemberSkinInstance(*this, a_cloning);
}

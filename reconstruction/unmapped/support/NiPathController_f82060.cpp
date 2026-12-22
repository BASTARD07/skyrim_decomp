// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf82060 NiPathController::CreateClone
// Adapted bodies: none.
#include "NiPathController_f82060.h"

// Creates a cloned NiPathController under memory tag 0x3F and copies this controller's members into it.
NiPathController* NiPathController::CreateClone(NiCloningProcess* a_cloning)
{
    PathCtrlMemCtx ctx(0x3Fu);
    NiPathController* const clone = new NiPathController();
    CopyMembers(clone, a_cloning);
    return clone;
}

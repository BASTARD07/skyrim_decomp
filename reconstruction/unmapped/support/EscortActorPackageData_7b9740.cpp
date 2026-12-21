// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x7b9740 EscortActorPackageData::LoadGame
// CI hash: 0x7b9740 ?LoadGame@EscortActorPackageData@@QEAAXPEAUEscortLoadBuffer@@@Z
// Adapted bodies: none
#include "EscortActorPackageData_7b9740.h"

// Restores the escort package pointer, package data, and target reference handle from a save buffer.
void EscortActorPackageData::LoadGame(EscortLoadBuffer* a_buf)
{
    TESPackage* pkg = nullptr;
    {
        std::uint32_t formID = 0;
        a_buf->ReadFormID(&formID);
        pkg = dynamic_cast<TESPackage*>(LookupFormByID(formID));
    }
    package = pkg;
    packageData = (pkg != nullptr) ? pkg->GetEscortPackageData() : nullptr;

    EscortRefObject* ref = ReadLoadedRef(&a_buf->refStorage);
    if (ref != nullptr && (ref->flags & 0x3FFu) == 0u) {
        targetHandle = g_invalidEscortHandle;
    } else {
        std::uint32_t handle;
        CreateEscortRefHandle(&handle, ref);
        targetHandle = handle;
    }
}

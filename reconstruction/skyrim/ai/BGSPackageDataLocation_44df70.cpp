// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol-file names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction.
// BGSPackageDataLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsRefAtLocation: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// 0x44df70 BGSPackageDataLocation::IsRefAtLocation
// Adapted bodies: none
#include "BGSPackageDataLocation_44df70.h"

// Asks the stored package location whether the reference is at it; false when there is none.
bool BGSPackageDataLocation::IsRefAtLocation(AIWorldLocationContext& context, TESObjectREFR* ref) const
{
    bool result = false;
    if (pointer) {
        PackageLocation* location = pointer->GetAsPackageLocation();
        if (location)
            result = location->IsRefAtLocation(context, ref);
    }
    return result;
}

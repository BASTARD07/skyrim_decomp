// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x498880 TESPackage::InitializeData_140436400
// Adapted bodies: none
#include "TESPackage_498880.h"

// Resets package flags, pointers, schedule, and defaults, and initializes the procedure type unless suppressed in TLS.
void TESPackage::InitializeData_140436400()
{
    data.packageFlags = 0;
    data.alertData = 0xFFFFu;
    data.unk2A = 0;
    data.unk25 = 0;
    data.unk26 = 2;
    ptr38 = nullptr;
    ptr40 = nullptr;
    ptr48 = nullptr;
    ptr68 = nullptr;
    ptr70 = nullptr;
    ptr30 = nullptr;
    {
        PackageSchedule defaultSchedule;
        schedule = defaultSchedule;
    }
    fieldD8 = -1;
    data.pkgType = -1;
    if (!g_tlsSkipProcedureInit)
    {
        SetProcedureType(0x12u);
    }
    if (g_dataHandler->IsTemporaryFormID(formID))
    {
        data.packageFlags &= ~0x800u;
    }
}

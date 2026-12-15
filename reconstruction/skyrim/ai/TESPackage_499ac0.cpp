// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x499ac0 TESPackage::Function499ac0
// 0x499b30 TESPackage::Function499b30
// 0x499ba0 TESPackage::Function499ba0
// Adapted bodies: none
#include "TESPackage_499ac0.h"

// Returns the package data, first creating use-weapon data when the package has none.
TESPackageData* TESPackage::Function499ac0()
{
    if (!data) {
        data = new TESUseWeaponPackageData();
    }
    return data;
}

// Returns the package data, first creating patrol data when the package has none.
TESPackageData* TESPackage::Function499b30()
{
    if (!data) {
        data = new TESPatrolPackageData();
    }
    return data;
}

// Returns the package data, first creating escort data when the package has none.
TESPackageData* TESPackage::Function499ba0()
{
    if (!data) {
        data = new TESEscortPackageData();
    }
    return data;
}

// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x289750 TESObjectWEAP::ClearData_1402326D0
// Adapted bodies: none
#include "TESObjectWEAP_289750.h"

// Clears and deletes the weapon scope model under memory tag 0x65, then resets the embedded node string.
void TESObjectWEAP::ClearData_1402326D0()
{
    if (scopeModel != nullptr) {
        WeaponMemTagScope tagScope(0x65U);
        scopeModel->ClearModel();
        delete scopeModel;
        scopeModel = nullptr;
    }
    embeddedNode.Assign(GetEmptyFixedString());
}

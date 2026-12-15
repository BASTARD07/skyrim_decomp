// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a2150 Character::Function6a2150
// Adapted bodies: none
#include "Character_6a2150.h"

// guess: when the running package qualifies, calls the placement routine with the actor's own cell, position and angle.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function6a2150()
{
    if (currentProcess) {
        TESPackage* package = currentProcess->GetPackageThatIsRunning();
        if (package) {
            if (package->packType == 0x12) {
                CustomPackageData6a2150* data = package->Function499c10();
                if (!data || !data->entry.Function44c460()) {
                    return;
                }
            } else if (!package->locationData || package->locationData->Function4a3480() != 2) {
                return;
            }
            TESObjectCELL* cell = parentCell;
            Function303ba0(this, Function2f3e00(this), cell, &location, angleZ);
        }
    }
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1df1d0 TESBipedModelForm::TESBipedModelForm
// Adapted bodies: none.
#include "TESBipedModelForm_1df1d0.h"

// Constructs the biped model form subobjects and initializes its world models, icons, and slot data components.
TESBipedModelForm::TESBipedModelForm()
{
    worldModels[0].InitComponent();
    worldModels[1].InitComponent();
    icons[0].InitComponent();
    icons[1].InitComponent();
    slotData.InitComponent();
}

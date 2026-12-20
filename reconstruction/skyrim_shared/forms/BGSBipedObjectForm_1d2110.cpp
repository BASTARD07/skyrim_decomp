// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d2110 BGSBipedObjectForm::CopyComponent_140182040
// Adapted bodies: none
#include "BGSBipedObjectForm_1d2110.h"

void BGSBipedObjectForm::CopyComponent_140182040(BaseFormComponent* a_rhs)
{
    BGSBipedObjectForm* rhs = dynamic_cast<BGSBipedObjectForm*>(a_rhs);
    if (rhs) {
        bipedModelData = rhs->bipedModelData;
    }
}

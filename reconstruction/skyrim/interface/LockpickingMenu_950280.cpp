// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x950280 LockpickingMenu::sub_140898F80
// Adapted bodies: none
#include "LockpickingMenu_950280.h"

void LockpickingMenu::sub_140898F80(float a_arg)
{
    NiUpdateData updateData;
    updateData.flags = 1;
    NiControllerSequence* seq = sequence;
    updateData.time = 0.0f;
    if (seq) {
        seq->SetPhase(seq->beginKeyTime + (seq->endKeyTime - seq->beginKeyTime) * (a_arg / 90.0f), false);
        unk48->object->UpdateObjectUpwards(updateData);
    }
}

// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; sibling symbol file names labelled below; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4985a0 TESPackage::SetNoHeadtracking
// Adapted bodies: none
#include "TESPackage_4985a0.h"

// For dialogue packages, sets the no-head-tracking flag of the package data, creating the data when absent.
void TESPackage::SetNoHeadtracking(bool a_value)
{
    if (packData.type == kPackageDialogue || packData.type == kPackageInGameDialogue) {
        TESDialoguePackageData* dialogueData = static_cast<TESDialoguePackageData*>(data);
        if (!dialogueData) {
            dialogueData = new TESDialoguePackageData();
            data = dialogueData;
        }
        dialogueData->bNOHeadtracking = a_value;
    }
}

// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2f0d20 TESObjectREFR::SetRotationX
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting; nothing was adapted from it.
#include "TESObjectREFR_2f0d20.h"

// Stores a new x rotation and records the move change when the value differs.
void TESObjectREFR::SetRotationX(float a_angleX)
{
    if (a_angleX != data.angle.x) {
        ResetStartingPosition2e7310();
        data.angle.x = a_angleX;
        if (!loadedData) {
            AddChange(2);
        } else if (!TestBit(loadedData->flags, kLoadedRefChangedBit)) {
            if (AddChange(2)) {
                loadedData->flags |= kLoadedRefChangedFlag;
            }
        }
    }
}

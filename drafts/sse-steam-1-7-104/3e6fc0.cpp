// Near miss: 45.93% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3e6fc0 TESRace::StoreDefaultHairColor3e6fc0
// Adapted bodies: none
#include "include/3e6fc0/TESRace_3e6fc0.h"

// Stores the hair colour for one sex, allocating that sex's face data when it does not exist yet.
void TESRace::StoreDefaultHairColor3e6fc0(std::int32_t sex, BGSColorForm* color)
{
    if (color) {
        if (!faceRelatedData[sex]) {
            faceRelatedData[sex] = new FaceRelatedData();
        }
        if (faceRelatedData[sex]) {
            faceRelatedData[sex]->defaultHairColor = color;
        }
    }
}

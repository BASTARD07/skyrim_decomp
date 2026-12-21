// Near miss: 45.93% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3e7080 TESRace::StoreDefaultFaceDetailsTexture3e7080
// Adapted bodies: none
#include "include/3e7080/TESRace_3e7080.h"

// Stores the face details texture set for one sex, allocating that sex's face data when it does not exist yet.
void TESRace::StoreDefaultFaceDetailsTexture3e7080(std::int32_t sex, BGSTextureSet* texture)
{
    if (texture) {
        if (!faceRelatedData[sex]) {
            faceRelatedData[sex] = new FaceRelatedData();
        }
        if (faceRelatedData[sex]) {
            faceRelatedData[sex]->defaultFaceDetailsTextureSet = texture;
        }
    }
}

// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x390200 BGSHeadPart::ClearData
// Adapted bodies: none
#include "BGSHeadPart_390200.h"

// Empties the extra-part list, clears the three morph models and drops the texture set.
void BGSHeadPart::ClearData()
{
    extraParts.clear();
    for (int i = 0; i < kMorphCount; ++i) {
        morphs[i].ClearDataComponent();
    }
    textureSet = nullptr;
}

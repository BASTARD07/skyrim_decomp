// Source exposure: mixed (pinned image listing; CrashLogger PDB names; sibling declarations; CommonLibSSE-NG declarations).
// Code origin: original; written from the pinned image listing.
// Adapted bodies: the RemoveAll loop is shaped like BSSimpleList<T>::RemoveAll in the sibling header cited below (CC0-1.0).
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b68f0 TESLandTexture::ClearData
#include "TESLandTexture_2b68f0.h"

// Drops the grass list under a land-texture allocation context, restoring the
// caller's context afterwards; the list nodes are freed through the list itself.
void TESLandTexture::ClearData()
{
    MemoryContextScope scope(101);
    textureGrassList.RemoveAll(nullptr, nullptr);
}

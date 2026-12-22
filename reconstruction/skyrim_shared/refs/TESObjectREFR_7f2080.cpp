// Source exposure: mixed (community declarations and the pinned image listing; Fallout 3 (F3) resemblance checked; CrashLogger PDB names).
// Code origin: original; written from pinned-image observations, names from the cited sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (that body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// MissileProjectile::~MissileProjectile: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x7f2080 MissileProjectile::~MissileProjectile
// CI hash: 0x7f2080 ??1MissileProjectile@@UEAA@XZ
#include "TESObjectREFR_7f2080.h"

// Guess: a projectile whose base form sets the flag detaches its named child node before the
// reference is torn down.
MissileProjectile::~MissileProjectile()
{
    if (TestBit(data.objectReference->flags80, 8)) {
        if (Get3D2()) {
            NiAVObject* root = Get3D2();
            FixedStrings* strings = FixedStrings::GetSingleton();
            NiAVObject* child = root->GetObjectByName(strings->unk1F8);
            if (child) {
                child->parent->DetachChild2(child);
            }
        }
    }
    Predestroy();
}

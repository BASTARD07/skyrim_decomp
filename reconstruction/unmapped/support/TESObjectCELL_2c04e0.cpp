// Source exposure: mixed (community headers; a sibling decompilation; this project's unit for 0x2c18e0; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the cited sibling function
// 0x2c04e0 TESObjectCELL::Function2c04e0
// CI hash: 0x2c04e0 ?Function2c04e0@TESObjectCELL@@QEAAXXZ
#include "TESObjectCELL_2c04e0.h"

// guess: hands the references of the cell to the manager.
void TESObjectCELL::Function2c04e0()
{
    if (g_manager2c04e0) {
        SpinGuard2c04e0        guard(spinLock);
        ReferenceVisitor2c04e0 visitor;
        references.ForEach(visitor);
    }
}

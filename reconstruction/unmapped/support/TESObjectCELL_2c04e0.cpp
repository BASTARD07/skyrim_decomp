// Source exposure: mixed (community headers; a sibling decompilation; this project's unit for 0x2c18e0; CrashLogger PDB names; names from the 2013 linker map; the pinned image listing).
// Code origin: the table walk and the counted pointer follow that unit; the visitor and the cell function are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp:921 resembles ConstIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ForEach, ForEachImpl, the iterator, the shim, IncRefCount, DecRefCount and the constructor, destructor and accessors of NiPointer, in the form of the merged headers bsscript/SkyrimVM_9e5540.h and skyrim/ai/combat/CombatGroup_81f390.h, after CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), under include/RE/B/BSTHashMap.h and include/RE/N/NiSmartPointer.h; Unlock from the merged header bscore/BSSpinLock.h
// 0x2c04e0 TESObjectCELL::Function2c04e0
// CI hash: 0x2c04e0 ?Function2c04e0@TESObjectCELL@@QEAAXXZ
#include "TESObjectCELL_2c04e0.h"

// guess: hands the references of the cell to the manager.
void TESObjectCELL::Function2c04e0()
{
    if (g_manager2c04e0) {
        SpinGuard2c04e0        guard(&spinLock);
        ReferenceVisitor2c04e0 visitor;
        references.ForEach(visitor);
    }
}

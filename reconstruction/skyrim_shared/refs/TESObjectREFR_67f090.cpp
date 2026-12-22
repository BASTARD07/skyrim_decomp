// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; Fallout 3 (F3) resemblance checked).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67f090 TESObjectREFR::Function67f090
// CI hash: 0x67f090 ?Function67f090@TESObjectREFR@@QEAAXPEBUQuery67f090@@PEAPEAV1@1@Z
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00400000_o2.cpp:27642 resembles TESObjectREFR::GetExtraList (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_67f090.h"

void TESObjectREFR::Function67f090(const Query67f090* a_query, TESObjectREFR** a_first, TESObjectREFR** a_second)
{
    *a_first = nullptr;
    *a_second = nullptr;
    ExtraDataList* list = GetExtraList();
    TESObjectREFR* linked;
    if (list && (linked = ResolveHandle67f090(list->Function1722a0())) != nullptr) {
        *a_second = linked;
        *a_first = linked;
    } else if (TESWorldSpace* worldSpace = GetWorldSpace()) {
        worldSpace->Function310520(a_query, a_first, a_second);
    }
    if (*a_second && Function6abb90(g_player3230778) &&
        !HasKeywordHelper(BGSDefaultObjectManager::GetSingleton()->LookupDefault<BGSKeyword>(BGSDefaultObjectManager::kKeyword155))) {
        *a_second = nullptr;
    }
}

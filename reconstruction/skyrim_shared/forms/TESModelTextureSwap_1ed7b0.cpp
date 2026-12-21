// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ed7b0 TESModelTextureSwap::Function1ed7b0
// Adapted bodies: none
#include "TESModelTextureSwap_1ed7b0.h"

// Copies the name into the string pool, then hands the copy to the alternate-texture lookup.
int TESModelTextureSwap::Function1ed7b0(const BSFixedString& a_name)
{
    BSFixedStringCS name(a_name);
    return Function1edf80(name);
}

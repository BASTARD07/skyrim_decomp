// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only; the memory-context scope is the shared bscore/AutoMemContext.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x266e30 BGSStaticCollection::~BGSStaticCollection
// CI hash: 0x266e30 ??_GBGSStaticCollection@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSStaticCollection_266e30.h"

// The form data is cleared under the form memory context.
BGSStaticCollection::~BGSStaticCollection()
{
    AutoMemContext context(0x65);
    ClearData();
}

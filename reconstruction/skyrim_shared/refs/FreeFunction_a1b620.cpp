// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1b620 Functiona1b620
// Adapted bodies: none
#include "FreeFunction_a1b620.h"

// The reference the alias's quest has filled the alias with, or null when the alias has no quest or is empty.
TESObjectREFR* Functiona1b620(void* a_vm, std::uint32_t a_stackID, BGSRefAlias* a_alias)
{
    TESObjectREFR* ref = nullptr;
    TESQuest* quest = a_alias->owningQuest;
    if (quest) {
        ObjectRefHandle handle;
        ObjectRefHandlePtr refr(quest->CreateRefHandleByAliasID(handle, a_alias->aliasID));
        if (refr) {
            ref = refr.get();
        }
    }
    return ref;
}

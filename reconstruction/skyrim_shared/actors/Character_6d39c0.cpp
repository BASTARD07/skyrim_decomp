// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d39c0 Character::Function6d39c0
// Adapted bodies: none
#include "Character_6d39c0.h"

// The handle the process refers to; without one, the stored handle while it is valid, or the handle of the mount interaction.
// The return type follows the observed uses; the community prototype records none.
ObjectRefHandle Character::Function6d39c0()
{
    ObjectRefHandle result(currentProcess ? currentProcess->Function725300()._handle : g_219e55c._handle);
    if (!result) {
        if (BSPointerHandleManagerInterface<TESObjectREFR>::IsValid(unk1F0)) {
            result = unk1F0;
        } else if (IsOnMount()) {
            BSTSmartPointer<RefrInteraction> interaction;
            if (Function2e6710(interaction)) {
                result = interaction->unk10;
            }
        }
    }
    return result;
}

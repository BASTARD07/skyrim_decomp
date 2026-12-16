// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b0550 TESActorBase::SaveGame
// CI hash: 0x3b0550 ?SaveGame@TESActorBase@@UEAAXPEAVBGSSaveFormBuffer@@@Z
// Adapted bodies: none
#include "TESActorBase_3b0550.h"

// The CrashLogger prototype names an unrelated class (Explosion*) as `this`; the real owner is TESActorBase.
// Save the base form and each component, then the full name when the buffer flag is set.
void TESActorBase::SaveGame(BGSSaveFormBuffer* a_buf)
{
    TESForm::SaveGame(a_buf);
    TESActorBaseData::Function1dda10(a_buf);
    TESSpellList::Function1f2140(a_buf);
    TESAIForm::Function1def00(a_buf);

    const BGSSaveFormFlags flags = a_buf->flags;
    const bool hasFullName = flags.hasFullName;
    if (hasFullName) {
        a_buf->Function639b90(GetFullName(), 0);
    }
}

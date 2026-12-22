// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e0b10 TESObjectREFR::SaveGame
// CI hash: 0x2e0b10 ?SaveGame@TESObjectREFR@@QEAAXPEAVBGSSaveFormBuffer@@@Z
// Adapted bodies: none
#include "TESObjectREFR_2e0b10.h"

// Writes the parts of the reference the save buffer's change flags ask for.
void TESObjectREFR::SaveGame(BGSSaveFormBuffer* a_buf)
{
    TESForm::SaveGame(a_buf);

    if (a_buf->TestChange2e0b10(kChangeBaseObject)) {
        a_buf->SaveFormId2e0b10(baseObject, false);
    }
    if (a_buf->TestChange2e0b10(kChangeScale)) {
        float scale = static_cast<float>(refScale) * 0.01f;
        a_buf->SaveDataEndian(&scale, 4, 4, 0);
    }

    Actor*        actor = formType == kActorCharacter ? static_cast<Actor*>(this) : nullptr;
    std::uint32_t extraMask = actor ? kChangeExtraActor : kChangeExtraRef;
    if (a_buf->ChangeFlags2e0b10() & extraMask) {
        extraList.SaveGame(a_buf);
    }

    if (a_buf->ChangeFlags2e0b10() & kChangeInventory) {
        InventoryChanges* changes = GetInventoryChanges();
        if (!changes) {
            changes = ForceInventoryChanges2e0b10();
        }
        changes->SaveGame(a_buf);
    }

    if (a_buf->TestChange2e0b10(kChangeSavedState)) {
        SavedState2e0b10 state = *extraList.GetSavedState2e0b10();
        if (!state.data) {
            std::uint32_t chunk = a_buf->BeginChunk2e0b10();
            std::uint32_t start = a_buf->bufferPosition;
            SaveExtraState2e0b10(a_buf);
            a_buf->EndChunk2e0b10(a_buf->bufferPosition - start, chunk);
        } else {
            state.Write(a_buf);
        }
    }
}

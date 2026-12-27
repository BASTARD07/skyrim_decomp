// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd47b50 GFxMovieRoot::ApplyFocusMoveEvent
// CI hash: 0xd47b50 ?ApplyFocusMoveEvent@GFxMovieRoot@@QEAAXPEBUProcessFocusKeyInfo@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420ffd90.cpp:246
// Adapted bodies: ApplyFocusMoveEvent follows MovieImpl::FinalizeProcessFocusKey of momusdigital/f4_decomp@ac7151ed (CC0-1.0); the layouts are those of this image.
// pfocusInfo, focusGroup, idx, pnewFocus, plastFocused: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Other labels: GFxMovieRoot_d47b50.h.
#include "GFxMovieRoot_d47b50.h"

// Nothing happens without a usable list; a move hides the focus rectangle for a text field and shows it for everything else.
void GFxMovieRoot::ApplyFocusMoveEvent(const ProcessFocusKeyInfo* pfocusInfo)
{
    FocusGroupDescr& focusGroup = FocusGroups[FocusGroupIndexes[pfocusInfo->KeyboardIndex]];
    if (!pfocusInfo->Initialized || !(focusGroup.TabableArrayStatus & FocusGroupDescr::TabableArrayValid)) {
        return;
    }

    const std::int32_t idx = pfocusInfo->CurFocusIdx;
    if (idx < 0 || idx >= focusGroup.TabableSize) {
        return;
    }

    InteractiveObject* pnewFocus = focusGroup.TabableData[idx];
    GPtr<InteractiveObject> plastFocused = focusGroup.LastFocused;

    if (plastFocused._ptr != pnewFocus) {
        focusGroup.LastFocusedKeyCode = pfocusInfo->PrevKeyCode;
        focusGroup.LastFocusedRect.SetRect(pfocusInfo->Prev_aRect.x1, pfocusInfo->Prev_aRect.y1, pfocusInfo->Prev_aRect.x2,
            pfocusInfo->Prev_aRect.y2);
        QueueSetFocusTo(pnewFocus, nullptr, pfocusInfo->KeyboardIndex, GFx_FocusMovedByKeyboard);
        focusGroup.FocusRectShown = !(pnewFocus && pnewFocus->GetType() == CharacterDefTextField);
        Flags |= kFocusRectChanged;
    }
}

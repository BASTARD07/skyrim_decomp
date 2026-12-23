// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class views follow the matched units beside this one; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: CC0-1.0
// 0xd8f7e0 GFxEditTextCharacter::CheckAdvanceStatus
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d8f7e0.h"

// guess: tells the caller whether this field should join (1) or leave (-1) the list of characters
// advanced each frame, or stay as it is (0).
int GFxEditTextCharacter::CheckAdvanceStatus(bool playingNow)
{
    int status = 0;
    if (CanAdvance()) {
        bool needsAdvance = IsAdvanceForced() || binding->pendingCount != 0;
        if (!needsAdvance) {
            GFxMovieRoot* const root = OwningRoot();
            if (characterFlags & kFocusable) {
                Scaleform::GFx::Text::EditorKit* const kit = document->editorKit;
                if (kit) {
                    needsAdvance = (kit->IsEditable() && root->IsFocused(this)) || kit->IsAlwaysActive();
                }
            }
        }
        if (needsAdvance && !playingNow) {
            status = 1;
        } else if (!needsAdvance && playingNow) {
            status = -1;
        }
    } else if (playingNow) {
        status = -1;
    }
    return status;
}

// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd91110 GFxEditTextCharacter::OnEditorChanged
// Adapted bodies: none
#include "GFxEditTextCharacter_d91110.h"

// guess: after an edit, updates the bound script variable and then notifies the listeners; the editor itself is not needed.
void GFxEditTextCharacter::OnEditorChanged(TextEditor& editor)
{
    static_cast<void>(editor);
    StoreTextVariable();
    NotifyChanged();
}

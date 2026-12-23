// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class views follow the matched units beside this one.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd90620 GFxEditTextCharacter::CreateEditorKit
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d90620.h"

// Returns the document's editor kit; makes one from the field's settings and the movie's shared
// states if there is none yet.
TextEditorKit* GFxEditTextCharacter::CreateEditorKit()
{
    TextEditorKit* kit = document->editorKit;
    if (!kit) {
        kit = document->CreateEditorKit();
        if (IsReadOnly()) {
            kit->SetReadOnly();
        }
        if (IsSelectable()) {
            kit->SetSelectable();
        }
        const GPtr<GFxState> clipboard(OwningRoot()->states.TakeState(kClipboardState));
        kit->SetClipboard(clipboard.held);
        const GPtr<GFxState> keyMap(OwningRoot()->states.TakeState(kKeyMapState));
        kit->SetKeyMap(keyMap.held);
        kit->SetWideCursor(HasWideCursor());
    }
    return kit;
}

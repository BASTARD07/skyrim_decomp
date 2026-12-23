// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class views follow the matched units beside this one; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd90620 GFxEditTextCharacter::CreateEditorKit
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d90620.h"

// Returns the document's editor kit; makes one from the field's settings and the movie's shared
// states if there is none yet.
Scaleform::GFx::Text::EditorKit* GFxEditTextCharacter::CreateEditorKit()
{
    Scaleform::GFx::Text::EditorKit* kit = document->editorKit;
    if (!kit) {
        kit = document->CreateEditorKit();
        if (IsReadOnly()) {
            kit->SetReadOnly();
        }
        if (IsSelectable()) {
            kit->SetSelectable();
        }
        const AdoptingPtr<GFxState> clipboard(OwningRoot()->states.TakeState(kClipboardState));
        kit->SetClipboard(clipboard.held);
        const AdoptingPtr<GFxState> keyMap(OwningRoot()->states.TakeState(kKeyMapState));
        kit->SetKeyMap(keyMap.held);
        kit->SetUnk0004(HasUnk0100());
    }
    return kit;
}

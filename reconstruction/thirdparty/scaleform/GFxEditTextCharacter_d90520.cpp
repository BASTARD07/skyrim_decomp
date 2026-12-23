// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class views follow the matched units beside this one; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd90520 GFxEditTextCharacter::ResetComposition
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d90520.h"

// guess: prepares an empty composition text in the editor kit and marks the root's text for layout.
void GFxEditTextCharacter::ResetComposition()
{
    if (document->GetEditorKit()) {
        const GPtr<CompositionText> text(document->GetEditorKit()->CreateCompositionText());
        if (scriptObject) {
            if (void* const source = scriptObject->GetOwnedObject()) {
                text->AssignOwnedObject(source);
            }
        }
        text->AssignText(kEmptyWideText1a273a8, static_cast<std::size_t>(-1));
        text->SetHighlight(document->GetEditorKit()->GetHighlight());
        if (GFxMovieRoot* const root = OwningRoot()) {
            root->rootFlags |= kRootTextDirty;
        }
    }
}

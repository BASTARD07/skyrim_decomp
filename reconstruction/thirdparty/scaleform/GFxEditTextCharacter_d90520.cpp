// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class views follow the matched units beside this one.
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
        if (ownerNode) {
            if (void* const source = ownerNode->GetOwnedObject()) {
                text->AssignFontSource(source);
            }
        }
        text->AssignText(g_emptyText1a273a8, static_cast<std::size_t>(-1));
        text->SetHighlight(document->GetEditorKit()->GetHighlight());
        if (GFxMovieRoot* const root = OwningRoot()) {
            root->rootFlags |= kRootTextDirty;
        }
    }
}

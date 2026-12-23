// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations; no SDK source was opened, though some guessed names and shapes follow general familiarity with the library; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd93fc0 GFxEditTextCharacter::GetText
// Adapted bodies: none known. The string destructor and descriptor release follow NameObjectEntryd8fa70_d8fa70.h of this repository, whose note names the same-shaped CommonLibSSE-NG bodies; those were not opened.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxEditTextCharacter_d93fc0.h"

// Returns the field's text as a script string: marked up when asHtml is set, otherwise plain.
GASString GFxEditTextCharacter::GetText(GASEnvironment* environment, bool asHtml) const
{
    if (asHtml) {
        return CreateMarkupString(environment);
    }
    return environment->CreateString(document->GetText());
}

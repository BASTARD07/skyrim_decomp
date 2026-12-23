// Source exposure: mixed (community declarations and CommonLibSSE-NG src/RE/G/GString.cpp; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations; no SDK source was opened, but the starting structure was partly guided by recollection of how the library's own version is built, then checked and corrected against the listing: the branch order, the names GetText, asHtml, GetHtml, HasStyleSheet, IsHtml, originalText, styleData and styleSheet, and the string calls CreateString and CreateStringNode; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd93fc0 GFxEditTextCharacter::GetText
// Adapted bodies: GString::~GString and GString::DataDesc::Release, written after NameObjectEntryd8fa70_d8fa70.h of this repository; CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp (MIT) has bodies of the same shape.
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

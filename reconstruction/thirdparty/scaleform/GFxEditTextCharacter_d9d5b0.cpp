// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations from CommonLibSSE-NG, names from the CrashLogger PDB and from solved units of this repository, as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd9d5b0 GFxEditTextCharacter::Functiond9d5b0
// Adapted bodies: none from a community or sibling source; Functiond9d270 in the header repeats the body in the unit GFxEditTextCharacter_d9d270
#include "GFxEditTextCharacter_d9d5b0.h"

// Drops the styled text, stores the new plain text and reports the change through OnTextChanged.
// guess: then takes over a copy of the given styled text.
void GFxEditTextCharacter::Functiond9d5b0(const wchar_t* newText, std::size_t newLength, const StyledText& other)
{
    if (styledText) {
        styledText->Release();
        styledText = nullptr;
    }
    text.SetString(newText, newLength);
    OnTextChanged(text.GetText(), text.GetLength());

    Functiond9d270(other);
}

// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd9d490 GFxEditTextCharacter::SetText
// Adapted bodies: none
#include "GFxEditTextCharacter_d9d490.h"

// Drops the styled text, stores the new text as wide characters and reports it.
void GFxEditTextCharacter::SetText(const GString& newText)
{
    if (styledText) {
        styledText->Release();
        styledText = nullptr;
    }
    const std::size_t newLength = newText.GetLength();
    text.Resize(newLength + 1);
    DecodeStringd04c20(text.text, newText.ToCStr(), newLength);
    OnTextChanged(text.ToWStr(), text.GetLength());
}

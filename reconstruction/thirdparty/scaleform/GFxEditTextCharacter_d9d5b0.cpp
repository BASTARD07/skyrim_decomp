// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled in the header; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd9d5b0 GFxEditTextCharacter::SetTextAndStyle
// Adapted bodies: none
#include "GFxEditTextCharacter_d9d5b0.h"

// Stores and reports the new plain text, then keeps a fresh copy of the styled source.
void GFxEditTextCharacter::SetTextAndStyle(const wchar_t* newText, std::size_t newLength, const StyledText& source)
{
    if (styledText) {
        styledText->Release();
        styledText = nullptr;
    }
    text.SetString(newText, newLength);
    OnTextChanged(text.ToWStr(), text.GetLength());

    if (styledText) {
        styledText->Release();
    }
    GMemoryHeap* heap = g_globalHeap3275ae0;
    TextAllocator* allocator = new (heap) TextAllocator(heap, true);
    styledText = new (heap) StyledText(allocator);
    source.CopyTo(styledText, 0, static_cast<std::size_t>(-1));
    if (allocator) {
        allocator->Release();
    }
}

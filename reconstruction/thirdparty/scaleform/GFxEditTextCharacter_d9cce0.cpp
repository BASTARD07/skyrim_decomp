// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: CC0-1.0
// 0xd9cce0 GFxEditTextCharacter::SetSelection
// Adapted bodies: none
#include "GFxEditTextCharacter_d9cce0.h"

// Makes sure there is an editor, clamps both ends to the text and hands them to the editor.
void GFxEditTextCharacter::SetSelection(std::ptrdiff_t begin, std::ptrdiff_t end)
{
    if (!document->editorKit) {
        CreateEditorKit();
    }
    if (document->editorKit) {
        begin = begin < 0 ? 0 : begin;
        end = end < 0 ? 0 : end;
        const std::ptrdiff_t length = static_cast<std::ptrdiff_t>(document->text->GetLength());
        document->editorKit->SetSelection(GMin(length, begin), GMin(length, end));
        MarkTextDirty();
    }
}

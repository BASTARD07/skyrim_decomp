// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; the shape follows reconstruction/thirdparty/scaleform/GFxEditTextCharacter_d98e30; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: CC0-1.0
// 0xd98dc0 GFxEditTextCharacter::SpanCursor::RemoveCurrent
// Adapted bodies: none
#include "GFxEditTextCharacter_d98dc0.h"

// Removes the entry the cursor points at, if it points at one.
void GFxEditTextCharacter::SpanCursor::RemoveCurrent()
{
    if (index >= 0 && static_cast<std::size_t>(index) < array->count) {
        array->RemoveAt(index);
    }
}

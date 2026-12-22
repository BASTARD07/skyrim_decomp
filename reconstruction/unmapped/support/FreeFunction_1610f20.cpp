// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1610f20 Function1610f20
// Adapted bodies: none.
#include "FreeFunction_1610f20.h"

// Erase one character when the cursor is inside the string.
void Function1610f20(Text1610f20* text)
{
    if (static_cast<std::size_t>(text->position) < text->value.size())
        text->value.erase(text->position, 1);
}

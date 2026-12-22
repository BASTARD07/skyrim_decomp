// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156bd40 Function156bd40
// CI hash: 0x156bd40 Function156bd40
// Adapted bodies: none.
#include "FreeFunction_156bd40.h"

static inline unsigned Position156bd40(const char* const* slot, const char* pattern)
{
    const char* text = *slot;
// The string payload immediately follows its length header.
    auto length = !text ? 0 : reinterpret_cast<const Header156bd40*>(text)[-1].length;
    if (!static_cast<unsigned>(length) || !pattern || !*pattern)
        return -1;

    const char* found = Find156bd40(text, pattern);
    if (!found)
        return -1;

    int position = static_cast<int>(found - *slot);
    return position < 0 ? -1 : position;
}

// Check whether the search returned a valid position.
extern "C" bool Function156bd40(const char* const* slot, const char* pattern)
{
    return Position156bd40(slot, pattern) != ~0u;
}

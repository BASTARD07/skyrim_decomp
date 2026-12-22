// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x581660 Function581660
// Adapted bodies: none.
#include "FreeFunction_581660.h"

// Clear each entry and reset the range to empty.
void Function581660()
{
    const auto end = g_end581660;
    for (auto entry = g_begin581660; entry != end; ++entry) {
        ClearEntry581660(entry);
    }
    g_end581660 = g_begin581660;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13849d0 Function13849d0
// Adapted bodies: none.
#include "FreeFunction_13849d0.h"

// Copy the terminated string into the indexed entry and submit it with its key.
void Function13849d0(Entry_13849d0* entries, int index, void* context, const char* text, std::uint16_t key)
{
    auto& entry = entries[index];
    Copy_13849d0(entry.text_13849d0, text, Length_13849d0(text) + 1);
    Submit_13849d0(context, key, &entry);
}

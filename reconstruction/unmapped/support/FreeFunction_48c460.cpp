// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x48c460 Function48c460
// Adapted bodies: none.
#include "FreeFunction_48c460.h"

// Forward the argument to every occupied receiver slot.
void Function48c460(const List48c460* list, void* argument)
{
    if (!list->count)
        return;

    auto* entry = list->entries;
    const auto* end = entry + list->count;
    for (; entry != end; ++entry) {
        if (auto* receiver = entry->receiver)
            receiver->dispatch->notify(receiver, argument);
    }
}

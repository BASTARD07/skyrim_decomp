// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6e2e80 ActorValueStorage::SetBaseValue
// CI hash: 0x6e2e80 ?SetBaseValue@ActorValueStorage@@QEAAXIM@Z
// Adapted bodies: none.
#include "ActorValueStorage_6e2e80.h"

// Update a base value or insert its one-based key and value in sorted order.
void ActorValueStorage::SetBaseValue(unsigned index, float value)
{
    const auto key = static_cast<unsigned char>(index + 1);
    ActorValueStorageGuard guard(g_ActorValueStorageLock);
    const auto* cursor = keys;
    unsigned char current = *cursor;
    while (current < key && current != 0) {
        current = *++cursor;
    }
    std::size_t position = cursor - keys;
    if (current != key) {
        unsigned size = count();
        if (!(size & 1)) {
            auto* expanded = new ActorValueStorageEntry[size + 2];
            for (unsigned i = 0; i < size; ++i) {
                expanded[i].value = values[i].value;
            }
            delete[] values;
            values = expanded;
        }

        for (unsigned i = size; i > position; --i) {
            std::memcpy(&values[i], &values[i - 1], sizeof(ActorValueStorageEntry));
        }
        values[position].value = value;
        const unsigned newSize = size + 1;

        unsigned char updated[256];
        for (unsigned i = 0; i < position; ++i) {
            updated[i] = keys[i];
        }
        updated[position++] = key;
        for (; position < newSize; ++position) {
            updated[position] = (keys + position)[-1];
        }
        updated[newSize] = 0;
        assignKeys(updated, false);
    } else {
        values[position].value = value;
    }
}

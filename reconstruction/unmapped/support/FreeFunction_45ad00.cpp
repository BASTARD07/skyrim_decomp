// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x45ad00 Function45ad00
// Adapted bodies: none.
#include "FreeFunction_45ad00.h"

// Return the first non-null result from the available providers.
void* Function45ad00(const Providers45ad00* providers)
{
    void* result = nullptr;
    if (providers->count) {
        auto entry = providers->entries;
        const auto end = entry + providers->count;
        for (; entry != end && !result; ++entry) {
            if (auto provider = entry->provider)
                result = provider->table->query(provider);
        }
    }
    return result;
}

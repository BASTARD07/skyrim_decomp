// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// GetDBID_fd3e10, Probe_fd3e10, Cache_fd3e10, HasFile_ec8eb0: GUESS(low) STANDIN
// file, result, path, name, cache, state, kMissing, current, expected, slot, entry, locations, cursor: GUESS(low)
// mask, index, remaining, found, previous, candidate, key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "FreeFunction_fd4010.h"

using Cache_fd3e10 = BSResource::REntryCache<Traitsfd4430>;
static_assert(offsetof(TextureDatabase, cache) == 0x110, "cache offset");
static_assert(offsetof(Cache_fd3e10, ctrl) == 0x1C, "control offset");
static_assert(offsetof(TexturePath, name) == 0x108, "path name offset");

// Find the slot of a name, or the first free slot of its search path. The shared REntryCache::FindSlot is declared
// only, and this function holds the search inline.
inline TextureCacheEntry** Probe_fd3e10(Cache_fd3e10& cache, const BSResource::ID& name)
{
    TextureCacheEntry** found = nullptr;
    const std::uint32_t mask = cache.tableSize - 1;
    std::uint32_t index = name.file & mask;
    std::uint32_t remaining = cache.tableSize;
    do {
        auto previous = found;
        auto candidate = &cache.table[index];
        auto entry = *candidate;
        if (entry) {
            if (entry->name == name) {
                found = candidate;
                remaining = 1;
            } else if (!found && entry == Cache_fd3e10::Tombstone()) {
                found = candidate;
            }
        } else {
            // An empty slot ends the search; a deleted entry passed on the way is preferred.
            found = candidate;
            remaining = 1;
            if (previous) {
                found = previous;
            }
        }
        index = (5 * index + 1) & mask;
    } while (--remaining);
    return found;
}

// Tells whether one of the resource locations has the file; the shared cursor class does not declare this search.
bool HasFile_ec8eb0(BSResource::LocationCursor* cursor, const BSResource::ID* name);  // callee at 0xec8eb0

bool GetDBID_fd3e10(const char* file, BSResource::ID& result);  // compared: 0xfd3e10

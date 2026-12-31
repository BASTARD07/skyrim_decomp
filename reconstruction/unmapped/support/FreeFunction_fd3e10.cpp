// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0xfd3e10 GetDBID_fd3e10
// Adapted bodies: none
#include "FreeFunction_fd3e10.h"

// Return the texture identifier when the cache or the resource locations know its path.
bool GetDBID_fd3e10(const char* file, BSResource::ID& result)
{
    bool found = false;
    TexturePath path;
    path.name = PrepareTexturePath(path.buffer, sizeof(path.buffer), file, g_textureFolder);
    TextureFileID name(path.name);
    auto& cache = g_textureDatabase->cache;
    constexpr std::uint32_t kMissing = 0x60000000;
    std::uint32_t state = kMissing;
    long current = cache.ctrl;
    for (;;) {
        const long expected = current & Cache_fd3e10::kReaderMask;
        // Atomically register a reader only while no writer holds the cache.
        current = _InterlockedCompareExchange(&cache.ctrl, expected + 1, expected);
        if (current == expected) {
            break;
        }
    }
    auto slot = Probe_fd3e10(cache, name);
    if (slot) {
        auto entry = *slot;
        if (entry && entry != Cache_fd3e10::Tombstone() && entry->name == name) {
            state = entry->ctrl & TextureCacheEntry::kStateMask;
        }
    }
    // Other readers may leave concurrently.
    _InterlockedDecrement(&cache.ctrl);
    // Complete the cache access before consulting the resource locations.
    _mm_mfence();

    if (state == kMissing) {
        BSResource::LockedLocationCursor locations;
        if (HasFile_ec8eb0(&locations.cursor, &name)) {
            state = TextureCacheEntry::kStateNew;
        }
    }
    if (state != kMissing) {
        result.dir = name.dir;
        const std::uint64_t key = name.FileKey();
        result.file = static_cast<std::uint32_t>(key);
        result.ext = static_cast<std::uint32_t>(key >> 32);
        found = true;
    }
    return found;
}

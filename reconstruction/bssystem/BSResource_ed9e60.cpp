// Source exposure: mixed (CrashLogger PDB declarations; pinned-image observations).
// Code origin: original reconstruction from CrashLogger PDB declarations and pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// 0xed9e60 BSResource::CacheDrive::DoDelete
// Adapted bodies: none
#include "BSResource_ed9e60.h"

std::uint32_t BSResource::CacheDrive::DoDelete(const char* a_name)
{
    std::uint32_t err = 1;
    std::uint32_t remaining = count;
    CacheEntry* entry = entries;
    while (remaining-- != 0 && err != 0) {
        err = entry->DoDelete(a_name);
        ++entry;
    }
    return err;
}

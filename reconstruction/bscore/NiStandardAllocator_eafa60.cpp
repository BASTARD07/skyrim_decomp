// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeafa60 NiStandardAllocator::TrackAllocate_140C26F60
// CI hash: 0xeafa60 ?TrackAllocate_140C26F60@NiStandardAllocator@@QEAAPEAXPEA_KPEA_NI@Z
// Adapted bodies: none
#include "NiStandardAllocator_eafa60.h"

#include <cstring>

// Allocates a zeroed block that the tracking knows of.
// BUG: original asks for a block twice unless the type is 13; the first one, without tracking, is lost.
void* NiStandardAllocator::TrackAllocate_140C26F60(std::size_t* a_size, bool* a_flag, std::uint32_t a_type)
{
    void* result = nullptr;
    if (a_type != 13) {
        std::size_t size = *a_size;
        if (g_state != 2) {
            LockFn(&g_lockObj, &g_state);
        }
        result = AllocFn(&g_lockObj, size, 0, false);
    }
    std::size_t size = *a_size;
    std::uint32_t flag = *a_flag;
    if (g_state != 2) {
        LockFn(&g_lockObj, &g_state);
    }
    result = AllocFn(&g_lockObj, size, flag, true);
    std::memset(result, 0, *a_size);
    return result;
}

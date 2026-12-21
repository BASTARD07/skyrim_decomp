// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeae990 NiInitOptions::NiInitOptions
// Adapted bodies: none
#include "NiInitOptions_eae990.h"

NiInitOptions::NiInitOptions()
{
    if (g_niMemInitState != 2) {
        g_niMemManager.Init(&g_niMemInitState);
    }
    void* mem = g_niMemManager.Alloc(sizeof(NiAllocatorBase), 0, 0);
    if (mem != nullptr) {
        m_allocator = ::new (mem) NiAllocatorBase();
    } else {
        m_allocator = nullptr;
    }
    m_ownsAllocator = true;
}

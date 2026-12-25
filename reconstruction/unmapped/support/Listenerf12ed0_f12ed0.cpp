// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf12ed0 Listenerf12ed0::Unregister
// CI hash: 0xf12ed0 ?Unregister@Listenerf12ed0@@QEAAXPEAX@Z
// Adapted bodies: none
#include "Listenerf12ed0_f12ed0.h"

// The list is locked during that. A listener that is not in the list stays out of it.
void Listenerf12ed0::Unregister(void* /* a_unused */)
{
    EnterCriticalSection(&g_lock331db00);
    for (std::uint32_t i = 0; i < g_listeners20cf180.size; ++i) {
        if (g_listeners20cf180.data[i].ptr == this) {
            g_listeners20cf180.RemoveAt(i);
            break;
        }
    }
    LeaveCriticalSection(&g_lock331db00);
}

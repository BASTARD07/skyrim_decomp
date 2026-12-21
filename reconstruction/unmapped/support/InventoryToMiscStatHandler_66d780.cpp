// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x66d780 InventoryToMiscStatHandler::vfunc_1
// Adapted bodies: none
#include "InventoryToMiscStatHandler_66d780.h"

// Checks the event target and default object 3, updates the handler, and reports any positive count delta.
std::uint32_t InventoryToMiscStatHandler::vfunc_1(const Event66d780* a_event)
{
    if (!a_event->ptr00 || a_event->ptr00 != g_target31df300 || !a_event->ptr08) {
        return 0u;
    }
    void* obj = a_event->ptr08->ptr00;
    if (obj && obj == GetDefaultObject(3u)) {
        Function66f5f0();
        const std::int32_t current = a_event->count10;
        const std::int32_t previous = a_event->count14;
        if (current > previous) {
            Function24a230(&g_target31a5040, current - previous);
        }
    }
    return 0u;
}

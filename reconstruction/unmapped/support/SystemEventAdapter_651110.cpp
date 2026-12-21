// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x651110 SystemEventAdapter::ProcessEvent
// Adapted bodies: none
#include "SystemEventAdapter_651110.h"

// Handles system lifecycle events by toggling suspension state or notifying the system handler.
std::uint32_t SystemEventAdapter::ProcessEvent(const SystemEvent* a_event, void* a_eventSource)
{
    (void)a_eventSource;
    switch (a_event->eventType) {
    case 1:
    case 2:
        g_systemHandler->OnSystemActivate();
        handled = true;
        break;
    case 7:
        g_systemState->isSuspended = true;
        g_systemHandler->SetSuspended(true);
        handled = true;
        break;
    case 8:
        g_systemState->isSuspended = false;
        g_systemHandler->SetSuspended(false);
        break;
    default:
        break;
    }
    return 0;
}

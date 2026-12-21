// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdb8f50 GASAsBroadcaster::BroadcastMessage
// Adapted bodies: none
#include "GASAsBroadcaster_db8f50.h"

bool GASAsBroadcaster::BroadcastMessage(void* a_env, void* a_broadcaster, const void* a_eventName, std::uint32_t a_argCount, std::uint32_t a_firstArgBottomIndex)
{
    if (!a_broadcaster) {
        return false;
    }

    MessageVisitor visitor(a_argCount, a_firstArgBottomIndex);
    VisitListeners(a_env, a_broadcaster, a_eventName, &visitor);
    return true;
}

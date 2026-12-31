// Source exposure: mixed (community declarations and marketplace types from the project headers, the pinned image listing).
// Code origin: original registration using the shared marketplace and string declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15c2860 Function15c2860
// Adapted bodies: none
#include "FreeFunction_15c2860.h"

// Clear the names and replace the handler for marketplace event 11.
void Function15c2860()
{
    constexpr auto kNamesEvent = static_cast<MarketplaceEvent::MARKETPLACE_EVENT_TYPE>(11);
    constexpr std::uint32_t kHandlerPriority = 2;

    g_enabler_15c2860.Reset();
    g_names369ad70.clear();
    MakeEnabler_15c2860(kNamesEvent, &OnEvent_15c2640, kHandlerPriority).Swap(g_enabler_15c2860);
}

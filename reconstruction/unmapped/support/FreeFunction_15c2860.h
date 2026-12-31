// Source exposure: mixed (community declarations and marketplace types from the project headers; FNV sibling, only as the resemblance named below; the pinned image listing).
// Code origin: original registration using the shared marketplace and string declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function15c2860, OnEvent_15c2640, g_enabler_15c2860, a_event, a_details, a_result, a_type, a_handler, a_priority, a_first, a_last, EnablerBlock_15c2860, EnablerPointer_15c2860, MakeEnabler_15c2860, kNamesEvent, kHandlerPriority: GUESS(low)
// MarketplaceEvent, make_EventHandlerEnabler, MARKETPLACE_EVENT_TYPE, MARKETPLACE_REQUEST_RESULT, MarketplaceEventDetail, EventHandler: from unmapped/support/EventHandlerEnabler_12ac00.h, labelled there
// g_names369ad70: from bscore/BSString_7940.h, labelled there. BSString: from bscore/BSString_9a840.h, labelled there
// SharedRef15e1fb0, Reset, Swap: from unmapped/support/FreeFunction_15e1fb0.h, labelled there. Callee117ce0: from unmapped/support/Obj118750.h, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/speedtree/indexedgeometry_ob1_variant.cpp:2978 resembles vector::_Destroy (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports vector::_Destroy as similar to momusdigital/fnv_decomp@2b07cb3e src/speedtree/indexedgeometry_ob1_variant.cpp:2978 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
#pragma once

#include "bscore/BSString_7940.h"
#include "EventHandlerEnabler_12ac00.h"
#include "FreeFunction_15e1fb0.h"
#include "Obj118750.h"

#include <memory>
#include <vector>

// The string vector releases its range through the shared string destruction routine.
template <>
inline void std::vector<BSString>::_Destroy(BSString* a_first, BSString* a_last)
{
    Callee117ce0(a_first, a_last);
}

using EnablerPointer_15c2860 = SharedRef15e1fb0;
using EnablerBlock_15c2860 = std::_Ref_count_obj<MarketplaceEvent::make_EventHandlerEnabler>;  // constructor at 0x12af60

// Create a shared registration for one marketplace callback.
inline EnablerPointer_15c2860 MakeEnabler_15c2860(
    MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_type, MarketplaceEvent::EventHandler a_handler, std::uint32_t a_priority)
{
    return EnablerPointer_15c2860(new EnablerBlock_15c2860(a_type, a_handler, a_priority));
}

extern EnablerPointer_15c2860 g_enabler_15c2860;  // data at 0x369ad88

void OnEvent_15c2640(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
    std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result);  // callee at 0x15c2640

void Function15c2860();  // compared: 0x15c2860

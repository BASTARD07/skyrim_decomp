// Source exposure: mixed (the listing and the run-time type information of the pinned image; what is labelled there in the included reconstruction/bscore/BSTArray_3aa130.h and reconstruction/bscore/BSTScatterTableHeapAllocator_14c9830.h; of which no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// 0x15d3ed0 MarketplaceHandlers_15d3ed0::AddHandlers
// CI hash: 0x15d3ed0 ?AddHandlers@MarketplaceHandlers_15d3ed0@@QEAAXXZ
// Handler_15d24b0, a_details, a_result, a_type, a_enabler, Handler_15d24e0, Handler_15d2690, Handler_15d26a0, Handler_15d27e0, add: GUESS(low)
// Adapted bodies: none.
#include "EventHandlerEnabler_15d3ed0.h"

#include <utility>

using namespace MarketplaceEvent;

// The handlers, each for the events it is registered for below.
void Handler_15d24b0(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15d24b0
void Handler_15d24e0(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15d24e0
void Handler_15d2690(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15d2690
void Handler_15d26a0(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15d26a0
void Handler_15d27e0(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15d27e0

// Registers the handlers of nineteen events and keeps their enablers in the list.
void MarketplaceHandlers_15d3ed0::AddHandlers()
{
    // NOTE: original keeps the owner although the list is static: the function stores the pointer it is called with and never reads it.
    const auto add = [this](EnablerPointer&& a_enabler) { enablers.push_back(std::move(a_enabler)); };

    add(MakeEnabler(kEvent37, Handler_15d27e0, 0));
    add(MakeEnabler(kEvent38, Handler_15d27e0, 0));
    add(MakeEnabler(kEvent39, Handler_15d27e0, 0));
    add(MakeEnabler(kEvent40, Handler_15d27e0, 0));
    add(MakeEnabler(kEvent41, Handler_15d27e0, 0));
    add(MakeEnabler(kEvent42, Handler_15d27e0, 0));
    add(MakeEnabler(kEvent43, Handler_15d27e0, 0));
    add(MakeEnabler(kEvent44, Handler_15d27e0, 0));
    add(MakeEnabler(kEvent45, Handler_15d27e0, 0));
    add(MakeEnabler(kEvent47, Handler_15d27e0, 0));
    add(MakeEnabler(kEvent48, Handler_15d27e0, 0));
    add(MakeEnabler(kEvent49, Handler_15d27e0, 0));
    add(MakeEnabler(kEvent50, Handler_15d27e0, 0));
    add(MakeEnabler(kEvent51, Handler_15d27e0, 0));
    add(MakeEnabler(kEvent3, Handler_15d26a0, 0));
    add(MakeEnabler(kEvent5, Handler_15d26a0, 0));
    add(MakeEnabler(kEvent63, Handler_15d24e0, 0));
    add(MakeEnabler(kEvent64, Handler_15d24b0, 0));
    add(MakeEnabler(kEvent11, Handler_15d2690, 0));
}

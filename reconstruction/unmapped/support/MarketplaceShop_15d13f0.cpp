// Source exposure: mixed (the listing and the run-time type information of the pinned image; what is labelled there in the included reconstruction/unmapped/support/EventHandlerEnabler_15d3ed0.h, reconstruction/bscore/BSTArray_3aa130.h and reconstruction/bscore/BSTScatterTableHeapAllocator_14c9830.h; of which no text stands in this file; Fallout 4 sibling, only the locations that the origin check reports).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x15d13f0 MarketplaceShop_15d13f0::Fill
// CI hash: 0x15d13f0 ?Fill@MarketplaceShop_15d13f0@@SAXXZ
// Handler_15ce9f0, Handler_15ceab0, Handler_15ceb00, Handler_15cebc0, Handler_15cec70, Handler_15cedf0, Handler_15cee20, Handler_15cee60, Handler_15ceeb0, Handler_15cef00, Handler_15cf150, Handler_15cf220, Handler_15cf290, Handler_15cf3c0, Handler_15cf770, a_type, a_details, a_result: GUESS(low)
// Adapted bodies: none.
#include "MarketplaceShop_15d13f0.h"

using namespace MarketplaceEvent;

// The handlers, each for the events it is registered for below.
void Handler_15ce9f0(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15ce9f0
void Handler_15ceab0(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15ceab0
void Handler_15ceb00(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15ceb00
void Handler_15cebc0(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15cebc0
void Handler_15cec70(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15cec70
void Handler_15cedf0(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15cedf0
void Handler_15cee20(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15cee20
void Handler_15cee60(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15cee60
void Handler_15ceeb0(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15ceeb0
void Handler_15cef00(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15cef00
void Handler_15cf150(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15cf150
void Handler_15cf220(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15cf220
void Handler_15cf290(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15cf290
void Handler_15cf3c0(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15cf3c0
void Handler_15cf770(MARKETPLACE_EVENT_TYPE a_type, std::vector<MarketplaceEventDetail>& a_details, MARKETPLACE_REQUEST_RESULT a_result);  // referent at 0x15cf770

// Releases what an earlier call has made, then registers twenty-seven handlers and makes eleven categories.
void MarketplaceShop_15d13f0::Fill()
{
    enablers.Clear();
    for (std::uint32_t index = 0; index < categories.iSize; ++index) {
        delete static_cast<MarketplaceCategory**>(categories.pBuffer)[index];
    }
    ClearArray(categories);

    enablers.push_back(MakeEnabler(kEvent35, Handler_15cf770, 2));
    enablers.push_back(MakeEnabler(kEvent36, Handler_15cf3c0, 2));
    enablers.push_back(MakeEnabler(kEvent37, Handler_15cf150, 2));
    enablers.push_back(MakeEnabler(kEvent38, Handler_15cf290, 2));
    enablers.push_back(MakeEnabler(kEvent39, Handler_15cf150, 2));
    enablers.push_back(MakeEnabler(kEvent40, Handler_15cef00, 2));
    enablers.push_back(MakeEnabler(kEvent41, Handler_15cef00, 2));
    enablers.push_back(MakeEnabler(kEvent42, Handler_15cef00, 2));
    enablers.push_back(MakeEnabler(kEvent43, Handler_15cf220, 2));
    enablers.push_back(MakeEnabler(kEvent44, Handler_15cf150, 2));
    enablers.push_back(MakeEnabler(kEvent45, Handler_15cef00, 2));
    enablers.push_back(MakeEnabler(kEvent46, Handler_15cef00, 2));
    enablers.push_back(MakeEnabler(kEvent47, Handler_15cef00, 2));
    enablers.push_back(MakeEnabler(kEvent48, Handler_15cef00, 2));
    enablers.push_back(MakeEnabler(kEvent49, Handler_15cef00, 2));
    enablers.push_back(MakeEnabler(kEvent50, Handler_15ceeb0, 2));
    enablers.push_back(MakeEnabler(kEvent51, Handler_15cee60, 2));
    enablers.push_back(MakeEnabler(kEvent52, Handler_15cee20, 2));
    enablers.push_back(MakeEnabler(kEvent26, Handler_15cedf0, 2));
    enablers.push_back(MakeEnabler(kEvent55, Handler_15cec70, 2));
    enablers.push_back(MakeEnabler(kEvent58, Handler_15cec70, 1));
    enablers.push_back(MakeEnabler(kEvent60, Handler_15cec70, 1));
    enablers.push_back(MakeEnabler(kEvent54, Handler_15cebc0, 1));
    enablers.push_back(MakeEnabler(kEvent2, Handler_15cebc0, 1));
    enablers.push_back(MakeEnabler(kEvent5, Handler_15ceb00, 1));
    enablers.push_back(MakeEnabler(kEvent24, Handler_15ceab0, 1));
    enablers.push_back(MakeEnabler(kEvent64, Handler_15ce9f0, 1));

    AddCategory(kText_1b5892c, 0, 46, true);
    AddCategory(kText_1b58938, 1, 47, true);
    AddCategory(kText_1b58948, 8, 55, true);
    AddCategory(kText_1b58960, 3, 48, true);
    AddCategory(kText_1b58540, 4, 49, false);
    AddCategory(kText_1b58530, 5, 51, true);
    AddCategory(kText_1b58978, 6, 53, true);
    AddCategory(kText_1b58980, 2, 52, true);
    AddCategory(kText_1b58990, 7, 54, true);
    AddCategory(kText_1b589a0, 9, 56, true)->unk58 = 40;
    AddCategory(kText_1b589b8, 10, 57, true)->unk58 = 40;
}

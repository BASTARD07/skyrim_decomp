// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1407b0 SearchResultsPage::dtor_deleting
// CI hash: 0x1407b0 ??_GSearchResultsPage@@UEAAPEAXI@Z
// Adapted bodies: none
#include "SearchResultsPage_1407b0.h"

// Releases the page widget and optional buffer through the memory manager before base teardown.
SearchResultsPage::~SearchResultsPage()
{
    ReleaseWidget1407b0(widget);
    if (buffer != nullptr) {
        ReleasePtr1407b0(buffer);
        buffer = nullptr;
    }
}

// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16128f0 SearchPage::ctor
// Adapted bodies: none
#include "SearchPage_16128f0.h"

// Constructs SearchPage with default base color, empty query and filter strings, default layout bounds, and -1 timer.
SearchPage::SearchPage()
    : SearchPageBase(0, 0, SearchPageColor(g_searchPageColor)),
      boundsX(1320.0f),
      boundsY(885.0f),
      boundsW(2520.0f),
      boundsH(1280.0f),
      timerE4(-1.0f)
{
}

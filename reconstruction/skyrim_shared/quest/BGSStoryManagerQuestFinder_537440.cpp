// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x537440 BGSStoryManagerQuestFinder::Revert
// Adapted bodies: none
#include "BGSStoryManagerQuestFinder_537440.h"

void BGSStoryManagerQuestFinder::Revert()
{
    currentCursorDepth = -1;
    count40 = 0;
    ptr48 = nullptr;
    ptr50 = nullptr;
    flag58 = false;
    flag59 = false;
    timer = nullptr;
    lastQuestParent = nullptr;
    cursorAncestry.Clear();
    map60.Clear();
    set90.Clear();
    queryID = 0;
}

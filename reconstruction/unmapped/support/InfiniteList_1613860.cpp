// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1613860 InfiniteList::InfiniteList
// Adapted bodies: none
#include "InfiniteList_1613860.h"

// Initializes the base UI element, list entry buffer, pagination fields, and default viewport bounds.
InfiniteList::InfiniteList(void* parent)
    : InfiniteListBase(parent, 0, ListRect{ 0.0f, 0.0f, 1.0f, 1.0f })
    , field20(0)
{
    maxVisible = 9;
    itemWidth = 640.0f;
    itemHeight = 750.0f;
    float scaledHeight = gListScaleBase + 1.0f;
    posX = 100.0f;
    posY = 100.0f;
    viewWidth = 3700.0f;
    viewHeight = scaledHeight * 2000.0f;
}

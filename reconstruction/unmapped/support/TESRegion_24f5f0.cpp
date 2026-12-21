// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x24f5f0 TESRegion::ClearData
// Adapted bodies: none
#include "TESRegion_24f5f0.h"

// Clears the region data list and drains and deletes every entry from the point-list chain.
void TESRegion::ClearData()
{
    if (dataList != nullptr)
    {
        dataList->Clear();
    }
    if (pointLists != nullptr)
    {
        while (RegionPointList* current = pointLists->item)
        {
            pointLists->PopFront();
            delete current;
        }
    }
}

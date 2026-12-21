// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x940040 StandardItemData::GetFavorite_140889DD0
// Adapted bodies: none
#include "StandardItemData_940040.h"

bool StandardItemData::GetFavorite_140889DD0()
{
    bool isFavorite = false;
    if (objDesc->IsFavorited() != nullptr) {
        isFavorite = true;
    }
    return isFavorite;
}

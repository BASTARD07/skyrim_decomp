// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c2b70 TESDataHandler::Function1c2b70
// Adapted bodies: none
#include "TESDataHandler_1c2b70.h"
#include "../../bscore/AutoMemContext.h"

void TESDataHandler::Function1c2b70()
{
    AutoMemContext memContext(0x62);
    if (regionDataManager) {
        regionDataManager->Function23dfb0();
    }
}

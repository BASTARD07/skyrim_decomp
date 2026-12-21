// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x545410 BSResourceID_QIsEmpty
// Adapted bodies: none
#include "FreeFunction_545410.h"

// Return true when all three resource identifier components are zero.
bool BSResourceID_QIsEmpty(const BSResource::ID* a_id)
{
    return a_id->GetFileKey() == 0 && a_id->dir == 0;
}

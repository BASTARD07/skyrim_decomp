// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2bf880 TESObjectCELL::sub_1402662B0
// Adapted bodies: none
#include "TESObjectCELL_2bf880.h"

// Returns true for exterior cells when the parent worldspace check passes or the queried cell flag bit is set.
bool TESObjectCELL::sub_1402662B0(std::int32_t a_bitIndex)
{
    bool result = false;
    if (!IsInteriorCell() && worldSpace != nullptr && worldSpace->Function30dd40())
    {
        result = true;
    }
    else if (!IsInteriorCell() && cellData != nullptr)
    {
        if ((cellData->flags20 & (1 << a_bitIndex)) != 0)
        {
            result = true;
        }
    }
    return result;
}

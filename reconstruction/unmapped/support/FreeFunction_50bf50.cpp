// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x50bf50 SetEntryFlag50bf50
// Adapted bodies: none
#include "FreeFunction_50bf50.h"

// Set or clear bit 0 of flagsF4 on every non-null target in a_list.
void SetEntryFlag50bf50(EntryList50bf50* a_list, bool a_enable)
{
    for (std::uint32_t i = 0; i < a_list->count; ++i)
    {
        EntryTarget50bf50* target = a_list->items[i]->target;
        if (target != nullptr)
        {
            if (a_enable)
            {
                target->flagsF4 |= kFlagBit0;
            }
            else
            {
                target->flagsF4 &= ~kFlagBit0;
            }
        }
    }
}

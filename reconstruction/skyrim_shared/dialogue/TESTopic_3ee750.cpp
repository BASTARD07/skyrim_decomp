// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ee750 TESTopic::Function3ee750
// Adapted bodies: none
#include "TESTopic_3ee750.h"

// Clears the first array slot holding the target entry, then refreshes every
// remaining entry with its index.
void TESTopic::Function3ee750(DialogueEntry* a_target)
{
    bool found = false;
    for (std::uint32_t i = 0; i < count50; ++i)
    {
        if (array48[i] == a_target)
        {
            array48[i] = nullptr;
            found = true;
            i = count50;
        }
    }
    if (!found)
    {
        return;
    }

    Function3f0100();

    for (std::uint16_t i = 0; i < count50; ++i)
    {
        DialogueEntry* entry = array48[i];
        if (entry != nullptr)
        {
            entry->Function3f2620(i);
        }
    }
}

// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x951150 MagicFavorites::RemoveFavorite
// Adapted bodies: none
#include "MagicFavorites_951150.h"

// Removes a form from the sorted favorited-spells list if present.
void MagicFavorites::RemoveFavorite(TESForm* a_form)
{
    std::uint32_t index = 0;
    std::uint32_t foundIndex = spells.FindSorted(a_form, index) ? index : 0xFFFFFFFFu;
    if (foundIndex != 0xFFFFFFFFu)
    {
        spells.EraseAt(foundIndex);
    }
}

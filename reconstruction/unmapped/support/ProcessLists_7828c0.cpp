// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7828c0 ProcessLists::GetCrimeByIndex
// Adapted bodies: none.
#include "ProcessLists_7828c0.h"

Crime* ProcessLists::GetCrimeByIndex(std::int32_t a_type, std::uint16_t a_index) const
{
    std::uint16_t current = 0;
    for (const CrimeListNode* node = crimeLists[a_type]; node && !node->Empty(); node = node->next) {
        if (current == a_index) {
            return node->item;
        }
        ++current;
    }
    return nullptr;
}

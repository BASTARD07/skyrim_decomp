// Source exposure: mixed (community headers; merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and the bodies of the array as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1893c0 ExtraMissingLinkedRefIDs::Function1893c0
// Adapted bodies: none
#include "ExtraMissingLinkedRefIDs_1893c0.h"

// Remembers the ID of a linked reference that is missing, with the keyword of the link.
void ExtraMissingLinkedRefIDs::Function1893c0(BGSKeyword* a_keyword, std::uint32_t a_linkedRefID)
{
    Entry entry;
    entry.keyword = a_keyword;
    entry.linkedRefID = a_linkedRefID;
    entries.push_back(entry);
}

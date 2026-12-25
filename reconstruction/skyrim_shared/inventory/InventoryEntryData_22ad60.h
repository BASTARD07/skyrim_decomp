// Source exposure: mixed (the pinned image listing; sibling sources; community headers; CrashLogger names; the executable's run-time type information).
// Code origin: adapted from the cited sibling bodies; layouts, the lock and the calls come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:414
// CountAndPruneEntries: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// InventoryEntryData, InventoryEntryData::object, extraLists, countDelta, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList, ExtraDataList: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSSimpleList_183090.h"
#include "skyrim_shared/extradata/ExtraDataList_2ff700.h"

class TESBoundObject;

class InventoryEntryData
{
public:
    std::int32_t CountAndPruneEntries();

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// Source exposure: mixed (community declarations through FreeFunction_11c7210.h; the project unit FreeFunction_11c7210; the pinned image listing).
// Code origin: the function follows the merged reconstruction/unmapped/support/FreeFunction_11c7210 of this project; the types come from its header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function11c74c0, Context_11c74c0, BuildItems, MergePair, SortTopLevel_11c74c0: GUESS(low)
// unk00, owner08, count10, count14: GUESS(low); the members follow Context_11c7210
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_11c7210.h"

// The second pair-merging pass: the same record layout as Context_11c7210, with its own item builder and merge step.
class Context_11c74c0
{
public:
    bool BuildItems(ScrapItems_11c7210& a_items);                               // callee at 0x11c6ca0
    void MergePair(ScoredItem_11c7210* a_first, ScoredItem_11c7210* a_second);  // callee at 0x11c6440

    std::uint64_t        unk00;    // 00
    TargetOwner_11c7210* owner08;  // 08
    std::uint32_t        count10;  // 10
    std::uint32_t        count14;  // 14
};
static_assert(offsetof(Context_11c74c0, count14) == 0x14, "Context_11c74c0::count14 offset");

bool Function11c74c0(Context_11c74c0* a_self);  // compared: 0x11c74c0

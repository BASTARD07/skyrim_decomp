// Source exposure: mixed (community headers, Fallout 4 sibling declarations and the pinned image listing).
// Code origin: existing declarations as labelled below. Optional initialization shared with BGSStandardSoundDef::InitSound.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/AI/TESCondition.cpp:172
// TESCondition, TESCondition::InitItem: SIBLING(fo4-private@1b765c70, author-permission)
// TESConditionItem::InitItem: GUESS(medium); name from the sibling call site
// TESCondition::head, TESConditionItem, TESConditionItem::next, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitItemIfPresent, a_conditions, a_owner: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class TESForm;

struct TESConditionItem
{
    void InitItem(TESForm* a_owner);

    TESConditionItem* next;  // 00
};

class TESCondition
{
public:
    void InitItem(TESForm* a_owner);

    // Initialize an optional condition list for its owner.
    static void InitItemIfPresent(TESCondition* a_conditions, TESForm* a_owner)
    {
        if (a_conditions) {
            a_conditions->InitItem(a_owner);
        }
    }

    TESConditionItem* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

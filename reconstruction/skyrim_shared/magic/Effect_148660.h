// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; permitted sibling game code, through conditions/TESCondition_4a6940.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the condition list comes from the included header.
// TESForm, TESForm::formFlags, kInitialized, Effect, Effect::conditions: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this function needs
// Effect::Function148660, IsInitialized, InitConditions, a_conditions, a_owner, unknown00, unknown08: GUESS(low)
// TESCondition, TESCondition::InitItem: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../conditions/TESCondition_4a6940.h"

class TESForm
{
public:
    static constexpr std::uint32_t kInitialized = 1u << 3;

    bool IsInitialized() const { return (formFlags & kInitialized) != 0; }

    virtual ~TESForm();

    std::uint8_t  unknown08[0x8];  // 08
    std::uint32_t formFlags;       // 10
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");

// One effect of a spell, potion or enchantment.
class Effect
{
public:
    void Function148660(TESForm* a_owner);  // compared: 0x148660

    // Resolves a condition list for its owner; does nothing without a list.
    static void InitConditions(TESCondition* a_conditions, TESForm* a_owner)
    {
        if (a_conditions) {
            a_conditions->InitItem(a_owner);
        }
    }

    std::uint8_t unknown00[0x20];  // 00
    TESCondition conditions;       // 20
};
static_assert(offsetof(Effect, conditions) == 0x20, "Effect::conditions offset");

// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formType, LEVELED_OBJECT, LEVELED_OBJECT::form, TESLeveledList::entries, TESLeveledList::numEntries: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLevItem: EXE_RTTI
// TESLevItem::Function272070, TESLevItem::unk00, TESLevItem::unk40, TESForm::unk00, LEVELED_OBJECT::unk08, a_formType, result, list, i: GUESS(low)
// form: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kLeveledItem: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;  // 1A
};

struct LEVELED_OBJECT
{
    TESForm*     form;       // 00
    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(LEVELED_OBJECT) == 0x18, "LEVELED_OBJECT size");

class TESLevItem
{
public:
    // The form type of a leveled item list.
    static constexpr std::uint8_t kLeveledItem = 0x35;

    // Returns whether every entry is of form type a_formType, looking through nested leveled item lists.
    bool Function272070(std::uint32_t a_formType);

    std::uint8_t    unk00[0x38];
    LEVELED_OBJECT* entries;     // 38
    std::uint8_t    unk40[0x2];  // 40
    std::uint8_t    numEntries;  // 42
};
static_assert(0x42 == offsetof(TESLevItem, numEntries), "the entry count sits at 42");

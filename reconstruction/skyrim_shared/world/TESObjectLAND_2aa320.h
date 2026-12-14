// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND, TESObjectLAND::BelongsInGroup, TESObjectLAND::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::BelongsInGroup, TESObjectCELL::BelongsInGroup, TESObjectCELL::FormIDMatchesWithoutIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL, TESObjectCELL::BelongsInGroup, TESObjectCELL::FormIDMatchesWithoutIndex: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FORM, FORM::form, FORM::flags, FORM::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_tes4RecordType: GUESS(low); a 32-bit record code, named as the tree's TESFile unit names that address
// unknown20, unknown38: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

// The 32-bit record code this method compares the group header against.
extern std::uint32_t g_tes4RecordType;

struct FORM
{
    std::uint32_t form;            // 00
    std::uint32_t length;          // 04
    std::uint32_t flags;           // 08
    std::uint32_t formID;          // 0C
    std::uint32_t versionControl;  // 10
    std::uint16_t formVersion;     // 14
    std::uint16_t vcVersion;       // 16
};
static_assert(sizeof(FORM) == 0x18, "FORM size");

// Partial stand-in for the parent cell: only the virtual dispatch slot and the ID test are used here.
class TESObjectCELL : public TESForm
{
public:
    bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) override;  // 30
    bool FormIDMatchesWithoutIndex(std::uint32_t a_id);
};

class TESObjectLAND : public TESForm
{
public:
    bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) override;  // 30

    std::uint8_t unknown20[0x10];  // 20
    TESObjectCELL* parentCell;     // 30
    std::uint8_t unknown38[0x10];  // 38
};
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
static_assert(offsetof(TESObjectLAND, parentCell) == 0x30, "parentCell offset");

// Source exposure: mixed (community declarations; sibling declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPerkEntry397260, CheckConditionFilters, GetFunction, GetFunctionData, GetType, ClearData, InitItem, Load, SetParent, perkEntries, a_parent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPerk397260, AddPerkEntry, FindPlace, unk00, a_entry, a_entries, a_item: GUESS(low) STANDIN; the merged BGSPerk_3973b0.h has a plain view of the array
// Obj397550, Entry397550: from Obj397550.h, labelled there
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "Obj397550.h"

class BGSPerk397260;
class TESFile;

// One effect of a perk. The first five slots, among them the order used by the comparison, are in the included view.
struct BGSPerkEntry397260 : public Entry397550
{
    virtual void ClearData();                         // 05
    virtual void InitItem(TESFile* a_owner);          // 06
    virtual bool Load(TESFile* a_file);               // 07
    virtual void SetParent(BGSPerk397260* a_parent);  // 08
};

using PerkEntryArray397260 = BSTArray<BGSPerkEntry397260*, BSTArrayHeapAllocator>;

// The index of an equal entry, or the index where the entry belongs in the sorted array.
inline std::uint32_t FindPlace(PerkEntryArray397260& a_entries, const BGSPerkEntry397260* a_item)
{
    std::uint32_t place = BSTArrayBase::kNoIndex;
    if (a_entries.QSize() == 0) {
        place = 0;
    } else {
        std::int32_t low = 0;
        std::int32_t high = static_cast<std::int32_t>(a_entries.QSize()) - 1;
        while (low <= high && place == BSTArrayBase::kNoIndex) {
            const std::int32_t middle = low + ((high - low) >> 1);
            const std::int32_t order = Obj397550::Compare(a_item, a_entries[static_cast<std::uint32_t>(middle)]);
            if (order > 0) {
                low = middle + 1;
            } else if (order < 0) {
                high = middle - 1;
            } else {
                place = middle;
            }
        }
        if (place == BSTArrayBase::kNoIndex) {
            place = low;
        }
    }
    return place;
}

class BGSPerk397260
{
public:
    // Adds an entry at its sorted place; false when it is null, or already there.
    bool AddPerkEntry(BGSPerkEntry397260* a_entry);  // compared: 0x397260

    std::uint8_t         unk00[0x60];  // 00
    PerkEntryArray397260 perkEntries;  // 60
};
static_assert(offsetof(BGSPerk397260, perkEntries) == 0x60, "perkEntries offset");

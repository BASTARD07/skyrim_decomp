// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through BSTArray_3aa130.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the bodies named under "Adapted bodies" are adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, MagicFavorites: EXE_RTTI STANDIN; only what these functions need is declared
// FormArrayTail, FormArray: GUESS(low) STANDIN; only what these functions need is declared
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicFavorites::SetFavorite: CRASHLOGGER_PDB(59818@2026.10.24)
// kSpell, kShout, unk00, InsertSlot, kNoIndex, Contains, GetData, Compare, GetSortedIndex, InsertSorted: GUESS(low); offsets and sizes are from the listing
// spells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Compare, GetSortedIndex: the steps are those of BSTArray::Compare and BSTArray::FindSorted in skyrim_shared/magic/MagicFavorites_951150.h, labelled there
// Adapted bodies: FormArray::Compare and FormArray::GetSortedIndex from skyrim_shared/magic/MagicFavorites_951150.h of this project.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3aa130.h"

class TESForm
{
public:
    static constexpr std::uint8_t kSpell = 0x16;
    static constexpr std::uint8_t kShout = 0x77;

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

// The count of an array, with the step that makes a gap.
class FormArrayTail : public BSTArrayBase
{
public:
    bool InsertSlot(const IAllocatorFunctor& a_allocator, void* a_data, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_itemSize);  // callee at 0xce0ab0
};

// The favourites, sorted by address.
class FormArray : public BSTArrayHeapAllocator, public FormArrayTail
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // noexcept: the target's exception data has no state change at this call
    bool Contains(TESForm* const& a_form) const noexcept;  // callee at 0x951ab0
    TESForm** GetData() const { return static_cast<TESForm**>(pBuffer); }
    static std::int32_t Compare(TESForm* const& a_left, TESForm* const& a_right)
    {
        if (a_left > a_right) {
            return 1;
        }
        return a_left < a_right ? -1 : 0;
    }
    // Where the form is, or where it belongs.
    std::uint32_t GetSortedIndex(TESForm* const& a_form) const
    {
        std::uint32_t found = kNoIndex;
        std::uint32_t total = iSize;
        if (total == 0) {
            found = 0;
        } else {
            std::int32_t low = 0;
            std::int32_t high = static_cast<std::int32_t>(total) - 1;
            while (low <= high && found == kNoIndex) {
                const std::uint32_t   middle = low + ((high - low) >> 1);
                TESForm* const* const entry = GetData() + middle;
                const std::int32_t    order = Compare(a_form, *entry);
                if (order < 0) {
                    high = middle - 1;
                } else if (order == 0) {
                    found = middle;
                } else {
                    low = middle + 1;
                }
            }
            if (found == kNoIndex) {
                found = low;
            }
        }
        return found;
    }
    // Adds the form at its place.
    void InsertSorted(TESForm* const& a_form)
    {
        const std::uint32_t index = GetSortedIndex(a_form);
        if (index == kNoIndex) {
            return;
        }
        if (InsertSlot(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), pBuffer, iAllocSize, index, sizeof(TESForm*))) {
            GetData()[index] = a_form;
        }
    }
};

class MagicFavorites
{
public:
    void SetFavorite(TESForm* a_form);

    std::uint8_t unk00[0x10];  // 00
    FormArray    spells;       // 10
};

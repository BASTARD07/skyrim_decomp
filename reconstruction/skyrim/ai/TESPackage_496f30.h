// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::AddChange, TESForm::RemoveChange, TESForm::formID, TESPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view with the slots and members this function uses
// TESDataHandler::IsTemporaryFormID, g_dataHandler219ded8: GUESS(low); the names the matched units 0x1c3680 and bsmain/TES_1a3a00 use
// TESForm::Slot00 to TESForm::Slot09, TESForm::unk08, TESForm::unk18, TESPackage::Function496f30, TESPackage::packFlags, kPackFlag16, kChangeFlag30: GUESS(low)
// a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class TESDataHandler
{
public:
    // Returns whether the form id lies in the range of forms created at run time.
    bool IsTemporaryFormID(std::uint32_t a_formID);
};

extern TESDataHandler* g_dataHandler219ded8;

class TESForm
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);     // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags);  // 0B

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(0x14 == offsetof(TESForm, formID), "the form id sits at 14");

class TESPackage : public TESForm
{
public:
    // The package flag this function sets or clears.
    static constexpr std::uint32_t kPackFlag16 = 1u << 16;
    // The change flag recorded for a package whose flags changed.
    static constexpr std::uint32_t kChangeFlag30 = 1u << 30;

    // Sets or clears package flag 16 and, for a form loaded from a file, records or drops change flag 30.
    void Function496f30(bool a_set);

    std::uint32_t packFlags;  // 20
};
static_assert(0x20 == offsetof(TESPackage, packFlags), "the package flags sit at 20");

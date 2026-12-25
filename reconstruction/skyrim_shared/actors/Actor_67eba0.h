// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::CalculateSellsBuysObject and BGSKeywordForm::ForEachKeyword, from the Fallout 4 bodies cited below; Actor::GetVendorFaction, from CommonLibSSE-NG src/RE/A/Actor.cpp (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_e_o2.cpp:987
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_3_f2.cpp:69
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409d0000_a_o2.cpp:884
// Actor::CalculateSellsBuysObject, object, stolen, buying, ignoreStolenRestrictions, ignoreKeywords, VendorKeywordVisitor, VendorKeywordVisitor::matches, arFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, Actor::vendorFaction, Actor::CalculateCurrentVendorFaction, Actor::GetVendorFaction, TESForm, TESForm::formType, TESBoundObject, BGSListForm, BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESFaction, TESFaction::vendorData, FACTION_VENDOR_DATA, FACTION_VENDOR_DATA::vendorValues, FACTION_VENDOR_DATA::vendorSellBuyList, FACTION_VENDOR_DATA_VALUES, FACTION_VENDOR_DATA_VALUES::startHour, FACTION_VENDOR_DATA_VALUES::endHour, FACTION_VENDOR_DATA_VALUES::locationRadius, FACTION_VENDOR_DATA_VALUES::buysStolen, FACTION_VENDOR_DATA_VALUES::notBuySell, FACTION_VENDOR_DATA_VALUES::buysNonStolen: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSKeywordForm, BGSKeywordForm::InitializeDataComponent, BGSKeywordForm::ClearDataComponent, BGSKeywordForm::CopyComponent, BGSKeywordForm::HasKeyword, BGSKeywordForm::GetDefaultKeyword, BGSKeywordForm::ForEachKeyword, BGSKeywordForm::keywords, BGSKeywordForm::numKeywords, BSContainer, BSContainer::ForEachResult, kContinue, kStop, a_rhs, a_keyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetKeywordForm: CRASHLOGGER_PDB(59818@2026.10.24)
// Function320140, a_list, a_form: GUESS(low); as in the merged unit skyrim_shared/conditions/ConditionFunctions_338d20.h, an index that is negative when the form is absent
// VendorKeywordVisitor::list, kKeyFormType, unk000, unk08, unk0B, unk0C, unk10, unk1B, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../declarations/BaseFormComponent.h"

class Actor;
class BGSKeyword;
class BGSKeywordForm;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    BGSKeywordForm* GetKeywordForm();  // callee at 0x1d8a50

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

constexpr std::uint8_t kKeyFormType = 0x2D;

class TESBoundObject : public TESForm
{
};

class BGSListForm : public TESForm
{
};

std::int32_t Function320140(BGSListForm* a_list, const BGSKeyword* a_form);  // compared callee: 0x320140

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

class BGSKeywordForm : public BaseFormComponent
{
public:
    ~BGSKeywordForm() override;                                         // 00
    void                InitializeDataComponent() override;             // 01
    void                ClearDataComponent() override;                  // 02
    void                CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual bool        HasKeyword(const BGSKeyword* a_keyword) const;  // 04
    virtual BGSKeyword* GetDefaultKeyword() const;                      // 05

    // Shows the functor each keyword until it asks to stop, and then the default keyword.
    template <class Functor>
    void ForEachKeyword(const Functor& arFunctor) const
    {
        for (std::uint32_t index = 0; index < numKeywords; ++index) {
            if (arFunctor(keywords[index]) == BSContainer::ForEachResult::kStop) {
                index = numKeywords;
            }
        }
        BGSKeyword* const defaultKeyword = GetDefaultKeyword();
        if (defaultKeyword) {
            arFunctor(defaultKeyword);
        }
    }

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};
static_assert(offsetof(BGSKeywordForm, numKeywords) == 0x10, "BGSKeywordForm::numKeywords offset");

struct FACTION_VENDOR_DATA_VALUES
{
    std::uint16_t startHour;       // 0
    std::uint16_t endHour;         // 2
    std::uint32_t locationRadius;  // 4
    bool          buysStolen;      // 8
    bool          notBuySell;      // 9
    bool          buysNonStolen;   // A
    std::uint8_t  unk0B;           // B
};
static_assert(sizeof(FACTION_VENDOR_DATA_VALUES) == 0x0C, "FACTION_VENDOR_DATA_VALUES size");

struct FACTION_VENDOR_DATA
{
    FACTION_VENDOR_DATA_VALUES vendorValues;       // 00
    std::uint32_t              unk0C;              // 0C
    std::uint8_t               unk10[0x10];        // 10
    BGSListForm*               vendorSellBuyList;  // 20
};
static_assert(offsetof(FACTION_VENDOR_DATA, vendorSellBuyList) == 0x20, "FACTION_VENDOR_DATA::vendorSellBuyList offset");

class TESFaction : public TESForm
{
public:
    std::uint8_t        unk20[0x88];  // 20
    FACTION_VENDOR_DATA vendorData;   // A8
};
static_assert(offsetof(TESFaction, vendorData) == 0xA8, "TESFaction::vendorData offset");

class Actor
{
public:
    // Whether the actor's shop deals in the object.
    bool CalculateSellsBuysObject(
        TESBoundObject* object, bool stolen, bool buying, bool ignoreStolenRestrictions, bool ignoreKeywords);  // compared: 0x67eba0

    void CalculateCurrentVendorFaction();  // callee at 0x67ed10

    // The faction the actor trades for, looked up when it is not known yet.
    TESFaction* GetVendorFaction()
    {
        if (!vendorFaction) {
            CalculateCurrentVendorFaction();
        }
        return vendorFaction;
    }

    std::uint8_t unk000[0x168];  // 000
    TESFaction*  vendorFaction;  // 168
};
static_assert(offsetof(Actor, vendorFaction) == 0x168, "Actor::vendorFaction offset");

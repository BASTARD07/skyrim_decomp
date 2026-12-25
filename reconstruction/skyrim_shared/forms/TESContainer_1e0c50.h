// Source exposure: mixed (community declarations; sibling sources; solved units; the pinned image listing).
// Code origin: drafted from the pinned image listing; the same function in the sibling source below was compared afterwards and gave the names; layouts from the cited declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_f_o2.cpp:194
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_f_o2.cpp:365
// Base form: shared header skyrim_shared/forms/TESForm.h for TESForm, FormType and BaseFormComponent.
// TESContainer, TESBoundObject, TESObjectREFR, TESObjectREFR::data, OBJ_REFR, objectReference, TESObjectLIGH, TESObjectLIGH::data, TESObjectLIGH::CanBeCarried, OBJ_LIGH, time, radius, color, flags, TES_LIGHT_FLAGS, kCanCarry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kFormTypeScroll, kFormTypeArmor, kFormTypeBook, kFormTypeIngredient, kFormTypeLight, kFormTypeMisc, kFormTypeApparatus, kFormTypeWeapon, kFormTypeAmmo, kFormTypeKeyMaster, kFormTypeAlchemyItem, kFormTypeNote, kFormTypeConstructibleObject, kFormTypeSoulGem, kFormTypeLeveledItem: GUESS(low); the values and type names are those of the FormType list in CommonLibSSE-NG
// TESContainer::ContainerCanHoldForm, TESContainer::ContainerCanHoldType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_form, a_type, reference, canHold, TESObjectREFR::unk20, TESObjectLIGH::unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

constexpr FormType kFormTypeScroll = static_cast<FormType>(0x17);
constexpr FormType kFormTypeArmor = static_cast<FormType>(0x1A);
constexpr FormType kFormTypeBook = static_cast<FormType>(0x1B);
constexpr FormType kFormTypeIngredient = static_cast<FormType>(0x1E);
constexpr FormType kFormTypeLight = static_cast<FormType>(0x1F);
constexpr FormType kFormTypeMisc = static_cast<FormType>(0x20);
constexpr FormType kFormTypeApparatus = static_cast<FormType>(0x21);
constexpr FormType kFormTypeWeapon = static_cast<FormType>(0x29);
constexpr FormType kFormTypeAmmo = static_cast<FormType>(0x2A);
constexpr FormType kFormTypeKeyMaster = static_cast<FormType>(0x2D);
constexpr FormType kFormTypeAlchemyItem = static_cast<FormType>(0x2E);
constexpr FormType kFormTypeNote = static_cast<FormType>(0x30);
constexpr FormType kFormTypeConstructibleObject = static_cast<FormType>(0x31);
constexpr FormType kFormTypeSoulGem = static_cast<FormType>(0x34);
constexpr FormType kFormTypeLeveledItem = static_cast<FormType>(0x35);

class TESBoundObject : public TESForm
{
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

// Partial view: only the placed object is named.
class TESObjectREFR : public TESForm
{
public:
    std::uint64_t unk20[4];  // 20
    OBJ_REFR data;           // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

enum TES_LIGHT_FLAGS : std::uint32_t
{
    kCanCarry = 1 << 1,
};

struct OBJ_LIGH
{
    std::int32_t time;     // 00
    std::uint32_t radius;  // 04
    std::uint32_t color;   // 08
    std::uint32_t flags;   // 0C
};

// Partial view: only the start of the light data is named.
class TESObjectLIGH : public TESBoundObject
{
public:
    // Whether the light can be picked up.
    bool CanBeCarried() const { return (data.flags & TES_LIGHT_FLAGS::kCanCarry) != 0; }

    std::uint64_t unk20[24];  // 20
    OBJ_LIGH data;            // E0
};
static_assert(offsetof(TESObjectLIGH, data) == 0xE0, "TESObjectLIGH::data offset");

class TESContainer
{
public:
    // Whether a container can hold forms of a type at all; lights have a test of their own before this one.
    static bool ContainerCanHoldType(FormType a_type)
    {
        switch (a_type) {
        case kFormTypeScroll:
        case kFormTypeArmor:
        case kFormTypeBook:
        case kFormTypeIngredient:
        case kFormTypeLight:
        case kFormTypeMisc:
        case kFormTypeApparatus:
        case kFormTypeWeapon:
        case kFormTypeAmmo:
        case kFormTypeKeyMaster:
        case kFormTypeAlchemyItem:
        case kFormTypeNote:
        case kFormTypeConstructibleObject:
        case kFormTypeSoulGem:
        case kFormTypeLeveledItem:
            return true;
        default:
            return false;
        }
    }

    // Whether a container can hold a form, or the object a reference places.
    static bool ContainerCanHoldForm(TESForm* a_form);  // compared: 0x1e0c50
};

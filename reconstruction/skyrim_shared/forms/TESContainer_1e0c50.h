// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; solved units; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; the same function in the sibling source below was compared afterwards and gave the names; layouts from the cited declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_f_o2.cpp:194
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_f_o2.cpp:365
// TESObjectLIGH::data, TESObjectLIGH::CanBeCarried, OBJ_LIGH, time, radius, color, flags, TES_LIGHT_FLAGS, kCanCarry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kFormTypeScroll, kFormTypeArmor, kFormTypeBook, kFormTypeIngredient, kFormTypeLight, kFormTypeMisc, kFormTypeApparatus, kFormTypeWeapon, kFormTypeAmmo, kFormTypeKeyMaster, kFormTypeAlchemyItem, kFormTypeNote, kFormTypeConstructibleObject, kFormTypeSoulGem, kFormTypeLeveledItem: GUESS(low); the values and type names are those of the FormType list in CommonLibSSE-NG
// TESContainer::ContainerCanHoldForm, TESContainer::ContainerCanHoldType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_form, a_type, reference, canHold, TESObjectLIGH::unk20: GUESS(low)
// TESContainer, TESBoundObject, TESBoundAnimObject, TESObject, TESObjectLIGH: STANDIN EXE_RTTI; partial views
// TESForm, TESObjectREFR and their bases, FormType: declared and labelled in skyrim_shared/actors/Actor_675110.h and the headers it includes
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/Actor_675110.h"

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

// Partial views: only the bases are declared.
class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
};

class TESBoundAnimObject : public TESBoundObject
{
};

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

// Partial view: only its first base and the start of the light data are declared.
class TESObjectLIGH : public TESBoundAnimObject
{
public:
    // Whether the light can be picked up.
    bool CanBeCarried() const { return (data.flags & TES_LIGHT_FLAGS::kCanCarry) != 0; }

    std::uint64_t unk20[24];  // 20
    OBJ_LIGH data;            // E0
};
static_assert(offsetof(TESObjectLIGH, data) == 0xE0, "TESObjectLIGH::data offset");

class TESContainer : public BaseFormComponent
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

// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the accepted views in InventoryChanges.h beside this unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBipedObjectForm, BIPED_MODEL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the slot mask.
// BGSBipedObjectForm::bipedModelData, BIPED_MODEL::bipedObjectSlots: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject::GetBipedObjectForm: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callee at RVA 0x1d21c0 is matched elsewhere in this tree, the signature here is a local view.
// TESObjectWEAP::animationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the signed weapon-type byte the slot table is indexed with.
// InventoryEntryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the object pointer is read here.
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the form type byte of TESForm at offset 0x1A.
// InventoryEntryData::GetSlotMask, kLightFormType, kWeaponFormType, kAmmoFormType, kAmmoSlotMask, kWeaponTypeNone, kWeaponTypeCount: GUESS(low)
// gWeaponSlotMasks: GUESS(low); a table of ten 32-bit masks at RVA 0x207b1b0.
// TESObjectWEAP, BGSBipedObjectForm::vtable, BGSBipedObjectForm::bipedObjectSlots, TESObjectWEAP::unk00: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// TESForm: a local view of the engine base, carrying only the form type byte.
class TESForm
{
public:
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;  // 1A
    std::uint8_t pad1B[5];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// BGSBipedObjectForm: the biped component a bound object may carry.
struct BIPED_MODEL
{
    std::uint32_t bipedObjectSlots;  // 00
};

struct BGSBipedObjectForm
{
    void* vtable;          // 00
    BIPED_MODEL bipedModelData;  // 08
};
static_assert(offsetof(BGSBipedObjectForm, bipedModelData) == 0x08, "biped model offset");

class TESBoundObject : public TESForm
{
public:
    BGSBipedObjectForm* GetBipedObjectForm();
};

// TESObjectWEAP: only the signed weapon-type byte, at 0x19D.
class TESObjectWEAP
{
public:
    std::uint8_t unk00[0x19D];
    std::int8_t animationType;  // 19D
};
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "animationType offset");

// The form type values the dispatch tests, and the mask ammunition maps to.
constexpr std::uint8_t kLightFormType = 0x1F;
constexpr std::uint8_t kWeaponFormType = 0x29;
constexpr std::uint8_t kAmmoFormType = 0x2A;
constexpr std::uint32_t kAmmoSlotMask = 0x29;

// The bounds the weapon-type index is checked against.
constexpr std::int32_t kWeaponTypeNone = -1;
constexpr std::int32_t kWeaponTypeCount = 10;

// The biped slots a weapon type maps to.
extern const std::int32_t gWeaponSlotMasks[kWeaponTypeCount];

class InventoryEntryData
{
public:
    // Returns the biped slot mask of the entry's object: the biped component when it has one,
    // otherwise a mask derived from the form type.
    std::uint32_t GetSlotMask() const;

    TESBoundObject* object;          // 00
    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

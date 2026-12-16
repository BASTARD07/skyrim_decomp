// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSHandleRefObject::DecRefCount, NiPointer, NiPointer::get, NiPointer::operator->, BSPointerHandleSmartPointer, BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// TESForm, TESForm::formFlags, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESForm::unk14, TESForm::IsDeletedBit, TESForm::kDeletedShift: GUESS(low); the bit is the community headers' deleted record flag
// HandleManager17ebe0, HandleManager17ebe0::value_type, HandleManager17ebe0::GetSmartPointer, RefrPointer17ebe0: GUESS(low); the image looks the handle up through 0x17ebe0, not the 0x17ed00 lookup of the shared header's manager; the same stand-in as the unit skyrim_shared/pathfinding/Pathing_4d7130.h
// HandleOwner71fc90, HandleOwner71fc90::Function71fc90, HandleOwner71fc90::Function71ea00, HandleOwner71fc90::kSlotCount, HandleOwner71fc90::unk000, HandleOwner71fc90::handles, HandleOwner71fc90::active: GUESS(low); two direct callers, neither named
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"

class TESForm
{
public:
    // The bit of formFlags that marks a deleted form.
    static constexpr std::uint32_t kDeletedShift = 5;

    virtual ~TESForm();

    // True when the form is marked deleted.
    bool IsDeletedBit() const { return ((formFlags >> kDeletedShift) & 1) != 0; }

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0xC];  // 14
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm flags offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class HandleManager17ebe0
{
public:
    using value_type = TESObjectREFR;

    static bool GetSmartPointer(const ObjectRefHandle& a_handle, NiPointer<TESObjectREFR>& a_smartPointerOut);
};

using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0>;

class HandleOwner71fc90
{
public:
    static constexpr std::int32_t kSlotCount = 6;

    void Function71fc90();

    // Called once after any slot was cleared.
    void Function71ea00();

    std::uint8_t    unk000[0x140];        // 000
    ObjectRefHandle handles[kSlotCount];  // 140
    bool            active[kSlotCount];   // 158
};
static_assert(offsetof(HandleOwner71fc90, handles) == 0x140, "HandleOwner71fc90 handles offset");
static_assert(offsetof(HandleOwner71fc90, active) == 0x158, "HandleOwner71fc90 active offset");

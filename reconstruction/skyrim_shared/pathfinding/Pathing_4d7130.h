// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle::BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// Pathing: EXE_RTTI
// Pathing::Function4d7130, Pathing::unk00: GUESS(low); virtual slot 7, declared here as a plain member
// HandleManager17ebe0, HandleManager17ebe0::value_type, HandleManager17ebe0::GetSmartPointer, RefrPointer17ebe0: GUESS(low); the image looks the handle up through 0x17ebe0, not the 0x17ed00 lookup of the shared header's manager
// g_handle3230770, g_actor31df300: GUESS(low); the handle stored at RVA 0x3230770 and the actor pointer at RVA 0x31df300 that other units compare against
// TESForm, TESForm::formID, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESForm::unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleSmartPointer.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm formID offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

class HandleManager17ebe0
{
public:
    using value_type = TESObjectREFR;

    static bool GetSmartPointer(const ObjectRefHandle& a_handle, NiPointer<TESObjectREFR>& a_smartPointerOut);
};
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0>;

extern ObjectRefHandle g_handle3230770;
extern Actor*          g_actor31df300;

class Pathing
{
public:
    std::uint32_t Function4d7130() const;

    std::uint8_t unk00[0x8];  // 00
};

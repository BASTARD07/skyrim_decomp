// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle::BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// HandleOwner4a3550, HandleOwner4a3550::Function4a3550, HandleOwner4a3550::unk00, HandleOwner4a3550::unk08, HandleOwner4a3550::unk09, HandleOwner4a3550::handle: GUESS(low); the owning class is unknown and the function is declared as a member of a stand-in
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleSmartPointer.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class HandleOwner4a3550
{
public:
    TESObjectREFR* Function4a3550() const;

    std::uint8_t    unk00[0x8];  // 00
    bool            unk08;       // 08
    std::uint8_t    unk09[0x7];  // 09
    ObjectRefHandle handle;      // 10
};
static_assert(offsetof(HandleOwner4a3550, handle) == 0x10, "HandleOwner4a3550 handle offset");

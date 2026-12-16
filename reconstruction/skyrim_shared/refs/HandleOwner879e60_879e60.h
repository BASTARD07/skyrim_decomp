// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle::BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// HandleOwner879e60, HandleOwner879e60::Function879e60, HandleOwner879e60::handle, HandleOwner879e60::unk00: GUESS(low); the image stores the function in a combat behaviour tree node; the owning class is not known
// TESForm, TESObjectREFR, TESForm::formFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESForm::unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleSmartPointer.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0xC];  // 14
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm flags offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // kDeleted, kDisabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    enum : std::uint32_t
    {
        kDeleted = 1 << 5,
        kDisabled = 1 << 11
    };
};

// The object that holds the handle; only the handle is known.
class HandleOwner879e60
{
public:
    bool Function879e60() const;

    std::uint8_t    unk00[0x18];  // 00
    ObjectRefHandle handle;  // 18
};
static_assert(offsetof(HandleOwner879e60, handle) == 0x18, "HandleOwner879e60 handle offset");

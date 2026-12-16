// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle::BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// HandleOwner875b80, HandleOwner875b80::Function875b80, HandleOwner875b80::handle: GUESS(low); no caller or owning class is known; the frame shows the handle is reached through this, so the function is a member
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
class HandleOwner875b80
{
public:
    bool Function875b80() const;

    ObjectRefHandle handle;  // 00
};
static_assert(offsetof(HandleOwner875b80, handle) == 0x0, "HandleOwner875b80 handle offset");

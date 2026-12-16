// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle::BSPointerHandle, ObjectRefHandle, BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// TESForm, TESObjectREFR, TESObjectREFR::parentCell, TESObjectCELL, TESObjectCELL::GetOwner, a_set: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectCELL::Function2bf5c0, TESObjectCELL::Function2bf630: GUESS(low); the names the merged units TESObjectCELL.h and TESObjectCELL_2bf630.h give them
// Function191c00, UpdateOwnedCell191c00, a_handle, a_ref, a_cell, TESForm::unk08, TESObjectREFR::unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleSmartPointer.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL
{
public:
    // Returns the form that owns the cell, or null.
    TESForm* GetOwner();

    // Sets or clears one cell flag and marks the cell changed.
    void Function2bf5c0(bool a_set);

    void Function2bf630(bool a_enabled);
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR parentCell offset");

void Function191c00(const ObjectRefHandle& a_handle, TESObjectREFR* a_ref, bool a_set);

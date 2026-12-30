// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle::BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// Function1918a0, a_handle: GUESS(low); no class is known, so the function is free; it takes the handle by address and looks up a copy
// TESForm, TESObjectREFR, TESObjectREFR::parentCell, TESBoundObject, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// TESForm::unk08, TESObjectREFR::unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleSmartPointer.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class TESBoundObject;
class TESObjectCELL;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR parentCell offset");

// The cell of the reference a handle names, or null when the handle is empty.
TESObjectCELL* Function1918a0(const ObjectRefHandle& a_handle);

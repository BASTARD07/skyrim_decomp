// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle::BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// ObjectListItem: EXE_RTTI
// ObjectListItem::Unk01 to ObjectListItem::Unk03, ObjectListItem::GetHandle, ObjectListItem::Function451080, ObjectListItem::unk08, ObjectListItem::object, a_context: GUESS(low); slot 4 fills a handle from the argument, slot 5 is the compared function
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
// TESForm, TESObjectREFR, TESObjectREFR::data, OBJ_REFR::objectReference, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESObjectREFR::unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"
#include "../../skyrim_shared/refs/OBJ_REFR_2e1810.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR data offset");

class ObjectListItem
{
public:
    virtual ~ObjectListItem();                                      // 00
    virtual void            Unk01();                                // 01
    virtual void            Unk02();                                // 02
    virtual void            Unk03();                                // 03
    virtual ObjectRefHandle GetHandle(void* a_context) const;       // 04
    virtual TESBoundObject* Function451080(void* a_context) const;  // 05

    std::uint8_t    unk08[0x10];  // 08
    TESBoundObject* object;       // 18
};
static_assert(offsetof(ObjectListItem, object) == 0x18, "ObjectListItem object offset");

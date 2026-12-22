// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::extraList, ExtraDataList, ExtraDataList::GetByType, ExtraDataList::Add, BSExtraData, BSExtraData::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataType::kUnkB4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2f6800, ExtraUnkB4, ExtraUnkB4::object, AttachedObject, AttachedObject::Function1047f70, refCount: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "bscore/MemoryManager.h"
#include "declarations/TESForm.h"

enum class ExtraDataType : std::uint32_t
{
    kUnkB4 = 0xB4
};

class AttachedObject
{
public:
    void Function1047f70(void* a_arg, bool a_flag);

    void* vtable00;
    long refCount;  // 08
};

class BSExtraData
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();

    BSExtraData* next;  // 08
};

class ExtraUnkB4 : public BSExtraData
{
public:
    explicit ExtraUnkB4(AttachedObject* a_object) : object(a_object)
    {
        if (object) {
            // the count is shared across threads
            _InterlockedIncrement(&object->refCount);
        }
    }
    ~ExtraUnkB4() override;

    AttachedObject* object;  // 10
};
static_assert(sizeof(ExtraUnkB4) == 0x18, "allocation size");

class ExtraDataList
{
public:
    BSExtraData* GetByType(ExtraDataType a_type) const;
    BSExtraData* Add(BSExtraData* a_extra);

    std::uint8_t reserved00[0x20];
};

class TESObjectREFR : public TESForm
{
public:
    void Function2f6800(AttachedObject* a_object, void* a_arg);

    std::uint8_t reserved20[0x50];
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");

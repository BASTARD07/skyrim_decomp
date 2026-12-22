// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR::data, OBJ_REFR::objectReference, TESForm::formType, TESObjectREFR::extraList, ExtraDataList, BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::DecRefCount, NiPointer, NiPointer::reset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function301e10, TESObjectREFR::Function2e8660, ExtraDataList::SetRefHandle169f70, FormTypeCheck1e0bf0, LookupRefrByHandle17ebe0, RefrPointer17ebe0, AcquireRefrByHandle, g_invalidRefHandle219e55c, unk00, unk30, unk48, ObjectRefHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // The count is shared across threads.
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr long kRefCountMask = 0x3ff;
    volatile long refCount;  // 08
};

class TESForm
{
public:
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;  // 1A
};

// A reference handle; copies go through the copy constructor.
class ObjectRefHandle
{
public:
    ObjectRefHandle(const ObjectRefHandle& a_rhs) :
        native(a_rhs.native) {}

    std::uint32_t native;  // 00
};

class ExtraDataList
{
public:
    void SetRefHandle169f70(ObjectRefHandle a_handle);

    std::uint8_t unk00[0x18];
};

class TESObjectREFR;

template <class T>
class NiPointer
{
public:
    NiPointer() :
        ptr(nullptr) {}

    ~NiPointer()
    {
        if (ptr) {
            ptr->handleRefObject.DecRefCount();
        }
    }

    // Takes over an already counted object, releasing the one held before.
    void reset(T* a_counted)
    {
        if (ptr) {
            ptr->handleRefObject.DecRefCount();
        }
        ptr = a_counted;
    }

    T* ptr;
};

class TESObjectREFR
{
public:
    void  Function301e10(const ObjectRefHandle& a_handle);
    void* Function2e8660();

    std::uint8_t      unk00[0x20];      // 00
    BSHandleRefObject handleRefObject;  // 20
    std::uint8_t      unk30[0x10];      // 30
    TESForm*          objectReference;  // 40
    std::uint8_t      unk48[0x28];      // 48
    ExtraDataList     extraList;        // 70
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "base object offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra data list offset");

bool FormTypeCheck1e0bf0(std::uint8_t a_formType);
extern ObjectRefHandle g_invalidRefHandle219e55c;

// Takes a counted reference to the object a handle names; null for a stale handle.
TESObjectREFR* AcquireRefrByHandle(const ObjectRefHandle& a_handle);

// Resolves a handle into a smart pointer; it stays empty for a stale handle. The body is a stand-in that
// only shows the lookup keeps no copy of the output's address; it is not the image's body and is not compared.
// noinline: 0x17ebe0; a stand-in body for a call the original makes out of line
__declspec(noinline) inline void LookupRefrByHandle17ebe0(const ObjectRefHandle& a_handle, NiPointer<TESObjectREFR>& a_out)
{
    a_out.reset(AcquireRefrByHandle(a_handle));
}

// A smart pointer resolved from a handle when it is made.
class RefrPointer17ebe0 : public NiPointer<TESObjectREFR>
{
public:
    explicit RefrPointer17ebe0(const ObjectRefHandle& a_handle) { LookupRefrByHandle17ebe0(a_handle, *this); }
};

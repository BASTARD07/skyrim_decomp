// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESObjectREFR::extraList, ExtraDataList, BSSimpleList, BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function302a40, TESObjectREFR::Function302980, ExtraDataList::GetLinkedHandles, ReferenceHold, LookupReference, AcquireReference: GUESS(low) STANDIN
// BSHandleRefObject, DecRefCount, DeleteThis, NiPointer, ObjectRefHandle, NiPointer::reset, BSSimpleList::empty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Takes over an already counted object, releasing the one held before.
    void reset(T* a_counted)
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
        _ptr = a_counted;
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

private:
    T* _ptr;  // 00
};

struct ObjectRefHandle
{
    std::uint32_t _handle;  // 00
};

class TESObjectREFR;

// Takes a counted reference to the object a handle names; null for a stale handle.
TESObjectREFR* AcquireReference(const ObjectRefHandle& a_handle);

// Resolves a handle into a smart pointer; it stays empty for a stale handle. The body is a stand-in that
// only shows the lookup keeps no copy of the output's address; it is not the image's body and is not compared.
// noinline: 0x17ebe0; a stand-in body for a call the original makes out of line
__declspec(noinline) inline void LookupReference(const ObjectRefHandle& a_handle, NiPointer<TESObjectREFR>& a_out)
{
    a_out.reset(AcquireReference(a_handle));
}

// A smart pointer resolved from a handle when it is made.
class ReferenceHold : public NiPointer<TESObjectREFR>
{
public:
    explicit ReferenceHold(const ObjectRefHandle& a_handle) { LookupReference(a_handle, *this); }
};

template <class T>
struct BSSimpleList
{
    bool empty() const { return !next && !item; }

    T item;               // 00
    BSSimpleList* next;   // 08
};

class ExtraDataList
{
public:
    BSSimpleList<ObjectRefHandle*>* GetLinkedHandles() const;

    std::uint8_t reserved00[0x28];
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t reserved08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "form size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void Function302a40(bool a_flag);
    void Function302980(bool a_flag);

    std::uint8_t reserved30[0x40];
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");

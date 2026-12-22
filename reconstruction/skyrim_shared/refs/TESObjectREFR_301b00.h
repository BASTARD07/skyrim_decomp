// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formFlags, TESObjectREFR, TESObjectREFR::data, TESObjectREFR::extraList, OBJ_REFR, OBJ_REFR::objectReference, TESBoundObject, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, BSHandleRefObject::DeleteThis, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::refCount, ObjectRefHandle, ObjectRefHandle::get: GUESS(low)
// TESObjectREFR::Function301b00, HandleRecord, HandleRecord::Create, ExtraDataList::GetHandleRecord, ExtraDataList::AddHandleRecord, g_handleRecordBase3df240, g_handleRecordBase3df250, TestFlag, ReferencePointer301b00, ReferenceHold301b00, ReferenceHold301b00::Lookup, AcquireReference: GUESS(low) STANDIN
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

    long refCount;  // 08
    std::uint32_t reserved0C;
};

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    NiPointer(NiPointer&& a_rhs) : _ptr(a_rhs._ptr) { a_rhs._ptr = nullptr; }
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }

private:
    T* _ptr;  // 00
};

class TESObjectREFR;

class ObjectRefHandle
{
public:
    ObjectRefHandle(const ObjectRefHandle& a_rhs) : _handle(a_rhs._handle) {}

    NiPointer<TESObjectREFR> get() const;

    std::uint32_t _handle;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t reserved08[0x8];
    std::uint32_t formFlags;  // 10
    std::uint8_t reserved14[0xC];
};
static_assert(sizeof(TESForm) == 0x20, "form size");

class TESBoundObject : public TESForm
{
};

struct HandleRecord
{
    static HandleRecord* Create(ObjectRefHandle a_handle);
};

class ExtraDataList
{
public:
    HandleRecord* GetHandleRecord() const;
    void AddHandleRecord(HandleRecord* a_record);

    std::uint8_t reserved00[0x28];
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint8_t reserved08[0x18];
};

// The two base objects whose references carry the record.
extern TESBoundObject* g_handleRecordBase3df240;
extern TESBoundObject* g_handleRecordBase3df250;

inline bool TestFlag(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static HandleRecord* Function301b00(const ObjectRefHandle& a_handle);

    std::uint8_t reserved30[0x10];
    OBJ_REFR data;            // 40
    std::uint8_t reserved60[0x10];
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "base object offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");

// Takes a counted reference to the object a handle names.
TESObjectREFR* AcquireReference(const ObjectRefHandle& a_handle);

// Owns one counted reference and gives it back on scope exit; the reference is known to be live.
class ReferencePointer301b00
{
public:
    ReferencePointer301b00() : _ptr(nullptr) {}
    ~ReferencePointer301b00() { _ptr->DecRefCount(); }

    TESObjectREFR* operator->() const { return _ptr; }

protected:
    TESObjectREFR* _ptr;
};

// A reference pointer resolved from a handle when it is made.
class ReferenceHold301b00 : public ReferencePointer301b00
{
public:
    explicit ReferenceHold301b00(const ObjectRefHandle& a_handle) { Lookup(a_handle, *this); }

    // Resolves the handle into the hold. The body is a stand-in that only shows the lookup keeps no copy of
    // the output's address; it is not the image's body and is not compared.
    // noinline: 0x17ebe0; a stand-in body for a call the original makes out of line
    __declspec(noinline) static void Lookup(const ObjectRefHandle& a_handle, ReferenceHold301b00& a_out)
    {
        a_out._ptr = AcquireReference(a_handle);
    }
};

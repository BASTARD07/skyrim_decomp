// Source exposure: mixed (community declarations and the contributor-owned pack; Fallout 4 PDB symbols; CrashLogger PDB names).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESObjectCELL, ExtraDataList, BSHandleRefObject, DeleteThis, DecRefCount, NiPointer, BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::InitChildActivates: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// TESObjectREFR::ActivateRef, GetHandle, parentCell, extraList, ExtraDataList::HasType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActivateChild302bf0, LookupReferenceByHandle: GUESS(low)
// ExtraDataList::GetActivateChildren302bf0, ExtraDataList::GetActivateDelay302bf0, TESObjectCELL::AddActivating302bf0, AcquireReference302bf0, RefPointer302bf0, ActivateChild302bf0::delay, kActivateParentType302bf0, unk*, ObjectRefHandle: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESBoundObject;
class TESObjectREFR;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr long kRefCountMask = 0x3FF;

    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        ptr(nullptr) {}

    // Takes over an already counted object, releasing the one held before.
    void reset(T* a_counted)
    {
        if (ptr) {
            ptr->DecRefCount();
        }
        ptr = a_counted;
    }

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

struct ObjectRefHandle
{
    ObjectRefHandle() :
        native(0) {}

    std::uint32_t native;  // 00
};

struct ActivateChild302bf0
{
    ObjectRefHandle handle;  // 00
    float           delay;   // 04
};

template <class T>
struct BSSimpleList
{
    struct Node
    {
        T     item;  // 00
        Node* next;  // 08
    };
};

class ExtraDataList
{
public:
    static constexpr std::uint32_t kActivateParentType302bf0 = 2;

    BSSimpleList<ActivateChild302bf0*>::Node* GetActivateChildren302bf0();
    float                                     GetActivateDelay302bf0(TESObjectREFR* a_child);
    bool                                      HasType(std::uint32_t a_type) const;

    std::uint8_t unk00[0x18];  // 00
};

class TESObjectCELL
{
public:
    void AddActivating302bf0(const ObjectRefHandle& a_handle);
};

class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    void            InitChildActivates(TESObjectREFR* a_activator);
    bool            ActivateRef(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count, bool a_defaultProcessingOnly);
    ObjectRefHandle GetHandle();

    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x08];  // 68
    ExtraDataList  extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");

// Take a counted reference to the object a handle names; null when there is none.
TESObjectREFR* AcquireReference302bf0(const ObjectRefHandle& a_handle);

// The body below is a stand-in that only shows the call keeps no copy of the output's address;
// it is not the image's body and is not compared.
// noinline: 0x17ebe0; a stand-in body for a call the original makes out of line
__declspec(noinline) inline bool LookupReferenceByHandle(const ObjectRefHandle& a_handle, NiPointer<TESObjectREFR>& a_out)
{
    a_out.reset(AcquireReference302bf0(a_handle));
    return static_cast<bool>(a_out);
}

// A smart pointer resolved from a handle when it is made.
class RefPointer302bf0 : public NiPointer<TESObjectREFR>
{
public:
    explicit RefPointer302bf0(const ObjectRefHandle& a_handle) { LookupReferenceByHandle(a_handle, *this); }
};

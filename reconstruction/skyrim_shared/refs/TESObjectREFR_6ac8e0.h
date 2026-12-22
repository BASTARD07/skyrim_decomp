// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::GetCurrentLocation, TESObjectREFR::parentCell, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3, BGSLocation, BGSLocation::worldLocMarker, TESObjectCELL, TESWorldSpace, BSHandleRefObject, DeleteThis, DecRefCount, NiPointer, ObjectRefHandle, Actor, NiPointer::reset: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocation::worldLocMarker offset: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetWorldSpace: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::Function6ac8e0, Actor::Function677370, Actor::Function67fc60, LookupReferenceByHandle, AcquireReferenceByHandle, RefPointer6ac8e0, unk*: GUESS(low) STANDIN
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

    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Takes over an already counted object, releasing the one held before.
    void reset(T* a_counted)
    {
        if (ptr) {
            ptr->DecRefCount();
        }
        ptr = a_counted;
    }

    T* get() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

struct ObjectRefHandle
{
    std::uint32_t native;  // 00
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESObjectCELL;
class TESWorldSpace;

class BGSLocation
{
public:
    std::uint8_t    unk00[0x68];
    ObjectRefHandle worldLocMarker;  // 68
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};

struct OBJ_REFR
{
    void*    objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};

class Actor;

class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    bool           Function6ac8e0(Actor* a_actor);
    BGSLocation*   GetCurrentLocation() const;
    TESWorldSpace* GetWorldSpace() const;

    std::uint8_t   unk30[0x10];  // 30
    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parentCell offset");

class Actor
{
public:
    void Function677370(const NiPoint3& a_position, float a_angleZ, float a_unk, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, bool a_unk2);
    void Function67fc60();
};

// Takes a counted reference to the object a handle names; null for a stale handle.
TESObjectREFR* AcquireReferenceByHandle(const ObjectRefHandle& a_handle);

// Resolves a handle into a smart pointer. The body is a stand-in that only shows the lookup keeps no copy
// of the output's address; it is not the image's body and is not compared.
// noinline: 0x17ed00; a stand-in body for a call the original makes out of line
__declspec(noinline) inline bool LookupReferenceByHandle(const ObjectRefHandle& a_handle, NiPointer<TESObjectREFR>& a_out)
{
    a_out.reset(AcquireReferenceByHandle(a_handle));
    return static_cast<bool>(a_out);
}

// A smart pointer resolved from a handle when it is made.
class RefPointer6ac8e0 : public NiPointer<TESObjectREFR>
{
public:
    explicit RefPointer6ac8e0(ObjectRefHandle a_handle) { LookupReferenceByHandle(a_handle, *this); }
};

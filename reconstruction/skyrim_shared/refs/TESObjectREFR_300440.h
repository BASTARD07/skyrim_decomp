// Source exposure: mixed (community declarations; the pinned image listing; Fallout New Vegas (FNV) sibling; CrashLogger PDB names).
// Code origin: original; target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formType, TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::extraList, OBJ_REFR, BSHandleRefObject, DeleteThis, DecRefCount, NiPointer, ObjectRefHandle, DoorTeleportData, DoorTeleportData::linkedDoor, ExtraDataList, ExtraDataList::GetOwner, TESObjectCELL, TESObjectCELL::GetOwner, BGSEncounterZone, BGSEncounterZone::data, ENCOUNTER_ZONE_DATA, ENCOUNTER_ZONE_DATA::zoneOwner, Actor, TESObjectREFR::As: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetOwner, TESObjectREFR::GetEncounterZone, ExtraDataList::GetTeleportData: CRASHLOGGER_PDB(59818@2026.10.24)
// AcquireReferenceByHandle300440, LookupReferenceByHandle300440, RefPointer300440, g_defaultEncounterZone300440, kFurniture, kDoor, kActivator: GUESS(low) STANDIN
// TESObjectREFR::GetOwner body shape: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

enum FormType300440 : std::uint8_t
{
    kActivator = 0x18,
    kDoor = 0x1D,
    kFurniture = 0x28,
    kActorCharacter = 0x3E,
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t   unk08[0x12];  // 08
    FormType300440 formType;     // 1A
    std::uint8_t   unk1B[0x5];   // 1B
};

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
    std::uint32_t native;  // 00
};

struct DoorTeleportData
{
    ObjectRefHandle linkedDoor;  // 00
};

class ExtraDataList
{
public:
    TESForm*          GetOwner();
    DoorTeleportData* GetTeleportData();

    std::uint8_t unk00[0x18];  // 00
};

struct ENCOUNTER_ZONE_DATA
{
    TESForm* zoneOwner;  // 00
};

class BGSEncounterZone : public TESForm
{
public:
    ENCOUNTER_ZONE_DATA data;  // 20
};
extern BGSEncounterZone* g_defaultEncounterZone300440;

class TESObjectCELL
{
public:
    TESForm* GetOwner();
};

struct OBJ_REFR
{
    TESForm*     objectReference;  // 00
    std::uint8_t unk08[0x18];      // 08
};

class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    TESForm*          GetOwner();
    BGSEncounterZone* GetEncounterZone();

    template <class T>
    T* As()
    {
        return formType == T::FORMTYPE ? static_cast<T*>(this) : nullptr;
    }

    std::uint8_t   unk30[0x10];  // 30
    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
    void*          unk68;        // 68
    ExtraDataList  extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");

class Actor : public TESObjectREFR
{
public:
    static constexpr FormType300440 FORMTYPE = kActorCharacter;
};

// Take a counted reference to the object a handle names; null when there is none.
TESObjectREFR* AcquireReferenceByHandle300440(const ObjectRefHandle& a_handle);

// The body below is a stand-in that only shows the call keeps no copy of the output's address;
// it is not the image's body and is not compared.
// noinline: 0x17ed00; a stand-in body for a call the original makes out of line
__declspec(noinline) inline bool LookupReferenceByHandle300440(const ObjectRefHandle& a_handle, NiPointer<TESObjectREFR>& a_out)
{
    a_out.reset(AcquireReferenceByHandle300440(a_handle));
    return static_cast<bool>(a_out);
}

// A smart pointer resolved from a handle when it is made.
class RefPointer300440 : public NiPointer<TESObjectREFR>
{
public:
    explicit RefPointer300440(const ObjectRefHandle& a_handle) { LookupReferenceByHandle300440(a_handle, *this); }
};

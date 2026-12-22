// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, revising the repository draft for this RVA; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer::~NiPointer resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR: EXE_RTTI
// TESObjectREFR::GetLockData, ExtraDataList::GetTeleportData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::extraList, ExtraDataList, ExtraDataList::GetByType, BSExtraData, BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::DecRefCount, NiPointer, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk00, TESObjectREFR::handleRefObject, TESObjectREFR::unk30, DoorTeleportData3015, DoorTeleportData3015::linkedDoor, DoorTeleportData3015::unk04, LookupRefrByHandle17ed00, AcquireRefrByHandle, RefFromHandle301580, BSHandleRefObject::refCount, kLock, linked, found, extra, teleport, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSExtraData;

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // The atomic release updates the shared count.
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr long kRefCountMask = 0x3ff;
    // volatile: the count is changed only through interlocked operations.
    volatile long refCount;  // 08
};

struct DoorTeleportData3015
{
    // 00
    std::uint32_t linkedDoor;
    // 04
    std::uint32_t unk04;
};

class ExtraDataList
{
public:
    BSExtraData*          GetByType(std::uint32_t type);
    DoorTeleportData3015* GetTeleportData();

    // 00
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

    T* ptr;
};

class TESObjectREFR
{
public:
    static constexpr std::uint32_t kLock = 0x2A;

    // The lock extra data of this reference, or else of the reference its teleport data points to.
    BSExtraData* GetLockData();

    // 00
    std::uint8_t unk00[0x20];
    // 20
    BSHandleRefObject handleRefObject;
    // 30
    std::uint8_t unk30[0x40];
    // 70
    ExtraDataList extraList;
};
static_assert(0x70 == offsetof(TESObjectREFR, extraList), "extra data list offset");
static_assert(0x28 == offsetof(TESObjectREFR, handleRefObject) + sizeof(void*), "count sits 8 bytes into the handle object");

// Takes a counted reference to the object a handle names; null for a stale handle.
TESObjectREFR* AcquireRefrByHandle(std::uint32_t handle);

// Looks the reference for a handle up and stores it in out. The body is a stand-in that only shows the
// lookup keeps no copy of out's address; it is not the image's body and is not compared.
// noinline: the lookup is its own function in the image (0x17ed00) and its callers call it there
__declspec(noinline) inline void LookupRefrByHandle17ed00(const std::uint32_t& handle, NiPointer<TESObjectREFR>& out)
{
    TESObjectREFR* found = AcquireRefrByHandle(handle);
    if (out.ptr) {
        out.ptr->handleRefObject.DecRefCount();
    }
    out.ptr = found;
}

// A counted reference resolved from a handle when it is made.
class RefFromHandle301580 : public NiPointer<TESObjectREFR>
{
public:
    explicit RefFromHandle301580(std::uint32_t handle) { LookupRefrByHandle17ed00(handle, *this); }
};

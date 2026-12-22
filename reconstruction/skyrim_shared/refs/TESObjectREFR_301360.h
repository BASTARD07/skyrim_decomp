// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol files; the pinned image listing; Fallout 4 PDB symbols; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, ExtraTeleport: EXE_RTTI
// TESObjectREFR::GetLock, ExtraDataList::GetLockData, ExtraTeleport::GetLinkedDoor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetLock, REFR_LOCK: SYMBOLS(fo4-pdb)
// TESObjectREFR::extraList, ExtraDataList, BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::DecRefCount, NiPointer, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetTeleport, RefFromHandle301360, LookupRefrByHandle17ed00, AcquireRefrByHandle, LinkedDoorHandle, g_invalidRefHandle219e55c, TESObjectREFR::unk00, TESObjectREFR::handleRefObject, TESObjectREFR::unk30, BSHandleRefObject::refCount, ptr, lock, teleport, linkedDoor, found, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct REFR_LOCK;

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

// The handle value that names no reference.
extern std::uint32_t g_invalidRefHandle219e55c;

// Takes a counted reference to the object a handle names; null for a stale handle.
TESObjectREFR* AcquireRefrByHandle(std::uint32_t handle);

// Looks the reference for a handle up and stores it in out. The body is a stand-in that only shows the
// lookup keeps no copy of out's address; it is not the image's body and is not compared.
// noinline: the lookup is its own function in the image (0x17ed00) and its callers call it there
__declspec(noinline) inline void LookupRefrByHandle17ed00(const std::uint32_t& handle, NiPointer<TESObjectREFR>& out);

// A counted reference resolved from a handle when it is made.
class RefFromHandle301360 : public NiPointer<TESObjectREFR>
{
public:
    explicit RefFromHandle301360(std::uint32_t handle) { LookupRefrByHandle17ed00(handle, *this); }
};

class ExtraTeleport
{
public:
    // The door this teleport leads to, written to out; works on a null record too.
    // noinline: GetLinkedDoor is its own function in the image (0x304ae0) and its callers call it there
    __declspec(noinline) void GetLinkedDoor(NiPointer<TESObjectREFR>& out) const;
};

// The handle of the door a teleport record leads to; the invalid handle for a null record.
std::uint32_t LinkedDoorHandle(const ExtraTeleport* teleport);

class ExtraDataList
{
public:
    REFR_LOCK*     GetLockData() const;
    ExtraTeleport* GetTeleport() const;

    // 00
    std::uint8_t unk00[0x18];
};

class TESObjectREFR
{
public:
    // The lock of this reference, or else of the door its teleport leads to.
    REFR_LOCK* GetLock() const;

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

inline void LookupRefrByHandle17ed00(const std::uint32_t& handle, NiPointer<TESObjectREFR>& out)
{
    TESObjectREFR* found = AcquireRefrByHandle(handle);
    if (out.ptr) {
        out.ptr->handleRefObject.DecRefCount();
    }
    out.ptr = found;
}

// A stand-in body that only shows the call keeps no copy of out's address; it is not the image's body
// and is not compared.
inline void ExtraTeleport::GetLinkedDoor(NiPointer<TESObjectREFR>& out) const
{
    LookupRefrByHandle17ed00(LinkedDoorHandle(this), out);
}

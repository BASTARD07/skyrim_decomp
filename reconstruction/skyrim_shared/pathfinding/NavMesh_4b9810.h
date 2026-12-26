// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community and sibling declarations via skyrim_shared/refs/BSPointerHandleLookup.h and bscore/BSTArray.h; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// NavMesh_4b9810, BSNavmesh_4b9810, TESChildCell_4b9810, BSNavmeshTriangle_4b9810, BSNavmeshTriangleDoorPortal_4b9810, ExtraDataList_4b9810: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the classes whose layout the fields follow, with the unit suffix; partial views
// vertices, triangles, extraEdgeInfo, doorPortals, door, owningTriangleIndex, _lock, GetExtraDataUnsafe, RemoveExtraDataUnsafe, UnlockWrite: CRASHLOGGER_PDB(59818@2026.10.24)
// EnterReadLock, EnterWriteLock: CRASHLOGGER_PDB(59818@2026.10.24); the record names them on MutexRW, with an address suffix left out here
// TESForm_4b9810, formID, unk08, unk0C, unk18, refCount, flags, unk00, unk0A, unk30, navMeshID, DoorRef_4b9810, GetDoorRefHandle_4e1d00, FindDoorPortal_11e02c0: GUESS(low) STANDIN
// DoorPortalArray_4b9810, TriangleArray_4b9810, items, RemoveAt_4c0b40, ExtraLock_4b9810, UnlockForRead_ce3510, ReadGuard_4b9810, WriteGuard_4b9810, lock, ExtraData_4b9810, TESObjectREFR_4b9810, extraList, RefHandle_4b9810, RefManager_4b9810: GUESS(low) STANDIN
// RemoveDoorPortal, kNoTriangle, kNoPortal, kDoorPortalExtra, kTriangleHasDoor: GUESS(low)
// a_index, a_count, a_triangle, a_type, a_extra, a_flag, a_lock, portal, triangle, doorTriangle, ref, extra: GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, data, size: from bscore/BSTArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm_4b9810
{
public:
    virtual ~TESForm_4b9810();  // 00

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(sizeof(TESForm_4b9810) == 0x20, "TESForm_4b9810 size");

class TESObjectREFR_4b9810;
using RefHandle_4b9810 = BSPointerHandle<TESObjectREFR_4b9810>;
using RefManager_4b9810 = BSPointerHandleManagerInterface<TESObjectREFR_4b9810>;

// The lock of an extra data list.
class ExtraLock_4b9810
{
public:
    void EnterReadLock();    // callee at 0xce3250
    void UnlockForRead_ce3510();  // callee at 0xce3510
    void EnterWriteLock();   // callee at 0xce32d0
    void UnlockWrite();           // callee at 0xce3520

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// Holds a lock for reading while it lives.
class ReadGuard_4b9810
{
public:
    explicit ReadGuard_4b9810(ExtraLock_4b9810* a_lock) : lock(a_lock) { lock->EnterReadLock(); }
    ~ReadGuard_4b9810()
    {
        if (lock) {
            lock->UnlockForRead_ce3510();
        }
    }

    ExtraLock_4b9810* lock;  // 00
};

// Holds a lock for writing while it lives.
class WriteGuard_4b9810
{
public:
    explicit WriteGuard_4b9810(ExtraLock_4b9810* a_lock) : lock(a_lock) { lock->EnterWriteLock(); }
    ~WriteGuard_4b9810()
    {
        if (lock) {
            lock->UnlockWrite();
        }
    }

    ExtraLock_4b9810* lock;  // 00
};

class ExtraData_4b9810
{
public:
    virtual ~ExtraData_4b9810();  // 00

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t navMeshID;   // 10
};

class ExtraDataList_4b9810
{
public:
    ExtraData_4b9810* GetExtraDataUnsafe(std::uint32_t a_type) const;                 // callee at 0x1571c0
    void              RemoveExtraDataUnsafe(ExtraData_4b9810* a_extra, bool a_flag);  // callee at 0x156ea0

    std::uint8_t     unk00[0x18];  // 00
    ExtraLock_4b9810 _lock;        // 18
};
static_assert(sizeof(ExtraDataList_4b9810) == 0x20, "ExtraDataList_4b9810 size");

class TESObjectREFR_4b9810 : public TESForm_4b9810, public BSHandleRefObject
{
public:
    std::uint8_t         unk30[0x40];  // 30
    ExtraDataList_4b9810 extraList;    // 70
};
static_assert(offsetof(TESObjectREFR_4b9810, extraList) == 0x70, "TESObjectREFR_4b9810::extraList offset");

// The door a portal leads through; only the call that yields its reference's handle is used here.
class DoorRef_4b9810
{
public:
    virtual ~DoorRef_4b9810();  // 00

    RefHandle_4b9810 GetDoorRefHandle_4e1d00() const;  // callee at 0x4e1d00
};

struct BSNavmeshTriangle_4b9810
{
    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t flags;       // 0C; covers the record's triangleFlags and traversalFlags; only the door-triangle bit is cleared here
};
static_assert(sizeof(BSNavmeshTriangle_4b9810) == 0x10, "BSNavmeshTriangle_4b9810 size");

struct BSNavmeshTriangleDoorPortal_4b9810
{
    DoorRef_4b9810*     door;                 // 00
    std::uint16_t       owningTriangleIndex;  // 08
    std::uint8_t        unk0A[0x6];           // 0A
};
static_assert(sizeof(BSNavmeshTriangleDoorPortal_4b9810) == 0x10, "BSNavmeshTriangleDoorPortal_4b9810 size");

class TriangleArray_4b9810 : public BSTArray<BSNavmeshTriangle_4b9810>
{
public:
    BSNavmeshTriangle_4b9810* items() const { return static_cast<BSNavmeshTriangle_4b9810*>(data); }
};

class DoorPortalArray_4b9810 : public BSTArray<BSNavmeshTriangleDoorPortal_4b9810>
{
public:
    BSNavmeshTriangleDoorPortal_4b9810* items() const { return static_cast<BSNavmeshTriangleDoorPortal_4b9810*>(data); }
    void RemoveAt_4c0b40(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x4c0b40
};

class TESChildCell_4b9810
{
public:
    virtual ~TESChildCell_4b9810();  // 00
};

class BSNavmesh_4b9810
{
public:
    virtual ~BSNavmesh_4b9810();  // 00

    // The index of the door portal on a triangle, or -1.
    std::int32_t FindDoorPortal_11e02c0(std::uint16_t a_triangle) const;  // callee at 0x11e02c0

    std::uint32_t          refCount;       // 08
    std::uint32_t          unk0C;          // 0C
    BSTArray<void*>        vertices;       // 10
    TriangleArray_4b9810   triangles;      // 28
    BSTArray<void*>        extraEdgeInfo;  // 40
    DoorPortalArray_4b9810 doorPortals;    // 58
};
static_assert(offsetof(BSNavmesh_4b9810, doorPortals) == 0x58, "BSNavmesh_4b9810::doorPortals offset");

class NavMesh_4b9810 : public TESForm_4b9810, public TESChildCell_4b9810, public BSNavmesh_4b9810
{
public:
    void RemoveDoorPortal(std::uint32_t a_index);                // compared: 0x4b9810
};
static_assert(offsetof(NavMesh_4b9810, triangles) == 0x50, "NavMesh_4b9810::triangles offset");
static_assert(offsetof(NavMesh_4b9810, doorPortals) == 0x80, "NavMesh_4b9810::doorPortals offset");

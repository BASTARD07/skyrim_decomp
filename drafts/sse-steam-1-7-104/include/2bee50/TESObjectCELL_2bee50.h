// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB layouts).
// Code origin: original reconstruction except for the adapted bodies below.
// Adapted bodies: BSSpinLock::Unlock and BSHandleRefObject::DecRefCount follow the in-tree skyrim_shared/world/TESObjectCELL.h and skyrim_shared/refs/BSPointerHandleLookup.h; treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp and src/RE/B/BSHandleRefObject.cpp (MIT), as those units record
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectREFR, TESWorldSpace, BSMultiBoundNode, BSMultiBound, BSMultiBoundShape, BSMultiBoundAABB, NiNode: EXE_RTTI
// BSHandleRefObject, IncRefCount, DecRefCount, DeleteThis, kRefCountMask, NiPointer, _ptr, get, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, BSSpinLock, Lock, Unlock, NiPoint3, x, y, z, OBJ_REFR, location, data, Get3D, NiNode::children, NiTObjectArray, _data, _capacity, _freeIdx, _size, _growthSize, GetType, QPointWithin, cullingMode, lastAccumTime, cellFlags, waterHeight, worldSpace, loadedData, spinLock, GetDefaultWaterHeight, GetExteriorWaterHeight, IsInteriorCell, kIsInteriorCell, kHasWater, AttachChild, InsertChildAt, DetachChild1, DetachChild2, DetachChildAt1, DetachChildAt2, SetAt1, SetAt2, UpdateUpwardPass, GetMultiBoundRoom, BSMultiBound::unk10, BSMultiBoundShape::unk10, a_point, a_handle, a_pauseAttempts: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LOADED_CELL_DATA, LOADED_CELL_DATA::unk100, BSMultiBoundAABB::center, BSMultiBoundNode::multiBound, BSMultiBound::data: CRASHLOGGER_PDB(59818@2026.10.24)
// HandleEntry, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, BSSimpleListNode, item, next, kAxisAligned, kOriented, kNoOwnWaterHeight, refCount, owningThread, lockCount, HasWater, kNoWaterHeight, UsesWorldWaterHeight, Function2bee50, Slot3B to Slot6F, unk000, unk04, unk0C, unk14, unk18, unk20, unk30, unk42, unk7C, handle, index, age, entry, entryFlags, threadID, height, a_height, a_out: STANDIN GUESS(low)
// GetCurrentThreadId: OBSERVED
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/declarations/NiAVObject.h"
#include "../../../../reconstruction/declarations/TESForm.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// A reference-counting pointer; assignment takes the new reference before it drops the old one.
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

    NiPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            T* const old = _ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }

private:
    T* _ptr;  // 00
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct OBJ_REFR
{
    std::uint8_t unk00[0x14];  // 00
    NiPoint3     location;     // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D() const;  // 70

    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "reference data offset");

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    // Points the output at the object the handle names; false, and an empty pointer, when the
    // handle is empty or its table entry is free, reused or holds another index.
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            const std::uint32_t entryFlags = entry.flags;
            if ((entryFlags & kInUseBit) == 0 || (entryFlags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return a_out.get() != nullptr;
    }

private:
    static constexpr std::uint32_t kIndexMask = 0xFFFFF;
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1 << 26;
    static constexpr std::uint32_t kIndexShift = 11;
};

class BSSpinLock
{
public:
    void Lock(std::uint32_t a_pauseAttempts = 0);

    void Unlock()
    {
        // lock protocol: the fence orders the owner read after earlier loads.
        _mm_lfence();
        const std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                // lock protocol: the cleared owner is published before the count is released.
                _mm_mfence();
                // the last holder releases the count atomically, as the engine lock does
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // a nested holder drops one level of the recursive count atomically
                _InterlockedDecrement(&lockCount);
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long          lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

template <class T>
struct NiTObjectArray
{
    virtual ~NiTObjectArray();  // 00

    T*            _data;      // 08
    std::uint16_t _capacity;  // 10
    std::uint16_t _freeIdx;   // 12
    std::uint16_t _size;      // 14
    std::uint16_t _growthSize;  // 16
};

class NiNode : public NiAVObject
{
public:
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail = false);  // 35
    virtual void InsertChildAt(std::uint32_t a_idx, NiAVObject* a_child);  // 36
    virtual void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 37
    virtual void DetachChild2(NiAVObject* a_child);  // 38
    virtual void DetachChildAt1(std::uint32_t a_idx, NiPointer<NiAVObject>& a_childOut);  // 39
    virtual void DetachChildAt2(std::uint32_t a_idx);  // 3A
    virtual void SetAt1(std::uint32_t a_idx, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 3B
    virtual void SetAt2(std::uint32_t a_idx, NiAVObject* a_child);  // 3C
    virtual void UpdateUpwardPass(NiUpdateData& a_data);  // 3D

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSMultiBoundShape : public NiObject
{
public:
    // kAxisAligned, kOriented: the two shape kinds whose centre the lookup below takes.
    enum : std::uint32_t
    {
        kAxisAligned = 1,
        kOriented = 2
    };

    virtual std::uint32_t GetType();  // 25

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "BSMultiBoundShape size");

class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    std::uint32_t unk18;   // 18
    NiPoint3      center;  // 1C
};
static_assert(offsetof(BSMultiBoundAABB, center) == 0x1C, "BSMultiBoundAABB center offset");

class BSMultiBound : public NiObject
{
public:
    std::uint32_t      unk10;  // 10
    std::uint32_t      unk14;  // 14
    BSMultiBoundShape* data;   // 18, NG: NiPointer<BSMultiBoundShape>
};
static_assert(offsetof(BSMultiBound, data) == 0x18, "BSMultiBound data offset");

class BSMultiBoundRoom;

class BSMultiBoundNode : public NiNode
{
public:
    virtual BSMultiBoundRoom* GetMultiBoundRoom();  // 3E
    virtual bool QPointWithin(const NiPoint3& a_point);  // 3F

    BSMultiBound* multiBound;  // 128, NG: NiPointer<BSMultiBound>
    std::uint32_t cullingMode;  // 130
    float         lastAccumTime;  // 134
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "BSMultiBoundNode multiBound offset");

template <class T>
struct BSSimpleListNode
{
    T                    item;  // 00
    BSSimpleListNode<T>* next;  // 08
};

struct LOADED_CELL_DATA
{
    std::uint8_t                                     unk000[0x100];  // 000
    BSSimpleListNode<BSPointerHandle<TESObjectREFR>> unk100;         // 100, a list of water references
};
static_assert(offsetof(LOADED_CELL_DATA, unk100) == 0x100, "LOADED_CELL_DATA list offset");

class TESWorldSpace
{
public:
    float GetDefaultWaterHeight() const;
};

// Water heights at or above 2^31 mark a cell that keeps no height of its own; the compared code
// tests against this value.
constexpr float kNoOwnWaterHeight = 2147483648.0f;
// The height reported where there is no water.
constexpr float kNoWaterHeight = -FLT_MAX;

class TESObjectCELL : public TESForm
{
public:
    enum : std::uint16_t
    {
        kIsInteriorCell = 1 << 0,
        kHasWater = 1 << 1
    };

    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }
    bool HasWater() const { return ((cellFlags >> 1) & 1) != 0; }

    // True when the cell keeps no water height of its own and takes its world's default; a height
    // that is not a number counts as the cell's own.
    bool UsesWorldWaterHeight() const { return waterHeight >= kNoOwnWaterHeight; }

    // The cell's own water height, else its world's default, for an exterior cell with water.
    float GetExteriorWaterHeight() const
    {
        float height = kNoWaterHeight;
        if (HasWater() && !IsInteriorCell()) {
            if (!UsesWorldWaterHeight()) {
                height = waterHeight;
            } else if (worldSpace) {
                height = worldSpace->GetDefaultWaterHeight();
            }
        }
        return height;
    }

    bool Function2bee50(const NiPoint3& a_point, float& a_height);

    std::uint8_t      unk20[0x20];  // 20
    std::uint16_t     cellFlags;    // 40
    std::uint8_t      unk42[0x36];  // 42
    float             waterHeight;  // 78
    std::uint8_t      unk7C[0xA4];  // 7C
    BSSpinLock        spinLock;     // 120
    TESWorldSpace*    worldSpace;   // 128
    LOADED_CELL_DATA* loadedData;   // 130
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags offset");
static_assert(offsetof(TESObjectCELL, waterHeight) == 0x78, "water height offset");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "cell lock offset");
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "loaded data offset");

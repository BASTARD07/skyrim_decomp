// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger names).
// Code origin: drafted from the pinned image listing, except the handle and pointer classes and GetHandle, which follow the sources named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetHandle from the cited sibling file (CC0-1.0); the handle lookup and NiPointer from the merged header skyrim_shared/refs/BSPointerHandleLookup.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_e_f4.cpp:289
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_d_f4.cpp:234
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:285
// TESObjectREFR, ExtraDataList, BGSBaseAlias, BGSRefAlias, BGSMessage, TESQuest, InventoryChanges, InventoryEntryData, OBJ_REFR, NiPoint3, TESObjectCELL, LOADED_REF_DATA, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// objectReference, angle, location, data, parentCell, loadedData, extraList, x, y, z, object, extraLists, aliasName, owningQuest, aliasID, BGSBaseAlias::flags, native_handle, GetInventoryChanges, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, DeleteThis, IncRefCount, DecRefCount, kRefCountMask, NiPointer, NiPointer::reset, NiPointer::get, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, a_handle, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList, m_item, m_pkNext, GetHandle, CreateHandle, BSPointerHandleSmartPointer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList::IsEmpty: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); declared there without a body
// ExtraDataList::GetReferenceHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::DropTextDisplayFrom, message, quest, ExtraDataList::Function172a00, BGSRefAlias::Function2fb870: GUESS(low); the names of the merged units that compare these callees
// refCount, HandleEntry, HandleEntry::flags, ptr, handle, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, ObjectRefHandlePtr, a_out, unk04, unk0C: GUESS(low); the names of the merged unit BSPointerHandleLookup.h
// g_invalidHandle219e55c: GUESS(low); it has the name and type of many merged units, such as bsscript/GameFunctions_356ff0.h
// TESObjectREFR::Function2e6870, InventoryChanges::Function234120, ClearsNameOnRemove, kClearNameOnRemoveBit, GetOwningQuest, a_alias, a_flag2, a_flag3, index, age, entry, old, unk30, unk38: GUESS(low)
// BaseExtraList, BaseExtraList::data, BaseExtraList::presence, _extraData, _lock, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this build has the later layout, whose list has a virtual destructor
// unk90, unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "declarations/TESForm.h"

class BGSMessage;
class TESObjectCELL;
class TESQuest;
struct LOADED_REF_DATA;

// The handle classes are written out here because a handle starts out as the empty one, as in CommonLibSSE-NG; the handle of
// BSPointerHandleLookup.h has no constructor.

// Counts the users of a reference; the higher bits of the count hold its handle.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Adds one user.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    // Drops one user and deletes the object with the last one.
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
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

// A pointer that counts as one user of its object.
template <class T>
class NiPointer
{
public:
    // Points at nothing.
    NiPointer() : ptr(nullptr) {}

    // Drops the use.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Takes the new object before it drops the old one.
    NiPointer& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // Lets go of the object.
    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// Names an object through an entry of the handle table.
template <class T>
class BSPointerHandle
{
public:
    // Names nothing.
    BSPointerHandle() : handle(g_invalidHandle219e55c) {}
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    // The handle as a plain number.
    std::uint32_t native_handle() const { return handle; }

    std::uint32_t handle;  // 00
};

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 16, "HandleEntry size");

extern HandleEntry g_handleTable[];

// Turns objects into handles and handles into objects.
template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    static BSPointerHandle<T> CreateHandle(T* a_object);  // callee at 0x17e640

    // Points the output at the object the handle names, or at nothing when the handle is empty or stale.
    // noinline: own body at 0x17ed00 (TESObjectREFR); the image calls it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out.get()->refCount) >> kIndexShift) != index) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return static_cast<bool>(a_out);
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    // Looks the object up.
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// A singly linked list that starts with its first item.
template <class T>
class BSSimpleList
{
public:
    // Whether the list holds nothing; an empty list is one node without an item.
    bool IsEmpty() const { return !m_pkNext && !m_item; }

    T                m_item;    // 00
    BSSimpleList<T>* m_pkNext;  // 08
};

class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();  // 00

    static constexpr std::uint32_t kClearNameOnRemoveBit = 17;

    // Whether the name the alias gave goes away together with the alias.
    bool ClearsNameOnRemove() const { return (flags >> kClearNameOnRemoveBit) & 1; }

    // The quest the alias belongs to.
    TESQuest* GetOwningQuest() const { return owningQuest; }

    const char*   aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
    std::uint32_t flags;        // 1C
};
static_assert(offsetof(BGSBaseAlias, flags) == 0x1C, "BGSBaseAlias::flags offset");

class BGSRefAlias : public BGSBaseAlias
{
public:
    // guess: the message that holds the display name of the alias
    BGSMessage* Function2fb870() const;  // callee at 0x2fb870
};

class BSExtraData;

// Partial view: what every list of extra data holds.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData* data;      // 08
    void*        presence;  // 10
};

class ExtraDataList
{
public:
    ObjectRefHandle GetReferenceHandle() const;                       // callee at 0x164c80
    void            DropTextDisplayFrom(BGSMessage* message, TESQuest* quest);  // callee at 0x163110
    void            Function172a00(BGSRefAlias* a_alias);             // callee at 0x172a00

    BaseExtraList _extraData;  // 00
    std::uint64_t _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class InventoryEntryData
{
public:
    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
};

class InventoryChanges
{
public:
    InventoryEntryData* Function234120(TESBoundObject* a_object, bool a_flag2, bool a_flag3);  // callee at 0x234120
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view of an object reference; it counts its users in the second base.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The handle of the reference; the null handle while nothing holds the reference.
    ObjectRefHandle GetHandle()
    {
        if ((refCount & kRefCountMask) == 0) {
            return ObjectRefHandle();
        }
        return BSPointerHandleManagerInterface<TESObjectREFR>::CreateHandle(this);
    }

    InventoryChanges* GetInventoryChanges();                 // callee at 0x22b2c0
    void              Function2e6870(BGSRefAlias* a_alias);  // compared: 0x2e6870

    std::uint64_t    unk30;       // 30
    std::uint64_t    unk38;       // 38
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

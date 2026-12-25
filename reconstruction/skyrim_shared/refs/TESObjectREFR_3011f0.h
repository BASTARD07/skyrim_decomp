// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; sibling sources; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; f4blk_1403e0000_d_o2.cpp:462 of f4_decomp, a related function, was read after drafting, and only the name SendLockChanged comes from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSHandleRefObject, NiPointer, BSPointerHandleLookup, BSPointerHandleManagerInterface and BSPointerHandleSmartPointer from the merged unit skyrim_shared/refs/BSPointerHandleLookup.h, whose NiPointer has no copy constructor; NiPointer's copy constructor and Attach follow AttachedReference of the merged unit bscore/CountedReference.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_o2.cpp:462
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:23 resembles NiPointer::Attach (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_f_f4.cpp:474 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:75 resembles BSPointerHandleManagerInterface::GetSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:368 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:19 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, TESForm, ScriptEventSourceHolder, BSTEventSource, ObjectRefHandle, BSHandleRefObject, DeleteThis, NiRefObject::_refCount, IncRefCount, DecRefCount, kRefCountMask, NiPointer, reset, get, a_rhs, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, a_handle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// DoorTeleportData, linkedDoor, position, rotation, DoorTeleportData::flags, ExtraDataList, ExtraDataList::_extraData, BaseExtraList::data, BaseExtraList::presence, _lock, AddChange, a_changeFlags, kLockExtra, formFlags, formID, inGameFormFlags, formType, TESLockChangedEvent, lockedObject, SendEvent, a_event, REFR_LOCK, BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLockData, GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim_shared/extradata/ExtraDataList_163940.h
// RemoveLock: GUESS(low); the name of the merged unit skyrim_shared/extradata/BSExtraDataList.h
// GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// ptr, handle, HandleEntry, HandleEntry::flags, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, BSPointerHandleLookup, Lookup, BSPointerHandleSmartPointer, a_out, unk04, unk0C: GUESS(low); the names of the merged unit skyrim_shared/refs/BSPointerHandleLookup.h
// SendLockChanged: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a free function there
// GetHandle, ChangeFlags, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Attach: GUESS(low); the name of the merged unit bscore/CountedReference.h
// BSTArray, BSTArray::data, BSTArray::capacity, BSTArray::size, sinks, pendingRegisters, pendingUnregisters, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lockOwner, lockCount: GUESS(low)
// Function3011f0, ObjectRefHandlePtr, a_object, lockChangedEvent, old, entry, index, age, Unk01..Unk09, unk*: GUESS(low)
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, extraList, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// BaseExtraList::~BaseExtraList: EXE_RTTI; the class table of the image has this one function
// BaseFormComponent: EXE_RTTI; partial view, the base of a form
// BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an array, as in the merged bscore/BSTArray.h
// NiRefObject: EXE_RTTI; partial view
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

// The base of the counted objects.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// The count of a reference and the flags in its low bits.
class BSHandleRefObject : public NiRefObject
{
public:
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(reinterpret_cast<long*>(&_refCount));
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(reinterpret_cast<long*>(&_refCount)) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 16, "HandleEntry size");

extern HandleEntry g_handleTable[];

// A reference-counting pointer. Assignment takes the new reference before it drops the old one.
template <class T>
class NiPointer
{
public:
    // Points at nothing.
    NiPointer() : ptr(nullptr) {}

    // Takes a reference of its own to the other pointer's object.
    NiPointer(const NiPointer& a_rhs) : ptr(a_rhs.ptr) { Attach(a_rhs.ptr); }

    // Gives the reference back.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            Attach(a_rhs);
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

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
    // Takes one more reference to an object and points at it.
    void Attach(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        ptr = a_object;
    }

    T* ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

// Points the output at the object the handle names, or at nothing when the handle is empty or stale.
// Not compared; the body is the shared header's, kept visible as there.
class BSPointerHandleLookup
{
public:
    template <class T>
    static bool Lookup(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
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
                (a_out->_refCount >> kIndexShift) != index) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return static_cast<bool>(a_out);
    }
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // noinline: own body at 0x17ed00; the image calls it out of line, here twice
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Where a door leads.
struct DoorTeleportData
{
    ObjectRefHandle linkedDoor;   // 00
    float           position[3];  // 04
    float           rotation[3];  // 10
    std::int8_t     flags;        // 1C
};
static_assert(sizeof(DoorTeleportData) == 0x20, "DoorTeleportData size");

class BSExtraData;
class REFR_LOCK;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

// The records of a list and the bits that tell which types it has.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
};

class ExtraDataList
{
public:
    REFR_LOCK*        GetLockData();      // callee at 0x164480
    DoorTeleportData* GetTeleportData();  // callee at 0x1644b0
    void              RemoveLock();       // callee at 0x16e7d0

    BaseExtraList _extraData;  // 00
    std::uint64_t _lock;       // 18
};

// The base of the forms and of their parts.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();  // 00
    virtual void Unk01();          // 01
    virtual void Unk02();          // 02
    virtual void Unk03();          // 03
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00
    virtual void Unk04();                                // 04
    virtual void Unk05();                                // 05
    virtual void Unk06();                                // 06
    virtual void Unk07();                                // 07
    virtual void Unk08();                                // 08
    virtual void Unk09();                                // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    std::uint64_t unk08;            // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct BSAnimationGraphEvent;

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Holds the animation graphs of an object. Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view of a placed reference: the slots the class adds are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    enum ChangeFlags : std::uint32_t
    {
        kLockExtra = 1 << 12,
    };

    ObjectRefHandle GetHandle();  // callee at 0x2f60c0

    // Takes the lock away and marks the reference as changed.
    void RemoveLock()
    {
        extraList.RemoveLock();
        AddChange(kLockExtra);
    }

    void Function3011f0();  // compared: 0x3011f0

    TESBoundObject*  objectReference;  // 40
    float            angle[3];         // 48
    float            location[3];      // 54
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    ExtraDataList    extraList;        // 70
    std::uint64_t    unk90;            // 90
    std::uint16_t    refScale;         // 98
    std::int8_t      modelState;       // 9A
    bool             preDestroyed;     // 9B
    std::uint32_t    unk9C;            // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

// Tells listeners that the lock of a reference is not what it was.
struct TESLockChangedEvent
{
    NiPointer<TESObjectREFR> lockedObject;  // 00
};
static_assert(sizeof(TESLockChangedEvent) == 0x8, "TESLockChangedEvent size");

// The storage of an array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// Sends events of one kind to those who asked for them.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x2fb290 for TESLockChangedEvent

    BSTArray<BSTEventSink<Event>*> sinks;                // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;     // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;   // 30
    std::uint32_t                  lockOwner;            // 48
    std::uint32_t                  lockCount;            // 4C
    bool                           notifying;            // 50
};
static_assert(sizeof(BSTEventSource<TESLockChangedEvent>) == 0x58, "BSTEventSource size");

// Partial view of the object that holds the event sources of the script system. In merged ScriptEventSourceHolder_1da980.h
// each source is a base class; here the one that is used is a member at the place of its base.
class ScriptEventSourceHolder
{
public:
    void SendLockChanged(const NiPointer<TESObjectREFR>& a_ref);  // callee at 0x2fbd10; guess: sends the lock event below

    std::uint64_t                        unk000[220];       // 000
    BSTEventSource<TESLockChangedEvent> lockChangedEvent;  // 6E0
};
static_assert(offsetof(ScriptEventSourceHolder, lockChangedEvent) == 0x6E0, "ScriptEventSourceHolder::lockChangedEvent offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

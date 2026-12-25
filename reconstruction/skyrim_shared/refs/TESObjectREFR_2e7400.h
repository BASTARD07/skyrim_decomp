// Source exposure: mixed (the pinned image listing; community headers; sibling sources; Fallout 4 PDB names through a merged unit).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InitScripts, IsDeleted and GetHandle from f4blk_1403f0000_d_f4.cpp:640 (CC0-1.0), whose copy of NiPointer also shaped this one; GetHandle also after f4blk_140400000_d_f4.cpp:234 (CC0-1.0); NiPointer::Attach and the copy constructor from f4blk_1400e0000_1_f4.cpp:19 (CC0-1.0) and the merged bscore/CountedReference.h; the handle lookup from the merged header skyrim_shared/refs/BSPointerHandleLookup.h; GetContainer from the merged unit skyrim_shared/refs/TESObjectREFR.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_d_f4.cpp:640
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_e_f4.cpp:289
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_d_f4.cpp:234
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_f_f4.cpp:474 resembles NiPointer::operator= (read after the match; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:52 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, TESContainer, TESObjectCONT, TESActorBaseData, TESActorBase, TESNPC, InventoryChanges, OBJ_REFR, NiPoint3, TESInitScriptEvent, ScriptEventSourceHolder, BSTEventSource, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESBoundObject, objectReference, angle, location, data, x, y, z, objectInitialized, ScriptEventSourceHolder::GetSingleton, GetContainer, GetInventoryChanges, SendEvent, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, DeleteThis, IncRefCount, DecRefCount, kRefCountMask, NiPointer, NiPointer::reset, NiPointer::get, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, a_handle, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::InitScripts, SendInitScript, IsDeleted, GetHandle, CreateHandle, BSPointerHandleSmartPointer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPointer::Attach: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase::_size, BSSpinLock, _owningThread, _lockCount, BSTEventSink, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_object: GUESS(low)
// refCount, HandleEntry, flags, ptr, handle, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, ObjectRefHandlePtr, a_out, unk04, unk0C: GUESS(low); the names of the merged unit BSPointerHandleLookup.h
// g_invalidHandle219e55c: GUESS(low); it has the name and type of many merged units, such as bsscript/GameFunctions_356ff0.h
// InventoryChanges::InitScripts, containerObjects, numContainerObjects, ContainerObject, NiNPShortPoint3, BOUND_DATA, boundMin, boundMax, boundData, deathItem, voiceType, baseTemplateForm, templateForms, BGSVoiceType, TESLevItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// initScriptEvent, a_ref, holder, event, base, index, age, entry, old, unk00, unk08, unk14, unk2C, unk40, unk30, unk38, kDeletedFlag, kNPCFormType, kContainerFormType: GUESS(low)
// TESObjectCELL, LOADED_REF_DATA, parentCell, loadedData, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk70, unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../forms/TESForm.h"

class TESObjectCELL;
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

    // Shares the other pointer's object and adds a use of its own; the form of AttachedReference in the merged
    // bscore/CountedReference.h.
    NiPointer(const NiPointer& a_rhs) : ptr(a_rhs.ptr) { Attach(a_rhs.ptr); }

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
            Attach(a_rhs);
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
    explicit operator bool() const { return ptr != nullptr; }

private:
    // Adds one use to the object, if there is one, and stores the pointer.
    void Attach(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        ptr = a_object;
    }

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

// Tells listeners that the scripts of a reference should start.
struct TESInitScriptEvent
{
    NiPointer<TESObjectREFR> objectInitialized;  // 00
};

// An engine array.
template <class T>
class BSTArray
{
public:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};

class BSSpinLock
{
public:
    std::uint32_t _owningThread;  // 00
    std::uint32_t _lockCount;     // 04
};

template <class Event>
class BSTEventSink;

// Hands an event to everyone who asked for it.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x2fb050

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<TESInitScriptEvent>) == 0x58, "BSTEventSource size");

// Partial view of the object that holds the event sources of the script system.
class ScriptEventSourceHolder
{
public:
    static ScriptEventSourceHolder* GetSingleton();  // callee at 0x1da8f0

    std::uint64_t                      unk00[198];       // 000
    BSTEventSource<TESInitScriptEvent> initScriptEvent;  // 630
};
static_assert(offsetof(ScriptEventSourceHolder, initScriptEvent) == 0x630, "ScriptEventSourceHolder::initScriptEvent offset");

// Sends the event that starts the scripts of a reference.
inline void SendInitScript(const NiPointer<TESObjectREFR>& a_ref)
{
    ScriptEventSourceHolder* holder = ScriptEventSourceHolder::GetSingleton();
    const TESInitScriptEvent event{ a_ref };
    holder->initScriptEvent.SendEvent(&event);
}

struct ContainerObject;

class TESContainer : public BaseFormComponent
{
public:
    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
    std::uint32_t     unk14;                // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

class NiNPShortPoint3
{
public:
    std::int16_t x;  // 00
    std::int16_t y;  // 02
    std::int16_t z;  // 04
};

// The box around an object.
struct BOUND_DATA
{
    NiNPShortPoint3 boundMin;  // 00
    NiNPShortPoint3 boundMax;  // 06
};

class TESBoundObject : public TESForm
{
public:
    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESObjectCONT : public TESBoundObject, public TESContainer
{
};

class BGSVoiceType;
class TESLevItem;

// Partial view of what every actor base form has.
class TESActorBaseData : public BaseFormComponent
{
public:
    std::uint64_t unk08[3];          // 08
    TESLevItem*   deathItem;         // 20
    BGSVoiceType* voiceType;         // 28
    TESForm*      baseTemplateForm;  // 30
    TESForm**     templateForms;     // 38
    std::uint64_t unk40[3];          // 40
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

// Partial view: the bases after the container are left out.
class TESActorBase : public TESBoundObject, public TESActorBaseData, public TESContainer
{
};

// Partial view: the second base and the members are left out.
class TESNPC : public TESActorBase
{
};

// The items a reference gained or lost against its base form.
class InventoryChanges
{
public:
    void InitScripts();  // callee at 0x232ac0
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

constexpr std::uint32_t kDeletedFlag = 1 << 5;
constexpr FormType      kContainerFormType = static_cast<FormType>(0x1C);
constexpr FormType      kNPCFormType = static_cast<FormType>(0x2B);

// Partial view of an object reference; it counts its users in the second base.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Whether the reference is marked as deleted.
    bool IsDeleted() const { return (formFlags & kDeletedFlag) != 0; }

    // The handle of the reference; the null handle while nothing holds the reference.
    ObjectRefHandle GetHandle()
    {
        if ((refCount & kRefCountMask) == 0) {
            return ObjectRefHandle();
        }
        return BSPointerHandleManagerInterface<TESObjectREFR>::CreateHandle(this);
    }

    // The container part of the base form, if it has one.
    TESContainer* GetContainer() const
    {
        TESBoundObject* base = data.objectReference;
        if (base) {
            switch (base->formType) {
            case kNPCFormType:
                return static_cast<TESNPC*>(base);
            case kContainerFormType:
                return static_cast<TESObjectCONT*>(base);
            default:
                break;
            }
        }
        return nullptr;
    }

    InventoryChanges* GetInventoryChanges();  // callee at 0x22b2c0
    void              InitScripts();          // compared: 0x2e7400

    std::uint64_t    unk30;         // 30
    std::uint64_t    unk38;         // 38
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[5];      // 70
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

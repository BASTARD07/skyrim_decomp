// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling uses of the equip event were read; the call of TESObjectREFR_Events::SendEquip and GetFormID were then taken from them, and the pointer and handle helpers follow the bodies named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSHandleRefObject::IncRefCount and DecRefCount, NiPointer's members and the handle lookup follow the merged skyrim_shared/refs/BSPointerHandleLookup.h; NiPointer's copy constructor and Attach follow AttachedReference in the merged bscore/CountedReference.h; f4blk_140170000_4_o2.cpp:902 has the same steps
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_4_o2.cpp:902
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dbea80.cpp:881
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dc0ea0.cpp:514
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:71 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:23 resembles NiPointer::Attach (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_f_f4.cpp:474 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_f_o2.cpp:727 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14040e690.cpp:136 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_o2.cpp:228 resembles BSPointerHandleManagerInterface::GetSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR_Events, TESObjectREFR_Events::SendEquip, arspActor, auiBaseObjectFormID, ausUniqueID, auiOriginalRefrFormID, abEquipped, TESForm::GetFormID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// owningThread, lockCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSHandleRefObject, BSHandleRefObject::~BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, NiPointer, NiPointer::NiPointer, NiPointer::~NiPointer, NiPointer::operator=, NiPointer::reset, NiPointer::get, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer, a_handle, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, NiPointer::ptr, BSPointerHandle::handle, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, BSPointerHandleSmartPointer, NiPointer::Attach, a_out: STANDIN GUESS(low)
// TESForm, TESForm::~TESForm, TESForm::formFlags, TESForm::formID, TESForm::formType, TESBoundObject, TESObjectREFR, TESObjectREFR::parentCell, TESObjectREFR::CreateRefHandle, ObjectRefHandle, ExtraDataList, Actor, ActorEquipManager, ActorEquipManager::UnequipObject, BGSEquipSlot, ScriptEventSourceHolder, a_actor, a_object, a_extraData, a_count, a_slot, a_queueEquip, a_forceEquip, a_playSounds, a_applyNow, a_slotToReplace, a_arg1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESEquipEvent, TESEquipEvent::actor, TESEquipEvent::baseObject, TESEquipEvent::originalRefr, TESEquipEvent::uniqueID, TESEquipEvent::equipped: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource, BSTEventSource::SendEvent, BSTEventSink, BSTArray, BSSpinLock, sinks, pendingRegisters, pendingUnregisters, lock, notifying, data, capacity, size, a_event: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::UnequipItem, ExtraDataList::GetUniqueIDs, ExtraDataList::GetReferenceHandle, GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptEventSourceHolder::unk000, ScriptEventSourceHolder::equipEvent, a_baseObject, a_originalRefr, a_wearer, a_equippedNow, a_uniqueID, a_baseID, a_itemCount, a_itemExtra, g_equipMgr31a42f8: GUESS(low)
// Slot01 to SlotA0: GUESS(low); named by slot
// unk08, unk0C, unk14, unk18, unk30, unk51, unk52, unk54, unk68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class Actor;
class BGSEquipSlot;
class ExtraDataList;
class TESBoundObject;
class TESObjectREFR;

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Adds one reference.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    // Drops one reference; the last one deletes the object.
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
    // Holds nothing yet.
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

    // Takes a reference to the object and drops the one held before.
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

    // Drops the reference and holds nothing.
    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    // The object, without a new reference.
    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    // Whether an object is held.
    explicit operator bool() const { return ptr != nullptr; }

private:
    // Takes one more reference to the object and points to it.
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

template <class T>
class BSPointerHandleManagerInterface
{
public:
    // Points the output at the object the handle names, or at nothing when the handle is empty or stale.
    // The body is the one the merged header skyrim_shared/refs/BSPointerHandleLookup.h shows; it is not compared here.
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
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return static_cast<bool>(a_out);
    }
};

// Holds the object a handle names for as long as it lives.
template <class T>
class BSPointerHandleSmartPointer : public NiPointer<T>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<T>& a_handle)
    {
        BSPointerHandleManagerInterface<T>::GetSmartPointer(a_handle, *this);
    }
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    // The form's id.
    std::uint32_t GetFormID() const { return formID; }

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    std::uint8_t  formType;   // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm {};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70();
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A();
    virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0();
    virtual void UnequipItem(std::uint64_t a_arg1, TESBoundObject* a_object, std::int32_t a_itemCount, ExtraDataList* a_itemExtra);  // A1

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    std::uint64_t unk30[6];    // 30
    void*         parentCell;  // 60
    std::uint64_t unk68[7];    // 68
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// No data members: partial view.
class ExtraDataList
{
public:
    void GetUniqueIDs(std::uint16_t* a_uniqueID, std::uint32_t* a_baseID);  // callee at 0x171e90
    ObjectRefHandle GetReferenceHandle() const;                             // callee at 0x164c80
};

// Sent when an actor puts an item on or takes it off.
struct TESEquipEvent
{
    NiPointer<TESObjectREFR> actor;         // 00
    std::uint32_t            baseObject;    // 08
    std::uint32_t            originalRefr;  // 0C
    std::uint16_t            uniqueID;      // 10
    bool                     equipped;      // 12
};
static_assert(sizeof(TESEquipEvent) == 0x18, "TESEquipEvent size");

template <class Event>
class BSTEventSink;

template <class T>
struct BSTArray
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

struct BSSpinLock
{
    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};

// One event source: its sinks, the sinks waiting to be added or removed, and the lock that guards them.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x6c0230, for TESEquipEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
    std::uint8_t                   unk51;               // 51
    std::uint16_t                  unk52;               // 52
    std::uint32_t                  unk54;               // 54
};
static_assert(sizeof(BSTEventSource<TESEquipEvent>) == 0x58, "event source size");

// The game's event sources. Partial view: only the one for equip events is named.
class ScriptEventSourceHolder
{
public:
    std::uint64_t                 unk000[143];  // 000
    BSTEventSource<TESEquipEvent> equipEvent;   // 478
};
static_assert(offsetof(ScriptEventSourceHolder, equipEvent) == 0x478, "ScriptEventSourceHolder::equipEvent offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

namespace TESObjectREFR_Events
{
    // Tells the listeners that an actor put an item on or took it off.
    inline void SendEquip(const NiPointer<TESObjectREFR>& arspActor, std::uint32_t auiBaseObjectFormID, std::uint16_t ausUniqueID, std::uint32_t auiOriginalRefrFormID, bool abEquipped)
    {
        ScriptEventSourceHolder* holder = GetScriptEventSourceHolder();
        const TESEquipEvent event{ arspActor, auiBaseObjectFormID, auiOriginalRefrFormID, ausUniqueID, abEquipped };
        holder->equipEvent.SendEvent(&event);
    }
}

// No data members: partial view.
class ActorEquipManager
{
public:
    bool UnequipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot, bool a_queueEquip, bool a_forceEquip, bool a_playSounds, bool a_applyNow, const BGSEquipSlot* a_slotToReplace);  // callee at 0x6dcb00
};

extern ActorEquipManager* g_equipMgr31a42f8;  // rva: 0x31a42f8

class Actor : public TESObjectREFR
{
public:
    void UnequipItem(std::uint64_t a_arg1, TESBoundObject* a_object, std::int32_t a_itemCount, ExtraDataList* a_itemExtra) override;  // A1; compared: 0x6afd40
};

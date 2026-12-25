// Source exposure: mixed (community headers; a sibling decompilation; this project's unit for 0x2c18e0; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CellReferenceTable, Manager2c04e0, SpinGuard2c04e0, ReferenceVisitor2c04e0: GUESS(low) STANDIN
// GetCurrentThreadId, _InterlockedIncrement, _InterlockedDecrement, Static, unk08, unk18, unk1B, NiPoint3, GetLightData, unk00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot70, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81, Slot82, Slot83, Slot84, Slot85, Slot86, Slot87, Slot88, Slot89, Slot8A, Slot8B, Slot8C, Slot8D, Slot8E, Slot8F, Slot90, Slot91, Slot92, Slot93, Slot94, Slot95, Slot96, IsSpecialKind, IsUsableLight, Function2f38a0, Function2f4cc0, a_option, Function2e7b60, a_loose, a_number, a_option1, a_option2, unk30, unk60, Function274bc0, a_data, a_refr, unk020, Entry, key, current, end, a_current, a_end, a_other, a_start, occupied, first, start, entries, last, capacity, Visitor, Shim, a_visit, visit, a_ref, shim, it, result, unk10, a_pauses, _mm_lfence, threadID, owningThread, lockCount, _mm_mfence, _InterlockedCompareExchange, Function2c04e0, unk000, unk0B8, Function4c9730, Function4c9c70, g_manager2c04e0, a_lock, lock, guard, visitor: GUESS(low)
// GetOccupied, BeginImpl, EndImpl, ForEach, ForEachImpl, ConstIterator: SYMBOLS(tesv-2013-map)
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSContainer, ForEachResult, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject2c04e0, DeleteThis, IncRefCount, DecRefCount, kRefCountMask, NiPointer2c04e0, get, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, unk0C, ptr, Retain, a_object: STANDIN GUESS(low)
// TESForm2c04e0, TESBoundObject2c04e0, TESObjectREFR2c04e0, OBJ_REFR2c04e0, FormType2c04e0, data, objectReference, angle, location, extraList, RecordFlags, RecordFlag, kDeleted, kDisabled: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList2c04e0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCount, formFlags, formID, formType: CRASHLOGGER_PDB(59818@2026.10.24)
// REFR_LIGHT2c04e0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLIGH, CanBeCarried, OBJ_LIGH, flags, TES_LIGHT_FLAGS, kCanCarry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock2c04e0, Lock, Unlock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL, references, spinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "gamebryo/nimain/NiPoint3_edbd10.h"
#include "unmapped/support/FreeFunction_1e0bf0.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

class BSHandleRefObject2c04e0
{
public:
    virtual ~BSHandleRefObject2c04e0();  // 00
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

// guess: a reference-counting pointer.
template <class T>
class NiPointer2c04e0
{
public:
    // guess: shares the object of the other pointer.
    NiPointer2c04e0(const NiPointer2c04e0& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Retain(a_rhs.ptr);
    }
    // guess: gives its reference back.
    ~NiPointer2c04e0()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    // guess: takes a reference to the object, if any, and returns it.
    static T* Retain(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;  // 00
};

enum class FormType2c04e0 : std::uint8_t
{
    Static = 0x1D
};

class TESForm2c04e0
{
public:
    // guess: the record flags that the walks test.
    struct RecordFlags
    {
        enum RecordFlag : std::uint32_t
        {
            kDeleted = 1 << 5,
            kDisabled = 1 << 11
        };
    };

    virtual ~TESForm2c04e0();  // 00

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    FormType2c04e0      formType;   // 1A
    std::uint8_t  unk1B;      // 1B
};

class TESBoundObject2c04e0 : public TESForm2c04e0
{
};

struct OBJ_REFR2c04e0
{
    TESBoundObject2c04e0* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};

struct REFR_LIGHT2c04e0;

class ExtraDataList2c04e0
{
public:
    REFR_LIGHT2c04e0*  GetLightData();
    std::int16_t GetCount() const;

    std::uint8_t unk00[0x18];  // 00
};

class TESObjectREFR2c04e0 : public TESForm2c04e0, public BSHandleRefObject2c04e0
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual bool Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C();
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70();
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74();
    virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();  // 96

    bool IsSpecialKind();
    bool IsUsableLight() const;

    void Function2f38a0();
    void Function2f4cc0(bool a_option);

    // guess: presumably puts a number of the items that a_loose stands for into this container.
    void Function2e7b60(TESObjectREFR2c04e0* a_loose, std::int32_t a_number, bool a_option1, bool a_option2);

    std::uint8_t  unk30[0x10];  // 30
    OBJ_REFR2c04e0      data;         // 40
    std::uint8_t  unk60[0x10];  // 60
    ExtraDataList2c04e0 extraList;    // 70
};

enum class TES_LIGHT_FLAGS : std::uint32_t
{
    kCanCarry = 1 << 1
};

struct OBJ_LIGH
{
    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t flags;       // 0C
};

class TESObjectLIGH : public TESBoundObject2c04e0
{
public:
    void Function274bc0(REFR_LIGHT2c04e0* a_data, TESObjectREFR2c04e0* a_refr);

    // guess: whether the light is one that can be carried.
    bool CanBeCarried() const { return (data.flags & static_cast<std::uint32_t>(TES_LIGHT_FLAGS::kCanCarry)) != 0; }

    std::uint8_t unk020[0xC0];  // 020
    OBJ_LIGH     data;          // 0E0
};

// guess: the references of a cell: a scatter table of counted pointers without values. An entry is in use when it has a next one.
class CellReferenceTable
{
    struct Entry
    {
        NiPointer2c04e0<TESObjectREFR2c04e0> key;   // 00
        Entry*                   next;  // 08
    };

    struct ConstIterator
    {
        // guess: points at nothing.
        ConstIterator() : current(nullptr), end(nullptr) {}
        // guess: points at an entry of a range.
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        Entry*       current;  // 00
        const Entry* end;      // 08
    };

    // guess: the first used entry from a_start on, or a_end.
    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry* start = entries;
        if (start) {
            const Entry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        if (Entry* start = entries) {
            Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

public:
    // guess: hands each reference on to the visitor of the caller.
    template <class Visitor>
    class Shim
    {
    public:
        // guess: keeps the visitor to forward to.
        explicit Shim(Visitor& a_visit) : visit(a_visit) {}

        BSContainer::ForEachResult operator()(const NiPointer2c04e0<TESObjectREFR2c04e0>& a_ref) { return visit(a_ref); }

    private:
        Visitor& visit;  // 00
    };

    // guess: calls the visitor for each reference until it asks to stop; returns its last answer.
    template <class Visitor>
    BSContainer::ForEachResult ForEach(Visitor& a_visit) const
    {
        Shim<Visitor> shim(a_visit);
        return ForEachImpl(shim);
    }

    // guess: the walk behind ForEach.
    template <class Visitor>
    BSContainer::ForEachResult ForEachImpl(Visitor& a_visit) const
    {
        ConstIterator it = BeginImpl();
        const ConstIterator last = EndImpl();
        auto result = BSContainer::ForEachResult::kContinue;
        while (it != last && result == BSContainer::ForEachResult::kContinue) {
            result = a_visit((*it).key);
            ++it;
        }
        return result;
    }

private:
    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t unk08;     // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    Entry*        entries;   // 20
};

// guess: a recursive spin lock: the owning thread id and the number of holds.
class BSSpinLock2c04e0
{
public:
    // noexcept: the exception data of 0x2c04e0 has no entry for this call; a callee that may throw gets one
    void Lock(std::uint32_t a_pauses = 0) noexcept;

    // guess: gives back one hold; the last one frees the lock.
    void Unlock()
    {
        _mm_lfence();  // load fence before the owner is read
        std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();  // full fence after clearing the owner
                _InterlockedCompareExchange(&lockCount, 0, 1);  // frees the lock for other threads
            } else {
                _InterlockedDecrement(&lockCount);  // drops one hold of this thread
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long          lockCount;     // 04
};

class TESObjectCELL
{
public:
    void Function2c04e0();


    std::uint8_t       unk000[0x90];  // 000
    CellReferenceTable references;    // 090
    std::uint8_t       unk0B8[0x68];  // 0B8
    BSSpinLock2c04e0         spinLock;      // 120
};


// guess: a manager that every reference of a cell is handed to.
class Manager2c04e0
{
public:
    void Function4c9730(TESObjectREFR2c04e0* a_ref);
    void Function4c9c70(TESObjectREFR2c04e0* a_ref);
};

extern Manager2c04e0* g_manager2c04e0;  // data at 0x21a05a8

// guess: holds a spin lock for the length of a scope.
class SpinGuard2c04e0
{
public:
    explicit SpinGuard2c04e0(BSSpinLock2c04e0& a_lock) :
        lock(&a_lock)
    {
        lock->Lock();
    }
    ~SpinGuard2c04e0()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock2c04e0* lock;  // 00
};

// guess: hands a reference to the manager.
class ReferenceVisitor2c04e0
{
public:
    BSContainer::ForEachResult operator()(NiPointer2c04e0<TESObjectREFR2c04e0> a_ref) const
    {
        if (a_ref) {
            if (a_ref->Slot1D()) {
                g_manager2c04e0->Function4c9730(a_ref.get());
            }
            if (a_ref->data.objectReference->formType == FormType2c04e0::Static) {
                g_manager2c04e0->Function4c9c70(a_ref.get());
            }
        }
        return BSContainer::ForEachResult::kContinue;
    }
};

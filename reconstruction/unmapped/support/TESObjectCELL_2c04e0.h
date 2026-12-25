// Source exposure: mixed (community headers; a sibling decompilation; this project's unit for 0x2c18e0; CrashLogger PDB names; names from the 2013 linker map; the pinned image listing).
// Code origin: the table walk and the counted pointer follow that unit; the visitor and the cell function are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp:921 resembles ConstIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ForEach, ForEachImpl, the iterator, the shim, IncRefCount, DecRefCount and the constructor, destructor and accessors of NiPointer, in the form of the merged headers bsscript/SkyrimVM_9e5540.h and skyrim/ai/combat/CombatGroup_81f390.h, after CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), under include/RE/B/BSTHashMap.h and include/RE/N/NiSmartPointer.h; Unlock from the merged header bscore/BSSpinLock.h
// CellReferenceTable, Manager2c04e0, SpinGuard2c04e0, ReferenceVisitor2c04e0: GUESS(low) STANDIN
// GetCurrentThreadId, _InterlockedIncrement, _InterlockedDecrement, Static, unk08, unk18, unk1B, NiPoint3, unk00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, unk30, unk60, Entry, key, current, end, a_current, a_end, a_other, a_start, occupied, first, start, entries, last, capacity, Visitor, Shim, a_visit, visit, a_ref, shim, it, result, unk10, a_pauses, _mm_lfence, threadID, owningThread, lockCount, _mm_mfence, _InterlockedCompareExchange, Function2c04e0, unk000, unk0B8, Function4c9730, Function4c9c70, g_manager2c04e0, a_lock, lock, guard, visitor: GUESS(low)
// GetOccupied, BeginImpl, EndImpl, ForEach, ForEachImpl, ConstIterator: SYMBOLS(tesv-2013-map)
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSContainer, ForEachResult, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DeleteThis, IncRefCount, DecRefCount, kRefCountMask, get, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject2c04e0, NiPointer2c04e0: GUESS(low) STANDIN; partial views of the types of that name without the address in CharmedBaryon/CommonLibSSE-NG@b93280e
// refCount, unk0C, ptr, Retain, a_object: STANDIN GUESS(low)
// data, objectReference, angle, location, extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm2c04e0, TESBoundObject2c04e0, TESObjectREFR2c04e0, OBJ_REFR2c04e0, FormType2c04e0: GUESS(low) STANDIN; partial views of the types of that name without the address in CharmedBaryon/CommonLibSSE-NG@b93280e
// ExtraDataList2c04e0: GUESS(low) STANDIN; partial view of the type of that name without the address in CharmedBaryon/CommonLibSSE-NG@b93280e
// formFlags, formID, formType: CRASHLOGGER_PDB(59818@2026.10.24)
// Lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unlock: STANDIN GUESS(low)
// BSSpinLock2c04e0: GUESS(low) STANDIN; partial view of the type of that name without the address in CharmedBaryon/CommonLibSSE-NG@b93280e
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
    virtual void DeleteThis();           // 01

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
    // guess: shares the object of the other pointer. The copy shape is that of the merged bsscript/SkyrimVM_9ddd80.h and bsshader/ShadowSceneNode.h.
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
    virtual ~TESForm2c04e0();  // 00

    std::uint64_t  unk08;      // 08
    std::uint32_t  formFlags;  // 10
    std::uint32_t  formID;     // 14
    std::uint16_t  unk18;      // 18
    FormType2c04e0 formType;   // 1A
    std::uint8_t   unk1B;      // 1B
};

class TESBoundObject2c04e0 : public TESForm2c04e0
{
};

struct OBJ_REFR2c04e0
{
    TESBoundObject2c04e0* objectReference;  // 00
    NiPoint3              angle;            // 08
    NiPoint3              location;         // 14
};

class ExtraDataList2c04e0
{
public:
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
    virtual bool Slot1D();

    std::uint8_t        unk30[0x10];  // 30
    OBJ_REFR2c04e0      data;         // 40
    std::uint8_t        unk60[0x10];  // 60
    ExtraDataList2c04e0 extraList;    // 70
};

// guess: the references of a cell: a scatter table of counted pointers without values. An entry is in use when it has a next one.
class CellReferenceTable
{
    struct Entry
    {
        NiPointer2c04e0<TESObjectREFR2c04e0> key;   // 00
        Entry*                               next;  // 08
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
    // noexcept: taking a spin lock only spins and yields, so it cannot throw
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
    BSSpinLock2c04e0   spinLock;      // 120
};

// guess: a manager that every reference of a cell is handed to.
class Manager2c04e0
{
public:
    void Function4c9730(TESObjectREFR2c04e0* a_ref);
    void Function4c9c70(TESObjectREFR2c04e0* a_ref);
};

extern Manager2c04e0* g_manager2c04e0;  // data at 0x21a05a8

// guess: holds a spin lock for the length of a scope. The shape, with a test in the destructor only, is that of BSAutoLock in the merged bsshader/ShadowSceneNode_R4.h.
class SpinGuard2c04e0
{
public:
    explicit SpinGuard2c04e0(BSSpinLock2c04e0* a_lock) :
        lock(a_lock)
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

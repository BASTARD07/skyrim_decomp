// Source exposure: mixed (the pinned image listing; community headers and sibling names through skyrim_shared/world/TESObjectCELL_2c1720.h and bscore/BSTArray_ce0a20.h).
// Code origin: original reconstruction from the pinned image listing; scatter-table walk follows bsscript/SkyrimVM_9e5540.h and skyrim_shared/world/ForEachReferenceFunc_1abd40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSTArray, BSTArrayHeapAllocator: from included skyrim_shared/world/TESObjectCELL_2c1720.h and bscore/BSTArray_ce0a20.h, labelled there
// ForEachResult_1acac0, SpinLockGuard_1acac0, CellFlags_1acac0, RefObject_1acac0, ActorObject_1acac0, ReferenceSet_1acac0, SetForEachShim_1acac0, Cell_1acac0, Collector_1acac0, Function1acac0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/world/TESObjectCELL_2c1720.h"
#include "bscore/BSTArray_ce0a20.h"

enum class ForEachResult_1acac0
{
    kStop = 0,
    kContinue = 1
};

class SpinLockGuard_1acac0
{
public:
    explicit SpinLockGuard_1acac0(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~SpinLockGuard_1acac0()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;  // 00
};

struct CellFlags_1acac0
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t flags;       // 10
};
static_assert(offsetof(CellFlags_1acac0, flags) == 0x10, "CellFlags_1acac0::flags offset");

class RefObject_1acac0
{
public:
    virtual ~RefObject_1acac0();  // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual void Slot05();        // 05
    virtual void Slot06();        // 06
    virtual void Slot07();        // 07
    virtual void Slot08();        // 08
    virtual void Slot09();        // 09
    virtual void Slot0A();        // 0A
    virtual void Slot0B();        // 0B
    virtual void Slot0C();        // 0C
    virtual void Slot0D();        // 0D
    virtual void Slot0E();        // 0E
    virtual void Slot0F();        // 0F
    virtual void Slot10();        // 10
    virtual void Slot11();        // 11
    virtual void Slot12();        // 12
    virtual void Slot13();        // 13
    virtual void Slot14();        // 14
    virtual void Slot15();        // 15
    virtual void Slot16();        // 16
    virtual void Slot17();        // 17
    virtual void Slot18();        // 18
    virtual void Slot19();        // 19
    virtual void Slot1A();        // 1A
    virtual void Slot1B();        // 1B
    virtual void Slot1C();        // 1C
    virtual void Slot1D();        // 1D
    virtual void Slot1E();        // 1E
    virtual void Slot1F();        // 1F
    virtual void Slot20();        // 20
    virtual void Slot21();        // 21
    virtual void Slot22();        // 22
    virtual void Slot23();        // 23
    virtual void Slot24();        // 24
    virtual void Slot25();        // 25
    virtual void Slot26();        // 26
    virtual void Slot27();        // 27
    virtual void Slot28();        // 28
    virtual void Slot29();        // 29
    virtual void Slot2A();        // 2A
    virtual void Slot2B();        // 2B
    virtual void Slot2C();        // 2C
    virtual void Slot2D();        // 2D
    virtual void Slot2E();        // 2E
    virtual void Slot2F();        // 2F
    virtual void Slot30();        // 30
    virtual void Slot31();        // 31
    virtual void Slot32();        // 32
    virtual void Slot33();        // 33
    virtual void Slot34();        // 34
    virtual void Slot35();        // 35
    virtual void Slot36();        // 36
    virtual void Slot37();        // 37
    virtual void Slot38();        // 38
    virtual void Slot39();        // 39
    virtual void Slot3A();        // 3A
    virtual void Slot3B();        // 3B
    virtual void Slot3C();        // 3C
    virtual void Slot3D();        // 3D
    virtual void Slot3E();        // 3E
    virtual void Slot3F();        // 3F
    virtual void Slot40();        // 40
    virtual void Slot41();        // 41
    virtual void Slot42();        // 42
    virtual void Slot43();        // 43
    virtual void Slot44();        // 44
    virtual void Slot45();        // 45
    virtual void Slot46();        // 46
    virtual void Slot47();        // 47
    virtual void Slot48();        // 48
    virtual void Slot49();        // 49
    virtual void Slot4A();        // 4A
    virtual void Slot4B();        // 4B
    virtual void Slot4C();        // 4C
    virtual void Slot4D();        // 4D
    virtual void Slot4E();        // 4E
    virtual void Slot4F();        // 4F
    virtual void Slot50();        // 50
    virtual void Slot51();        // 51
    virtual void Slot52();        // 52
    virtual void Slot53();        // 53
    virtual void Slot54();        // 54
    virtual void Slot55();        // 55
    virtual void Slot56();        // 56
    virtual void Slot57();        // 57
    virtual void Slot58();        // 58
    virtual void Slot59();        // 59
    virtual void Slot5A();        // 5A
    virtual void Slot5B();        // 5B
    virtual void Slot5C();        // 5C
    virtual void Slot5D();        // 5D
    virtual void Slot5E();        // 5E
    virtual void Slot5F();        // 5F
    virtual void Slot60();        // 60
    virtual void Slot61();        // 61
    virtual void Slot62();        // 62
    virtual void Slot63();        // 63
    virtual void Slot64();        // 64
    virtual void Slot65();        // 65
    virtual void Slot66();        // 66
    virtual void Slot67();        // 67
    virtual void Slot68();        // 68
    virtual void Slot69();        // 69
    virtual void Slot6A();        // 6A
    virtual void Slot6B();        // 6B
    virtual void Slot6C();        // 6C
    virtual void Slot6D();        // 6D
    virtual void Slot6E();        // 6E
    virtual void Slot6F();        // 6F
    virtual void* Get3D2() const;  // 70

    std::uint8_t unk08[0x12];      // 08
    std::uint8_t formType;         // 1A
    std::uint8_t unk1B[0x45];      // 1B
    CellFlags_1acac0* parentCell;  // 60
    std::uint8_t unk68[0x32];      // 68
    std::uint8_t state9A;          // 9A
};
static_assert(offsetof(RefObject_1acac0, formType) == 0x1A, "RefObject_1acac0::formType offset");
static_assert(offsetof(RefObject_1acac0, parentCell) == 0x60, "RefObject_1acac0::parentCell offset");
static_assert(offsetof(RefObject_1acac0, state9A) == 0x9A, "RefObject_1acac0::state9A offset");

class ActorObject_1acac0 : public RefObject_1acac0
{
public:
    static constexpr std::uint8_t kFormType = 0x3Eu;
};

class ReferenceSet_1acac0
{
    struct Entry
    {
        RefObject_1acac0* key;  // 00
        Entry* next;            // 08
    };
    static_assert(sizeof(Entry) == 0x10, "ReferenceSet_1acac0::Entry size");

    struct ConstIterator
    {
        ConstIterator() : current(nullptr), end(nullptr) {}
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

        Entry* current;    // 00
        const Entry* end;  // 08
    };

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

    template <class Visitor>
    class SetForEachShim_1acac0
    {
    public:
        explicit SetForEachShim_1acac0(Visitor& a_visit) : visit(a_visit) {}

        ForEachResult_1acac0 operator()(RefObject_1acac0* a_key, RefObject_1acac0*)
        {
            return visit(a_key);
        }

    private:
        Visitor& visit;
    };

    template <class Visitor>
    ForEachResult_1acac0 ForEachImpl(Visitor& a_visit) const
    {
        ConstIterator it = BeginImpl();
        const ConstIterator last = EndImpl();
        auto result = ForEachResult_1acac0::kContinue;
        while (it != last && result == ForEachResult_1acac0::kContinue) {
            result = a_visit((*it).key, (*it).key);
            ++it;
        }
        return result;
    }

public:
    template <class Visitor>
    ForEachResult_1acac0 ForEach(Visitor& a_visit) const
    {
        SetForEachShim_1acac0<Visitor> shim(a_visit);
        return ForEachImpl(shim);
    }

private:
    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint64_t unk10[3];  // 10
    Entry* entries;          // 28
};
static_assert(sizeof(ReferenceSet_1acac0) == 0x30, "ReferenceSet_1acac0 size");

class Cell_1acac0
{
public:
    template <class Func>
    ForEachResult_1acac0 ForEachReference(Func& a_func)
    {
        const SpinLockGuard_1acac0 guard(spinLock);
        return references.ForEach(a_func);
    }

    std::uint64_t unk00[0x11];       // 00
    ReferenceSet_1acac0 references;  // 88
    std::uint64_t unkB8[0xD];        // B8
    BSSpinLock spinLock;             // 120
};
static_assert(offsetof(Cell_1acac0, references) == 0x88, "Cell_1acac0::references offset");
static_assert(offsetof(Cell_1acac0, spinLock) == 0x120, "Cell_1acac0::spinLock offset");

class Collector_1acac0
{
public:
    ForEachResult_1acac0 operator()(RefObject_1acac0* a_ref)
    {
        if (a_ref->state9A == 1u) {
            ActorObject_1acac0* actor =
                (a_ref->formType == ActorObject_1acac0::kFormType)
                    ? static_cast<ActorObject_1acac0*>(a_ref)
                    : nullptr;
            if (!actor || !a_ref->Get3D2() || !a_ref->parentCell ||
                (static_cast<std::uint8_t>(a_ref->parentCell->flags >> 13) & 1u) == 0u) {
                refs.Add(a_ref);
            }
        }
        return ForEachResult_1acac0::kContinue;
    }

    BSTArray<RefObject_1acac0*, BSTArrayHeapAllocator> refs;  // 00
};

ForEachResult_1acac0 Function1acac0(Cell_1acac0* a_cell, Collector_1acac0& a_collector);  // compared: 0x1acac0

// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations, sibling-build symbol names, permitted sibling game code, and CrashLogger PDB names through the included CellReferenceTable_2ceac0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table walk follows CellReferenceTable::ForEachImpl in CellReferenceTable_2ceac0.h (MIT).
// Function2cec80, Cell_2cec80, PathingLocation_2cec80, LocationTester_2cec80, ActorLocationVisitor_2cec80, CellRefTable_2cec80, GetPathingLocation_2cec80, AsActor_2cec80: GUESS(low) STANDIN
// BSContainer, CellReferenceTable, NiPointer, TESObjectREFR, FormType: declared and labelled in the included header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp resembles CellRefTable_2cec80::ConstIterator::operator* (found by the origin check after drafting; that file was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp resembles CellRefTable_2cec80::ConstIterator::operator++ (found by the origin check after drafting; that file was not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/CellReferenceTable_2ceac0.h"

struct Cell_2cec80
{
    bool CheckRef(TESObjectREFR* a_ref);  // external: 0x2be800
};

struct PathingLocation_2cec80
{
    PathingLocation_2cec80();   // external: 0x11b65c0
    ~PathingLocation_2cec80();  // external: 0x11b6ab0

    void* GetNavData();  // external: 0x11b7070

    float         x00;      // 00
    float         y04;      // 04
    float         z08;      // 08
    std::uint32_t unk0C;    // 0C
    void*         ptr10;    // 10
    void*         ptr18;    // 18
    void*         ptr20;    // 20
    std::uint32_t flags28;  // 28
    std::uint32_t unk2C;    // 2C
};
static_assert(sizeof(PathingLocation_2cec80) == 0x30, "PathingLocation_2cec80 size");

struct LocationTester_2cec80
{
    virtual ~LocationTester_2cec80();        // 00
    virtual void VFunc01();                  // 08
    virtual void VFunc02();                  // 10
    virtual void VFunc03();                  // 18
    virtual void VFunc04();                  // 20
    virtual void VFunc05();                  // 28
    virtual void VFunc06();                  // 30
    virtual void VFunc07();                  // 38
    virtual void VFunc08();                  // 40
    virtual void VFunc09();                  // 48
    virtual bool TestLocation(void* a_nav);  // 50
};

bool GetPathingLocation_2cec80(TESObjectREFR* a_actor, PathingLocation_2cec80* a_outLoc);  // external: 0x6a7020

inline TESObjectREFR* AsActor_2cec80(TESObjectREFR* a_ref)
{
    return a_ref->formType == static_cast<FormType>(0x3E) ? a_ref : nullptr;
}

struct ActorLocationVisitor_2cec80
{
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref) {
            TESObjectREFR* const actor = AsActor_2cec80(a_ref.get());
            if (actor && actor != ignoreRef08 && cell00->CheckRef(actor)) {
                PathingLocation_2cec80 loc;
                if (!GetPathingLocation_2cec80(actor, &loc)) {
                    canProceed18 = false;
                } else {
                    LocationTester_2cec80* const tester = tester10;
                    if (tester->TestLocation(loc.GetNavData())) {
                        canProceed18 = false;
                    }
                }
            }
        }
        return canProceed18 ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
    }

    Cell_2cec80*            cell00;        // 00
    TESObjectREFR*          ignoreRef08;   // 08
    LocationTester_2cec80*& tester10;      // 10
    bool&                   canProceed18;  // 18
};
static_assert(sizeof(ActorLocationVisitor_2cec80) == 0x20, "ActorLocationVisitor_2cec80 size");

struct CellRefTable_2cec80
{
    struct Entry
    {
        NiPointer<TESObjectREFR> key;   // 00
        Entry*                   next;  // 08
    };
    static_assert(sizeof(Entry) == 0x10, "CellRefTable_2cec80::Entry size");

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

        Entry*       current;  // 00
        const Entry* end;      // 08
    };

    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool   occupied = false;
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
        Entry*        start = entries;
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

    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t unk08;     // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    Entry*        entries;   // 20
};
static_assert(offsetof(CellRefTable_2cec80, capacity) == 0x04, "CellRefTable_2cec80::capacity offset");
static_assert(offsetof(CellRefTable_2cec80, entries) == 0x20, "CellRefTable_2cec80::entries offset");
static_assert(sizeof(CellRefTable_2cec80) == 0x28, "CellRefTable_2cec80 size");

BSContainer::ForEachResult Function2cec80(const CellRefTable_2cec80* a_table, CellReferenceTable::Shim<ActorLocationVisitor_2cec80>& a_visit);  // compared: 0x2cec80

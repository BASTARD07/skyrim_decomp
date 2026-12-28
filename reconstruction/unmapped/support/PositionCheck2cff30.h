// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4, Fallout 3 sibling sources identified by the origin check; the 2013 sibling symbol map through the merged declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Get3D2, NiAVObject, worldBound, NiBound, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PositionCheck2cff30, PositionFilter2cff30 and their members, place, position, Slot*, unk*: GUESS(low) STANDIN
// TESObjectCELL_2cff30, ReferenceSet2cff30: GUESS(low) STANDIN; cell and table of ForEachReferenceFunc_1abd40.h with a different iterator advance
// ForEachReference, ForEach, GetOccupied, BeginImpl, EndImpl, ConstIterator: SYMBOLS(tesv-2013-map); as named in ForEachReferenceFunc_1abd40.h
// BSContainer, BSSpinLockGuard1abd40 and table members: from ForEachReferenceFunc_1abd40.h, labelled there
// Adapted bodies: table walk from skyrim_shared/world/ForEachReferenceFunc_1abd40.h, with an occupied flag in operator++
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (origin check, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (origin check, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (origin check, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/ForEachReferenceFunc_1abd40.h"

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

class NiAVObject
{
public:
    std::uint8_t unk00[0xE4];  // 00
    NiBound      worldBound;   // E4
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    std::uint8_t unk08[0x4C];  // 08
    NiPoint3     position;     // 54
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");

// Tells whether a place is one that a caller accepts.
class PositionFilter2cff30
{
public:
    bool Accepts(const NiPoint3& a_position, void* a_argument) const;  // callee at 0x2c63f0
};

// Checks that the filter accepts the place of every reference.
class PositionCheck2cff30
{
public:
    BSContainer::ForEachResult operator()(TESObjectREFR* const& a_ref)
    {
        if (a_ref) {
            NiPoint3 place = a_ref->position;
            if (a_ref->Get3D2()) {
                place = a_ref->Get3D2()->worldBound.center;
            }
            if (!filter->Accepts(place, argument)) {
                allAccepted = false;
            }
        }
        return BSContainer::ForEachResult::kContinue;
    }

    const PositionFilter2cff30* filter;       // 00
    void*                       argument;     // 08
    bool                        allAccepted;  // 10
};
static_assert(offsetof(PositionCheck2cff30, allAccepted) == 0x10, "PositionCheck2cff30::allAccepted offset");

// The references of a cell, a scatter table without values. An entry is in use when it has a next one. The community
// set holds counted pointers; this function only reads them.
class ReferenceSet2cff30
{
    struct Entry
    {
        TESObjectREFR* key;   // 00
        Entry*         next;  // 08
    };
    static_assert(sizeof(Entry) == 0x10, "ReferenceSet2cff30::Entry size");

    struct ConstIterator
    {
        ConstIterator() : current(nullptr), end(nullptr) {}
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            bool occupied = false;
            while (!occupied && ++current < end) {
                if (current->next) {
                    occupied = true;
                }
            }
            return *this;
        }

        Entry*       current;  // 00
        const Entry* end;      // 08
    };

    // The first used entry from a_start on, or a_end.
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
    // Calls the visitor for each reference until it asks to stop; returns its last answer.
    template <class Visitor>
    BSContainer::ForEachResult ForEach(Visitor& a_visit) const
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
    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint64_t unk10[3];  // 10
    Entry*        entries;   // 28
};
static_assert(sizeof(ReferenceSet2cff30) == 0x30, "ReferenceSet2cff30 size");

class TESObjectCELL_2cff30
{
public:
    // Visits the references of the cell while its lock is held.
    template <class Func>
    BSContainer::ForEachResult ForEachReference(Func& a_func)
    {
        const BSSpinLockGuard1abd40 guard(spinLock);
        return references.ForEach(a_func);
    }

    std::uint64_t      unk00[0x11];  // 00
    ReferenceSet2cff30 references;   // 88
    std::uint64_t      unkB8[0xD];   // B8
    BSSpinLock         spinLock;     // 120
};
static_assert(offsetof(TESObjectCELL_2cff30, references) == 0x88, "TESObjectCELL_2cff30::references offset");
static_assert(offsetof(TESObjectCELL_2cff30, spinLock) == 0x120, "TESObjectCELL_2cff30::spinLock offset");

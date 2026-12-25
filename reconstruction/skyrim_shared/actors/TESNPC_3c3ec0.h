// Source exposure: mixed (community declarations; solved units of this project; sibling decompilations, only as names and places the origin check reports; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReferenceTable::Find, after FindOverlays in the solved unit skyrim_shared/actors/TESNPC.cpp.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:525 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_3_f4.cpp:39 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPointer::reset, CRC32Calculator, CRC32Calculator::SizeOf64, ReferenceTable::Entry::next, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what is used here is declared
// ReferenceTable, ReferenceTable::Entry, ReferenceTable::Find, key, value, capacity, sentinel, entries, g_references209c958, refCount, ptr, a_key, a_value, a_out, a_crc, a_data, unk*: GUESS(low)
// TESNPC and its bases: declared and labelled in skyrim_shared/actors/TESNPC_3c8410.h
// NiRefObject: STANDIN EXE_RTTI; partial view
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/actors/TESNPC_3c8410.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Takes one reference.
    void IncRefCount()
    {
        // the count is shared between threads
        _InterlockedIncrement(&refCount);
    }

    // Gives one reference back; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared between threads
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Holds one reference to an object. Partial view: what this function uses.
template <class T>
class NiPointer
{
public:
    // Takes a reference to the object of a_rhs and gives the one held back.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* const old = ptr;
        T* const object = a_rhs.ptr;
        if (old != object) {
            if (object) {
                object->IncRefCount();
            }
            ptr = object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // Gives the reference back and holds nothing.
    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* ptr;  // 00
};

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0, declared only
};

// guess: a hash table of one shared object per NPC. Colliding entries are chained; a free entry has no next
// and the last one of a chain points at the sentinel.
struct ReferenceTable
{
    struct Entry
    {
        const TESNPC*          key;    // 00
        NiPointer<NiRefObject> value;  // 08
        Entry*                 next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");

    // Copies the object of a_key to a_value; false when the table has none.
    bool Find(const TESNPC* const& a_key, NiPointer<NiRefObject>& a_value) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key));
        if (!entries) {
            return false;
        }
        Entry* entry = &entries[(capacity - 1) & hash];
        if (!entry->next) {
            return false;
        }
        do {
            if (entry->key == a_key) {
                a_value = entry->value;
                return true;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return false;
    }

    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint64_t unk10;     // 10
    Entry*        sentinel;  // 18
    std::uint64_t unk20;     // 20
    Entry*        entries;   // 28
};
static_assert(offsetof(ReferenceTable, entries) == 0x28, "entries offset");

extern ReferenceTable g_references209c958;  // rva: 0x209c958

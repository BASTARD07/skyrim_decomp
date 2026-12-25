// Source exposure: mixed (community declarations; solved units of this project; sibling decompilations, only as names and places the origin check reports; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReferenceTable::Find, after FindOverlays in the solved unit skyrim_shared/actors/TESNPC.cpp.
// CRC32Calculator, CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what is used here is declared
// next: GUESS(low); the name CommonLibSSE-NG gives the link in its hash table entries
// ReferenceTable, ReferenceTable::TableEntry, ReferenceTable::Find, key, value, capacity, sentinel, entries, g_references209c958, a_key, a_value, a_out, a_crc, a_data, unk*: GUESS(low)
// entry, hash, ReferenceTable::unk00, ::unk08, ::unk10, ::unk20: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer_1ff8e0.h"
#include "gamebryo/nimain/NiRefObject_786350.h"
#include "skyrim_shared/actors/TESNPC_3c8410.h"

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0, declared only
};

// guess: a hash table of one shared object per NPC. Colliding entries are chained; a free entry has no next
// and the last one of a chain points at the sentinel.
struct ReferenceTable
{
    struct TableEntry
    {
        const TESNPC*          key;    // 00
        NiPointer<NiRefObject> value;  // 08
        TableEntry*                 next;   // 10
    };
    static_assert(sizeof(TableEntry) == 0x18, "TableEntry size");

    // Copies the object of a_key to a_value; false when the table has none.
    bool Find(const TESNPC* const& a_key, NiPointer<NiRefObject>& a_value) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key));
        if (!entries) {
            return false;
        }
        TableEntry* entry = &entries[(capacity - 1) & hash];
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
    TableEntry*        sentinel;  // 18
    std::uint64_t unk20;     // 20
    TableEntry*        entries;   // 28
};
static_assert(offsetof(ReferenceTable, entries) == 0x28, "entries offset");

extern ReferenceTable g_references209c958;  // rva: 0x209c958

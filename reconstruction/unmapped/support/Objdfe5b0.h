// Source exposure: mixed (pinned image and shared headers with community declarations and table helpers, Fallout 4 sibling location reported by the origin scan and not opened).
// Code origin: original reconstruction.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420b0000_0_f4.cpp:60 resembles FormatRef::~FormatRef (conditional release reported by the origin check after drafting, not opened or adapted)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objdfe5b0, Functiondfe5b0, FormatRef, Entry, Store, Cursor, Remove, limit, formats, Equal, ReleaseSlot: GUESS(low) STANDIN; sweep a set of shared paragraph formats.
// a_other, a_keep, a_left, a_right, a_value, original, cursor, hash, mask, bucket, previous, current, match, next, entry, unk00, unk20, Format, Hash, flags, fields, data, object, Release, refCount, SameTabs: GUESS(low)
// Tablee00b00: from Hashe00b00.h, labelled there
// CountedDatae00ab0: from FreeFunction_e00ab0.h, labelled there
// GHashsetCachedEntry_d559e0, hashValue, IsEmpty, value, nextInChain, table, entryCount, sizeMask, kEndOfChain, SPInt, UPInt: from GHashSetBase_d559e0.h, labelled there
// FormatSet_dfe870, Position, Next, Done, Count, Reserve, At, index, set: from FormatSet_dfe870.h, labelled there
#pragma once
#include "FormatSet_dfe870.h"
#include "FreeFunction_e00ab0.h"

struct Objdfe5b0
{
    struct Format
    {
        std::uint32_t refCount;
        CountedDatae00ab0* data;
        std::uint16_t fields[5];
        std::uint16_t flags;

        bool SameTabs(const CountedDatae00ab0*) const;  // callee at 0xe00ab0
        void Release();
    };

    struct FormatRef
    {
        // Copy a format reference into another table slot.
        FormatRef(const FormatRef& a_other)
        {
            if (a_other.object) {
                ++a_other.object->refCount;
            }
            object = a_other.object;
        }

        // Drop the reference held by this slot.
        ~FormatRef()
        {
            if (object) {
                object->Release();
            }
        }

        Format* object;
    };

    struct Hash
    {
        UPInt operator()(const FormatRef&) const;  // callee at 0xdfda60
    };

    using Entry = GHashsetCachedEntry_d559e0<FormatRef, Hash>;
    // Drop the slot reference and mark its chain link empty.
    static void ReleaseSlot(Entry*);  // callee at 0xdfe490

    // Compare the five measurements before checking tab stops.
    static bool Equal(const Format* a_left, const Format* a_right)
    {
        return a_left->flags == a_right->flags &&
            a_left->fields[0] == a_right->fields[0] &&
            a_left->fields[1] == a_right->fields[1] &&
            a_left->fields[2] == a_right->fields[2] &&
            a_left->fields[3] == a_right->fields[3] &&
            a_left->fields[4] == a_right->fields[4] &&
            a_left->SameTabs(a_right->data);
    }

    using Store = FormatSet_dfe870<Entry>;

    struct Cursor : Store::Position
    {
        using Store::Position::Position;

        // Remove the matching entry only if it is the one being visited.
        void Remove(const FormatRef& a_value)
        {
            Hash hash;
            auto* table = set->table;
            const UPInt mask = table->sizeMask;
            SPInt match = hash(a_value) & mask;
            Entry* entry = &Store::At(table, match);
            if (entry->IsEmpty() || entry->hashValue != match) {
                return;
            }
            const SPInt bucket = match;
            SPInt previous = kEndOfChain;
            while (entry->hashValue != bucket || !Equal(entry->value.object, a_value.object)) {
                previous = match;
                match = entry->nextInChain;
                if (match == kEndOfChain) {
                    return;
                }
                entry = &Store::At(table, match);
            }
            if (match != index) {
                return;
            }
            if (bucket == match) {
                if (entry->nextInChain != kEndOfChain) {
                    Entry* next = &Store::At(table, entry->nextInChain);
                    ReleaseSlot(entry);
                    new (entry) Entry(*next);
                    entry = next;
                    --index;
                }
            } else {
                Store::At(table, previous).nextInChain = entry->nextInChain;
            }
            ReleaseSlot(entry);
            --set->table->entryCount;
        }
    };

    bool Functiondfe5b0(bool a_keep);
    std::uint8_t unk00[0x18];
    Store formats;
    std::uint32_t unk20;
    std::uint32_t limit;
};

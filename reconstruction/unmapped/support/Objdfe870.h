// Source exposure: mixed (pinned image and shared headers with community declarations and table helpers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objdfe870, Functiondfe870, FormatRef, Entry, Store, Cursor, Remove, limit, formats, Equal, ReleaseSlot: GUESS(low) STANDIN; sweep a set of shared character formats.
// a_other, a_keep, a_value, original, cursor, hash, bucket, previous, current, match, next, entry, unk00, unk18: GUESS(low)
// Objecte00b00, Pointere00b00, Hashe00b00, Tablee00b00, refCount, object, Release, Functiondfdb70: from Hashe00b00.h, labelled there
// GHashsetCachedEntry_d559e0, hashValue, IsEmpty, value, nextInChain, table, entryCount, sizeMask, kEndOfChain, SPInt, UPInt: from GHashSetBase_d559e0.h, labelled there
// FormatSet_dfe870, Position, Next, Done, Count, Reserve, At, index, set: from FormatSet_dfe870.h, labelled there
#pragma once
#include "FormatSet_dfe870.h"

struct Objdfe870
{
    struct FormatRef : Pointere00b00
    {
        // Copy a format reference into another table slot.
        FormatRef(const FormatRef& a_other)
        {
            if (a_other.object) {
                ++a_other.object->refCount;
            }
            object = a_other.object;
        }
    };
    using Entry = GHashsetCachedEntry_d559e0<FormatRef, Hashe00b00>;

    static bool Equal(const Objecte00b00*, const Objecte00b00*);  // callee at 0xdfd7a0
    // Drop the slot reference and mark its chain link empty.
    static void ReleaseSlot(Entry*);  // callee at 0xdfe430

    using Store = FormatSet_dfe870<Entry>;

    struct Cursor : Store::Position
    {
        using Store::Position::Position;

        // Remove the matching entry only if it is the one being visited.
        void Remove(const FormatRef& a_value)
        {
            Hashe00b00 hash;
            SPInt match = hash(a_value) & set->table->sizeMask;
            Entry* entry = &set->At(match);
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
                entry = &set->At(match);
            }
            if (match != index) {
                return;
            }
            if (bucket == match) {
                if (entry->nextInChain != kEndOfChain) {
                    Entry* next = &set->At(entry->nextInChain);
                    ReleaseSlot(entry);
                    new (entry) Entry(*next);
                    entry = next;
                    --index;
                }
            } else {
                set->At(previous).nextInChain = entry->nextInChain;
            }
            ReleaseSlot(entry);
            --set->table->entryCount;
        }
    };

    bool Functiondfe870(bool a_keep);
    std::uint8_t unk00[0x10];
    Store formats;
    std::uint64_t unk18;
    std::uint32_t limit;
};

// Source exposure: mixed (pinned image and shared headers with community declarations and table helpers).
// Code origin: original reconstruction with slot addressing based on the shared hash table.
// Adapted bodies: At uses the entry addressing of GHashSetBase_d559e0::GetEntry (MIT), with a table header parameter.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormatSet_dfe870, Position, Next, Done, FindNext, Count, Reserve, index, set, At, required, a_set, a_size, a_table: GUESS(low) STANDIN; shared walk over the two format caches.
// Tablee00b00: from Hashe00b00.h, labelled there. Both caches use this table header. Their entries have different value types.
// Entry, TableType, IsEmpty, table, entryCount, sizeMask, SetRawCapacity, SPInt, UPInt: from GHashSetBase_d559e0.h, labelled there
#pragma once
#include "Hashe00b00.h"

// Both format caches keep the entry count and bucket mask in front of the slots.
template <class Entry>
struct FormatSet_dfe870
{
    using TableType = Tablee00b00::TableType;
    TableType* table;

    // The slot at an index in a particular table allocation.
    static Entry& At(TableType* a_table, SPInt index)
    {
        return reinterpret_cast<Entry*>(a_table + 1)[index];
    }

    // Look up a slot in the current allocation.
    Entry& At(SPInt index) { return At(table, index); }

    // Count only slots still in use.
    UPInt Count() const
    {
        if (!table) {
            return 0;
        }
        return table->entryCount;
    }

    void SetRawCapacity(void*, UPInt);  // callees at 0xe00b00 for text and 0xe00d10 for paragraphs

    // Request a quarter extra for collisions when more space is needed.
    void Reserve(UPInt a_size)
    {
        const UPInt required = a_size * 5 / 4;
        if (required > Count()) {
            SetRawCapacity(this, required);
        }
    }

    struct Position
    {
        // Find the first occupied slot, or the end of the range.
        explicit Position(FormatSet_dfe870& a_set)
        {
            if (a_set.table) {
                set = &a_set;
                index = 0;
                FindNext();
            } else {
                set = nullptr;
                index = 0;
            }
        }

        // Walk over holes in the table.
        void FindNext()
        {
            while (static_cast<UPInt>(index) <= set->table->sizeMask && set->At(index).IsEmpty()) {
                ++index;
            }
        }

        // An unallocated set has no slots.
        bool Done() const { return !set || !set->table || index > static_cast<SPInt>(set->table->sizeMask); }

        // Advance on an allocated table, leaving its end position unchanged.
        // Removal can move the index back to -1 so the next step revisits slot zero.
        void Next()
        {
            if (index <= static_cast<SPInt>(set->table->sizeMask)) {
                ++index;
                FindNext();
            }
        }

        FormatSet_dfe870* set;
        SPInt index;
    };
};

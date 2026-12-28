// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; bscore/MemoryContextImpl_d7d810.h, unmapped/support/Obje25250.h and unmapped/support/Obje251c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Object_e2c3a0::~Object_e2c3a0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// TableRef_e2c3a0, Clear, table, lastIndex, entries, key, last, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Table_e2c3a0, TableEntry_e2c3a0, Object_e2c3a0, Member50_e2c3a0, Member108_e2c3a0, Functione2c540, Functione2c480, unk00, unk08, unk10, unk48, unk1F0, ref30, ref38, ref40, member50, member108, member1B0, member1D0, tableRef, kEmptyKey: GUESS(low); names chosen here
// GRefCountImplCore, GRefCountImpl, GPtr, g_globalHeap3275ae0, Free: from bscore/MemoryContextImpl_d7d810.h, labelled there
// Obje25250, Functione25250: from unmapped/support/Obje25250.h, labelled there
// Obje251c0, Functione251c0: from unmapped/support/Obje251c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryContextImpl_d7d810.h"
#include "Obje251c0.h"
#include "Obje25250.h"

// The key that marks an entry as empty.
constexpr std::int64_t kEmptyKey = -2;

// What the code uses of an entry: key; the unknown member only keeps the places.
struct TableEntry_e2c3a0
{
    std::int64_t  key;       // 00
    std::uint64_t unk08[5];  // 08
};
static_assert(sizeof(TableEntry_e2c3a0) == 0x30, "TableEntry_e2c3a0 size");

// What the code uses of a table: lastIndex and entries.
struct Table_e2c3a0
{
    std::uint64_t     unk00;       // 00
    std::uint64_t     lastIndex;   // 08
    TableEntry_e2c3a0 entries[1];  // 10
};

// What the code uses of the table's owner: table.
struct TableRef_e2c3a0
{
    // When there is a table, marks every entry up to the last index empty, frees the table and clears the pointer.
    // NOTE: original marks the entries empty although it frees the table right after.
    void Clear()
    {
        if (table) {
            std::uint64_t last = table->lastIndex;
            for (std::uint64_t index = 0; index <= last; ++index) {
                if (table->entries[index].key != kEmptyKey) {
                    table->entries[index].key = kEmptyKey;
                }
            }
            g_globalHeap3275ae0->Free(table);
            table = nullptr;
        }
    }

    Table_e2c3a0* table;  // 00
};

// Member at 50. Its layout is not known; only the clean-up call is used.
struct Member50_e2c3a0
{
    void Functione2c540();  // callee at 0xe2c540, not reconstructed here
    std::uint8_t unk00[0xB8];  // 00
};

// Member at 108. Its layout is not known; only the clean-up call is used.
struct Member108_e2c3a0
{
    void Functione2c480();  // callee at 0xe2c480, not reconstructed here
    std::uint8_t unk00[0xA8];  // 00
};

// Guess: a reference-counted object with three references, four members that are cleared and a table.
class Object_e2c3a0 : public GRefCountImplCore
{
public:
    // Empties and frees the table, cleans up the four members and drops the three references.
    virtual ~Object_e2c3a0();

    std::uint8_t          unk10[0x20];  // 10
    GPtr<GRefCountImpl>   ref30;        // 30
    GPtr<GRefCountImpl>   ref38;        // 38
    GPtr<GRefCountImpl>   ref40;        // 40
    std::uint64_t         unk48;        // 48
    Member50_e2c3a0       member50;     // 50
    Member108_e2c3a0      member108;    // 108
    Obje251c0             member1B0;    // 1B0
    Obje25250             member1D0;    // 1D0
    std::uint8_t          unk1F0[0x28];  // 1F0
    TableRef_e2c3a0       tableRef;     // 218
};
static_assert(offsetof(Object_e2c3a0, tableRef) == 0x218, "tableRef sits at 0x218");

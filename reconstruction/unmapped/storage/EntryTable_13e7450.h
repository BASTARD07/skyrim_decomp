// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// EntryTable_13e7450::CreateEntries: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// EntryTable_13e7450, EntrySource_13e7450, TableEntry_13e7450, WordPair_13e7450, GetStorage, source, first, second, state, pair08, pair18, pair28, pair38, a_size, a_count, entries, entry: GUESS(low); a table that makes its entries in storage from elsewhere
#pragma once

#include <cstddef>
#include <cstdint>

// Two words that start as zero.
struct WordPair_13e7450 {
    std::uint64_t first = 0;   // 00
    std::uint64_t second = 0;  // 08
};

// One entry of the table.
struct TableEntry_13e7450 {
    std::uint32_t state = 1;   // 00
    WordPair_13e7450 pair08;  // 08
    WordPair_13e7450 pair18;  // 18
    WordPair_13e7450 pair28;  // 28
    WordPair_13e7450 pair38;  // 38
};
static_assert(sizeof(TableEntry_13e7450) == 0x48, "TableEntry_13e7450 size");

// Where the storage comes from.
// No data members: partial view of the source of the storage.
struct EntrySource_13e7450 {
    virtual void* GetStorage(std::size_t a_size) = 0;  // 00
};

// Partial view of the table: where it gets its storage.
struct EntryTable_13e7450 {
    TableEntry_13e7450* CreateEntries(std::size_t a_count);  // compared: 0x13e7450

    EntrySource_13e7450* source;  // 00
};

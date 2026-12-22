// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionecd450, Entry_ecd450, Entries_ecd450, Container_ecd450, storage, entries, count, table, g_table_ecd450: GUESS(low)
#pragma once

#include <new>

struct Entry_ecd450 {
    unsigned char storage[24];
    Entry_ecd450();
    ~Entry_ecd450();
};

struct Entries_ecd450 {
    Entry_ecd450 entries[8];
    unsigned count;

    Entries_ecd450() : count(0) {}
};

extern "C" const void* const g_table_ecd450[];

struct Container_ecd450 {
    const void* const* table;
    Entries_ecd450 entries;

    Container_ecd450() : table(g_table_ecd450) {}
};

Container_ecd450* Functionecd450(void* storage);

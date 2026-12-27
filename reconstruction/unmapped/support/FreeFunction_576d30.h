// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function576d30, Entry_576d30, EntryAt, Table_576d30, count_576d30, entries_576d30, Name_576d30, Matches_576d30, _stricmp: GUESS(low)
#pragma once

struct Entry_576d30;

struct Table_576d30 {
    unsigned count_576d30;
    unsigned char* entries_576d30;

    // Only the stride is known. Name_576d30 interprets the record.
    Entry_576d30* EntryAt(unsigned index) const
    {
        return reinterpret_cast<Entry_576d30*>(entries_576d30 + index * 40ull);
    }
};

extern "C" const char* Name_576d30(Entry_576d30*);
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);

Entry_576d30* Function576d30(Table_576d30* table, const char* name);  // compared: 0x576d30

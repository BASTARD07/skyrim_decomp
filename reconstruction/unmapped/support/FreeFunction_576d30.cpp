// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through unmapped/leaves/Unk116f610_116f610.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// 0x576d30 Function576d30
// CI hash: 0x576d30 ?Function576d30@@YAPEAUEntry_576d30@@PEAUTable_576d30@@PEBD@Z
// Adapted bodies: none.
#include "FreeFunction_576d30.h"

// The name of an entry, as its name member gives it.
static inline const char* EntryName_576d30(Entry_576d30* entry)
{
    return static_cast<const char*>(entry->name.Function116f610());
}

// An entry matches by its name without regard to case; an entry without a name matches an empty name.
static inline bool Matches_576d30(Entry_576d30* entry, const char* name)
{
    const char* current = EntryName_576d30(entry);
    if (current && *current) {
        const char* candidate = EntryName_576d30(entry);
        if (!_stricmp(candidate, name)) {
            return true;
        }
    }
    current = EntryName_576d30(entry);
    return (!current || !*current) && (!name || !*name);
}

// Find the first matching name, treating missing and empty names alike.
Entry_576d30* Function576d30(Table_576d30* table, const char* name)
{
    for (unsigned i = 0; i < table->count_576d30; ++i) {
        if (Matches_576d30(&table->entries_576d30[i], name)) {
            return &table->entries_576d30[i];
        }
    }
    return nullptr;
}

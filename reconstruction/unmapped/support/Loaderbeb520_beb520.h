// Source exposure: mixed (the pinned image listing; community names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// DatabaseEntrybeb520, EntryHandle_beb520, Loaderbeb520: GUESS(low) STANDIN
// Find, a_name, a_handle, unk000, database, found, old: GUESS(low)
// BSResource, ID, Entry, EntryDBBase, cache, Traitsbc70d0, FindLoaded, Functionbc8780, Entrybc8780: from the included headers, labelled there
#pragma once

#include "../../bssystem/EntryDBBase_20bd20.h"
#include "FreeFunction_bc8780.h"

#include <cstddef>
#include <cstdint>

using DatabaseEntrybeb520 = BSResource::Entry<Traitsbc70d0>;

// Holds an entry of the database.
struct EntryHandle_beb520
{
    DatabaseEntrybeb520* entry;  // 00
};

// The owner of the database. Partial view; the merged bssystem/EntryDB_246390.h has the database at the same place in EntryDB,
// but its partial views cannot be used together with those of the header included here.
class Loaderbeb520
{
public:
    // Finds an entry whose loading has ended; false when there is none.
    bool Find(const BSResource::ID& a_name, EntryHandle_beb520& a_handle);  // compared: 0xbeb520

    std::uint8_t                          unk000[0xD0];  // 000
    BSResource::EntryDBBase<Traitsbc70d0> database;      // 0D0
};
static_assert(offsetof(Loaderbeb520, database) + offsetof(BSResource::EntryDBBase<Traitsbc70d0>, cache) == 0x110, "Loaderbeb520::database offset");

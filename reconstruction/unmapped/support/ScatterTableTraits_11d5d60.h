// Source exposure: mixed (compared function from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// ScatterTableTraits_11d5d60: GUESS(low)
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
// BSTScatterTable, Rehash, ScatterTableCRCHash, ScatterTableEntry, ScatterTableFixedStorage: from bscore/BSTScatterTable.h, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

// The table of 0x11d5d60: from a pooled string to a pointer. Its 32 entries lie inside the table itself. The merged unit at
// 0x11d54e0 compares the insert function of the same table, with a string type of its own.
struct ScatterTableTraits_11d5d60
{
    typedef BSFixedString KeyType;
    typedef void* ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableFixedStorage<EntryType, 32> StorageType;
};

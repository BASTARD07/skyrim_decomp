// Source exposure: mixed (the order of the tables from the sibling momusdigital/f4_decomp@ac7151ed; declarations from bsscript/Key3a2860.h, bsscript/Key3a2920.h, bsscript/Key3a29e0.h, bsscript/Key3a2aa0.h, bsscript/Key3a2b60.h, bsscript/Key3a2c20.h, bsscript/Key3a2ce0.h, bsscript/Key3a2da0.h, bsscript/BSTScatterTableBase_9bb380.h and leaves/StaticObjectWrappers.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function39f970: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// BSTScatterTableBase, ClearEachImpl, ReleaseEntries, entries, MemoryManager, EnsureInit, Free, g_memoryManager, g_memoryManagerState, MemoryManagerReady, StaticStorage, Key3a2860, Value3a2860, DestroyEntry3a2860, Key3a2920, Value3a2920, DestroyEntry3a2920, Key3a29e0, Value3a29e0, DestroyEntry3a29e0, Key3a2aa0, Value3a2aa0, DestroyEntry3a2aa0, Key3a2b60, Value3a2b60, DestroyEntry3a2b60, Key3a2c20, Value3a2c20, DestroyEntry3a2c20, Key3a2ce0, Value3a2ce0, DestroyEntry3a2ce0, Key3a2da0, Value3a2da0, DestroyEntry3a2da0, StaticData209a380, StaticData209a3b0, StaticData209a3e0, StaticData209a410, StaticData209a440, StaticData209a470, StaticData209a4a0, StaticData209a4d0: from the ten headers of main that are included below, labelled there
// FreeEntryBlock_39f970, a_block, ClearTable_39f970, a_storage, a_destroy, table, key, value, Key, Value: GUESS(low); helpers of this file
#pragma once

#include "bsscript/Key3a2860.h"
#include "bsscript/Key3a2920.h"
#include "bsscript/Key3a29e0.h"
#include "bsscript/Key3a2aa0.h"
#include "bsscript/Key3a2b60.h"
#include "bsscript/Key3a2c20.h"
#include "bsscript/Key3a2ce0.h"
#include "bsscript/Key3a2da0.h"
#include "bsscript/BSTScatterTableBase_9bb380.h"
#include "leaves/StaticObjectWrappers.h"

// Gives a block of entries back to the heap that it came from.
inline void FreeEntryBlock_39f970(void* a_block)
{
    if (g_memoryManagerState != MemoryManagerReady) {
        g_memoryManager.EnsureInit(g_memoryManagerState);
    }
    g_memoryManager.Free(a_block, false);
}

// Destroys the used entries of the table that lies in a global and gives its storage back.
template <class Key, class Value>
inline void ClearTable_39f970(StaticStorage& a_storage, void (&a_destroy)(const Key& key, const Value& value))
{
    auto& table = reinterpret_cast<BSTScatterTableBase<Key, Value>&>(a_storage);
    table.ClearEachImpl(a_destroy, true);
}

// Empties eight tables that live in globals.
void Function39f970();

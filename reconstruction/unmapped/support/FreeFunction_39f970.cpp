// Source exposure: mixed (the order of the tables from the sibling momusdigital/f4_decomp@ac7151ed; declarations from bsscript/Key3a2860.h, bsscript/Key3a2920.h, bsscript/Key3a29e0.h, bsscript/Key3a2aa0.h, bsscript/Key3a2b60.h, bsscript/Key3a2c20.h, bsscript/Key3a2ce0.h, bsscript/Key3a2da0.h, bsscript/BSTScatterTableBase_9bb380.h and leaves/StaticObjectWrappers.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x39f970 Function39f970
// CI hash: 0x39f970 ?Function39f970@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_3_o2.cpp:837
// Adapted bodies: Function39f970, from src/f4staging/f4blk_140610000_3_o2.cpp (0x1406136f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_39f970.h"

// Gives the entries of this table back to the heap.
template <>
inline void BSTScatterTableBase<Key3a2860, Value3a2860>::ReleaseEntries()
{
    FreeEntryBlock_39f970(entries);
}

// Gives the entries of this table back to the heap.
template <>
inline void BSTScatterTableBase<Key3a2920, Value3a2920>::ReleaseEntries()
{
    FreeEntryBlock_39f970(entries);
}

// Gives the entries of this table back to the heap.
template <>
inline void BSTScatterTableBase<Key3a29e0, Value3a29e0>::ReleaseEntries()
{
    FreeEntryBlock_39f970(entries);
}

// Gives the entries of this table back to the heap.
template <>
inline void BSTScatterTableBase<Key3a2aa0, Value3a2aa0>::ReleaseEntries()
{
    FreeEntryBlock_39f970(entries);
}

// Gives the entries of this table back to the heap.
template <>
inline void BSTScatterTableBase<Key3a2b60, Value3a2b60>::ReleaseEntries()
{
    FreeEntryBlock_39f970(entries);
}

// Gives the entries of this table back to the heap.
template <>
inline void BSTScatterTableBase<Key3a2c20, Value3a2c20>::ReleaseEntries()
{
    FreeEntryBlock_39f970(entries);
}

// Gives the entries of this table back to the heap.
template <>
inline void BSTScatterTableBase<Key3a2ce0, Value3a2ce0>::ReleaseEntries()
{
    FreeEntryBlock_39f970(entries);
}

// Gives the entries of this table back to the heap.
template <>
inline void BSTScatterTableBase<Key3a2da0, Value3a2da0>::ReleaseEntries()
{
    FreeEntryBlock_39f970(entries);
}

// Empties the eight tables one after the other.
void Function39f970()
{
    ClearTable_39f970(StaticData209a3b0, DestroyEntry3a2da0);
    ClearTable_39f970(StaticData209a3e0, DestroyEntry3a2920);
    ClearTable_39f970(StaticData209a410, DestroyEntry3a29e0);
    ClearTable_39f970(StaticData209a440, DestroyEntry3a2aa0);
    ClearTable_39f970(StaticData209a470, DestroyEntry3a2b60);
    ClearTable_39f970(StaticData209a4a0, DestroyEntry3a2c20);
    ClearTable_39f970(StaticData209a4d0, DestroyEntry3a2ce0);
    ClearTable_39f970(StaticData209a380, DestroyEntry3a2860);
}

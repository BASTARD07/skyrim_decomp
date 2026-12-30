// Source exposure: mixed (the pinned image listing; through hkpConvexVerticesShape_10eedf0.h and its includes, community declarations, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities; sibling source locations reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1117bc0 Work_10eedf0::Work_10eedf0
// Adapted bodies: none.
#include "Work_10eedf0_1117bc0.h"

// Constructs a number of elements in memory that holds none.
static inline void Construct(Element_10eedf0* a_data, int a_count)
{
    for (int i = 0; i < a_count; ++i) {
        new (&a_data[i]) Element_10eedf0();
    }
}

// Changes the number of elements and constructs the ones it adds.
static inline void SetSize(hkArray<Element_10eedf0>& a_array, int a_size)
{
    a_array.reserve(a_size);
    Construct(a_array._data + a_array._size, a_size - a_array._size);
    a_array._size = a_size;
}

// Points the array at the storage and empties it.
Work_10eedf0::Work_10eedf0() :
    unk00(0),
    entries(storage, 128)
{
    SetSize(entries, 0);
}

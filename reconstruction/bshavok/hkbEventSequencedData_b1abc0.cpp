// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; through the included header, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: names follow the cited sibling and the merged view of the class; offsets and the body come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb1abc0 hkbEventSequencedData::hkbEventSequencedData
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a70000_8_f4.cpp:193
// a_other, events, other, oldSize, newSize, assigned, surplus, source, data, from, to, i: GUESS(low); names chosen here
// Adapted bodies: the array steps follow hkArray::assign in bshavok/hkReferencedObject_af3a50.h.
#include "hkbEventSequencedData_b1abc0.h"

// NOTE: original holds the steps of hkArray::assign (bshavok/hkReferencedObject_af3a50.h) inline here, copy construction included.
// The copy gets an array of its own with the same events.
hkbEventSequencedData::hkbEventSequencedData(const hkbEventSequencedData& a_other) :
    hkbSequencedData(a_other)
{
    hkArray<Sample>& events = samples;
    const hkArray<Sample>& other = a_other.samples;
    const int oldSize = events._size;
    const int newSize = other._size;
    const int assigned = newSize > oldSize ? oldSize : newSize;
    events.reserve(newSize);
    Sample* surplus = events._data + newSize;
    for (int i = oldSize - newSize - 1; i >= 0; --i) {
        surplus[i].~Sample();
    }
    const Sample* source = other._data;
    Sample* data = events._data;
    for (int i = 0; i < assigned; ++i) {
        data[i] = source[i];
    }
    const Sample* from = other._data + assigned;
    Sample* to = events._data + assigned;
    for (int i = 0; i < newSize - assigned; ++i) {
        new (&to[i]) Sample(from[i]);
    }
    events._size = newSize;
}

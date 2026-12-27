// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: names follow the merged views of the class and of an event; offsets and the body come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb1abc0 hkbEventSequencedData_b1abc0::hkbEventSequencedData_b1abc0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a70000_8_f4.cpp:193
// hkbEventSequencedData_b1abc0::hkbEventSequencedData_b1abc0: GUESS(low); the constructor of the view
// ConstructSamples, AssignSamples, a_to, a_count, a_from, size, copied, i: GUESS(low); as in bshavok/hkArrayResize.h
// a_other: GUESS(low); name chosen here
#include "hkbEventSequencedData_b1abc0.h"

#include "hkArrayResize.h"

// hkArrayResize::ConstructElements for the samples. Through that template the elements of this size are copied by a call.
// __forceinline: guess: the library wants the copy of a small array without a call
static __forceinline void ConstructSamples(hkbEventSequencedData_b1abc0::Sample* a_to, std::int32_t a_count,
    const hkbEventSequencedData_b1abc0::Sample* a_from)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        ::new (&a_to[i]) hkbEventSequencedData_b1abc0::Sample(a_from[i]);
    }
}

// hkArrayResize::Assign with the samples copied into the new room by ConstructSamples.
// __forceinline: guess: the library wants the copy of a small array without a call
static __forceinline void AssignSamples(hkArray<hkbEventSequencedData_b1abc0::Sample>& a_to,
    const hkArray<hkbEventSequencedData_b1abc0::Sample>& a_from)
{
    const std::int32_t size = a_from._size;
    const std::int32_t copied = size > a_to._size ? a_to._size : size;
    hkArrayResize::Reserve(a_to, size);
    hkArrayResize::CopyElements(a_to._data, a_from._data, copied);
    ConstructSamples(a_to._data + copied, size - copied, a_from._data + copied);
    a_to._size = size;
}

// The copy gets an array of its own with the same events.
hkbEventSequencedData_b1abc0::hkbEventSequencedData_b1abc0(const hkbEventSequencedData_b1abc0& a_other) :
    hkbSequencedData(a_other),
    samples(nullptr)
{
    AssignSamples(samples, a_other.samples);
}

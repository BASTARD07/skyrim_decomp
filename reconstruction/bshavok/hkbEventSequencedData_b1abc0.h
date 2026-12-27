// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: names follow the merged views of the class and of an event; offsets and the body come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEventSequencedData_b1abc0: STANDIN GUESS(low); partial view of the class named in the next line, suffixed by its function
// hkbEventSequencedData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sample, event, time, samples: GUESS(low); as in bshavok/hkbEventSequencedData_adf770.h
// a_other: GUESS(low); name chosen here
// hkbEvent, hkbSequencedData, hkArray: from the included headers, labelled there
#pragma once

#include <cstddef>

#include "hkbEventSequencedData_b1ade0.h"

// The merged hkbEventSequencedData (bshavok/hkbEventSequencedData_adf770.h) has no copy constructor and holds the event of a
// sample as a property that counts its payload; the copy here takes no count and keeps a sender too, hence the suffix.
class hkbEventSequencedData_b1abc0 : public hkbSequencedData
{
public:
    // An event and the time to send it.
    struct Sample
    {
        Sample(const Sample& a_other) :
            event{ a_other.event.id, a_other.event.payload, a_other.event.sender },
            time(a_other.time)
        {}

        hkbEvent event;  // 00
        float    time;   // 18
    };

    hkbEventSequencedData_b1abc0(const hkbEventSequencedData_b1abc0& a_other);

    hkArray<Sample> samples;  // 10
};
static_assert(sizeof(hkbEventSequencedData_b1abc0::Sample) == 0x20, "the step between two samples");

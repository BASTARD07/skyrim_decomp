// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; through the included header, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: names follow the cited sibling and the merged view of the class; offsets and the body come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbEventSequencedData, hkbSequencedData, hkbEventSender: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sample, Event, samples, event, time: GUESS(low); as in bshavok/hkbEventSequencedData_adf770.h
// id, payload, sender, a_other: GUESS(low); names chosen here
// hkArray, hkReferencedObject: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkbEventSender;

// Values that are played back over time.
class hkbSequencedData : public hkReferencedObject
{
public:
    hkbSequencedData(const hkbSequencedData& a_other) : hkReferencedObject(a_other) {}
};

// Events that are sent at given times; bshavok/hkbEventSequencedData_adf770.h views the same class over loaded data.
class hkbEventSequencedData : public hkbSequencedData
{
public:
    // An event, its optional payload and the object that sent it; a copy takes no reference.
    struct Event
    {
        Event(const Event& a_other) :
            id(a_other.id),
            payload(a_other.payload),
            sender(a_other.sender)
        {}

        std::int32_t        id;       // 00
        hkReferencedObject* payload;  // 08
        hkbEventSender*     sender;   // 10
    };

    // An event and the time to send it.
    struct Sample
    {
        Sample(const Sample& a_other) :
            event(a_other.event),
            time(a_other.time)
        {}

        Event event;  // 00
        float time;   // 18
    };

    hkbEventSequencedData(const hkbEventSequencedData& a_other);

    hkArray<Sample> samples;  // 10
};
static_assert(sizeof(hkbEventSequencedData::Sample) == 0x20, "hkbEventSequencedData::Sample size");

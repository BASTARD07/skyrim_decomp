// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkbNode_ae7260.h, run-time type information and community declarations; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbUtils, BShkbUtils::GraphInspectionFunctor, BShkbUtils::ProspectiveEventClipAddingFunctor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); named by their destructors, only the members set here are declared
// CollectEventClipsbdfd10, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, clips, events, firstEvent, finished, a_clips, a_events: GUESS(low) STANDIN
// GraphInspectionbdfd10, GraphInspectionbdfd10::Run, time, unk04, unk05, unk06, unk07, unk08, unk09, unk0A, unk0B, a_functor, a_character: GUESS(low) STANDIN
// EventListbdfd10, ClipListbdfd10: GUESS(low) STANDIN; only named here
// hkbCharacter: from bshavok/hkbNode_ae7260.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_ae7260.h"

class EventListbdfd10;
class ClipListbdfd10;

class BShkbUtils
{
public:
    // What is called for the parts of a graph. Of the slots after the first only the order is known; that they return a bool is a guess.
    class GraphInspectionFunctor
    {
    public:
        explicit GraphInspectionFunctor(ClipListbdfd10* a_clips) : clips(a_clips) {}
        virtual ~GraphInspectionFunctor() {}  // 00
        virtual bool Slot01();                // 01
        virtual bool Slot02();                // 02
        virtual bool Slot03();                // 03
        virtual bool Slot04();                // 04
        virtual bool Slot05();                // 05
        virtual bool Slot06();                // 06

        ClipListbdfd10* clips;  // 08
    };

    // Collects the clips that can come up for a list of events.
    class ProspectiveEventClipAddingFunctor : public GraphInspectionFunctor
    {
    public:
        ProspectiveEventClipAddingFunctor(EventListbdfd10* a_events, ClipListbdfd10* a_clips) :
            GraphInspectionFunctor(a_clips),
            events(a_events),
            firstEvent(0),
            finished(false)
        {
        }

        bool Slot05() override;  // 05
        bool Slot06() override;  // 06

        EventListbdfd10* events;      // 10
        std::uint32_t    firstEvent;  // 18
        bool             finished;    // 1C
    };
};
static_assert(sizeof(BShkbUtils::ProspectiveEventClipAddingFunctor) == 0x20, "ProspectiveEventClipAddingFunctor size");

// How a graph is walked; what the single choices mean is not known.
struct GraphInspectionbdfd10
{
    // Calls the functor for the parts of the character's graph.
    bool Run(hkbCharacter* a_character, BShkbUtils::GraphInspectionFunctor& a_functor);  // callee at 0xc43270, declared only

    float time = 0.0f;    // 00
    bool  unk04 = true;   // 04
    bool  unk05 = true;   // 05
    bool  unk06 = true;   // 06
    bool  unk07 = false;  // 07
    bool  unk08 = false;  // 08
    bool  unk09 = false;  // 09
    bool  unk0A = false;  // 0A
    bool  unk0B = false;  // 0B
};
static_assert(sizeof(GraphInspectionbdfd10) == 0xC, "GraphInspectionbdfd10 size");

// Collects the clips that the character's graph can play for the events; false without a graph.
bool CollectEventClipsbdfd10(hkbCharacter* a_character, EventListbdfd10* a_events, ClipListbdfd10* a_clips);

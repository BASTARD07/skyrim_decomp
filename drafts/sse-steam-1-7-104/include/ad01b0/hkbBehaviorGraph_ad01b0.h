// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; through the included headers, CrashLogger PDB names, the public Fallout 4 sibling decompilation and the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, hkbCharacter: EXE_RTTI STANDIN; only the members used here are typed, the merged declarations bring another view of the state machine
// hkbContext, character, behavior, eventQueue, behaviorGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// activeNodeTemplateToIndexMap, globalTransitionData, eventIdMap, isActive: OBSERVED; names and offsets from the image's reflection data of hkbBehaviorGraph
// GlobalTransitionData, NestedStateMachine, stateMachine, behaviorNode, eventToTransition, parentIndex, parentStateIndex, stateMachines, StartGlobalTransition, IsNodeActive, unk10, unk20: GUESS(low) STANDIN; the table that the merged HkbBehaviorGraph_acfe90.h reads
// GetWildcardTransitions, hkbSymbolIdMap: GUESS(low)
// hkbEventQueue, symbolIdMap, isInternal: GUESS(low) STANDIN; the names of the class and its members are not known
// EventQueueScope, queue, oldSymbolIdMap, wasInternal: GUESS(low)
// Functionace3b0, Functionace3f0: GUESS(low); placeholders for the functions at these addresses
// kNotActive, a_node, a_context, a_nested, a_transitionIndex, a_queue, a_symbolIdMap, a_machine, unk000, unk048, unk060, unk0A8, unk0C0, unk12D, unk00: GUESS(low)
// hkbStateMachine, hkbGenerator, hkbNode, hkArray: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/hkBool.h"
#include "../../../../reconstruction/bshavok/hkMapBase_aa6bf0.h"
#include "../../../../reconstruction/bshavok/hkbStateMachine_af4a30.h"

// noinline: the image calls it at 0xaa6960, where it is compared in hkMapBase_aa6bf0.cpp.
extern template std::uint64_t PointerValueMap::getWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;

class hkbSymbolIdMap;

// The events that wait for a character.
struct hkbEventQueue
{
    std::uint8_t    unk00[0x18];  // 00
    hkbSymbolIdMap* symbolIdMap;  // 18, translates the ids of the graph that is sending
    hkBool          isInternal;   // 20, whether the ids are those of a graph
};
static_assert(offsetof(hkbEventQueue, isInternal) == 0x20, "isInternal offset");

class hkbCharacter
{
public:
    std::uint8_t      unk000[0x58];   // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
    std::uint64_t     unk060[4];      // 60
    hkbEventQueue*    eventQueue;     // 80
};
static_assert(offsetof(hkbCharacter, eventQueue) == 0x80, "eventQueue offset");

class hkbContext
{
public:
    hkbCharacter*     character;   // 00
    hkbBehaviorGraph* behavior;    // 08
    void*             unk10;       // 10
    hkbEventQueue*    eventQueue;  // 18
};

// The transitions that can start in every state; null when the machine has none.
inline const hkArray<hkbStateMachine::TransitionInfo>* GetWildcardTransitions(const hkbStateMachine& a_machine)
{
    if (!a_machine.wildcardTransitions) {
        return nullptr;
    }
    return &a_machine.wildcardTransitions->transitions;
}

// Lets the events of one graph into the queue under the ids of that graph, for as long as it lives.
class EventQueueScope
{
public:
    EventQueueScope(hkbEventQueue* a_queue, hkbSymbolIdMap* a_symbolIdMap) :
        queue(a_queue),
        oldSymbolIdMap(nullptr),
        wasInternal(true)
    {
        if (queue) {
            oldSymbolIdMap = queue->symbolIdMap;
            wasInternal = queue->isInternal;
            queue->symbolIdMap = a_symbolIdMap;
            queue->isInternal = true;
        }
    }
    ~EventQueueScope()
    {
        if (queue) {
            queue->symbolIdMap = oldSymbolIdMap;
            queue->isInternal = wasInternal;
        }
    }

    hkbEventQueue*  queue;
    hkbSymbolIdMap* oldSymbolIdMap;
    bool            wasInternal;
};

class hkbBehaviorGraph : public hkbGenerator
{
public:
    // Where a state machine stands in the graph, and which of its transitions an event can start from outside.
    struct NestedStateMachine
    {
        hkbStateMachine*       stateMachine;       // 00
        hkbNode*               behaviorNode;       // 08
        std::uint64_t          unk10;              // 10
        const PointerValueMap* eventToTransition;  // 18
        std::uint64_t          unk20;              // 20
        std::int32_t           parentIndex;        // 28
        std::int32_t           parentStateIndex;   // 2C
    };

    // What the graph knows about all its state machines.
    class GlobalTransitionData : public hkReferencedObject
    {
    public:
        hkArray<NestedStateMachine> stateMachines;  // 10
    };

    // Starts a transition into a state machine that may be asleep: the machines around it are told in which state to wake up.
    void StartGlobalTransition(hkbContext& a_context, NestedStateMachine* a_nested, std::int32_t a_transitionIndex);  // compared: 0xad01b0

    // Whether a node is at work now; in an active graph the graph itself always is.
    bool IsNodeActive(const hkbNode* a_node) const
    {
        if (!isActive) {
            return false;
        }
        return a_node == this || static_cast<std::int32_t>(activeNodeTemplateToIndexMap->getWithDefault(reinterpret_cast<std::uint64_t>(a_node), static_cast<std::uint64_t>(-1))) != -1;
    }

    hkbNode* Functionace3b0(hkbNode* a_node) const;  // callee at 0xace3b0, the graph's own copy of a node
    hkbNode* Functionace3f0(hkbNode* a_node);        // callee at 0xace3f0, as above, and makes the copy when there is none

    std::uint8_t           unk048[0x58];                  // 048
    const PointerValueMap* activeNodeTemplateToIndexMap;  // 0A0
    std::uint64_t          unk0A8;                        // 0A8
    GlobalTransitionData*  globalTransitionData;          // 0B0
    hkbSymbolIdMap*        eventIdMap;                    // 0B8
    std::uint8_t           unk0C0[0x6C];                  // 0C0
    bool                   isActive;                      // 12C
    std::uint8_t           unk12D[3];                     // 12D
};
static_assert(sizeof(hkbBehaviorGraph::NestedStateMachine) == 0x30, "NestedStateMachine size");
static_assert(offsetof(hkbBehaviorGraph, activeNodeTemplateToIndexMap) == 0xA0, "activeNodeTemplateToIndexMap offset");
static_assert(offsetof(hkbBehaviorGraph, globalTransitionData) == 0xB0, "globalTransitionData offset");
static_assert(offsetof(hkbBehaviorGraph, isActive) == 0x12C, "isActive offset");
static_assert(sizeof(hkbBehaviorGraph) == 0x130, "hkbBehaviorGraph size");

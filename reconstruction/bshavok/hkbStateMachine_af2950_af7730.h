// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through hkbStateMachine_af2950.h, the sources named there; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TransitionInfoReference_af2950, ActiveTransition_af2950, TransitionInfo_af2950, TransitionInfoArray_af2950, StateInfo_af2950, hkbTransitionEffect_af2950, GlobalTransitionData_af2950, hkbBehaviorGraph_af2950, hkbCharacter_af2950, StateMachineMap_af2950, hkbContext: EXE_RTTI STANDIN; partial views, only what the function uses is typed
// fromStateIndex, transitionIndex, stateMachineId, transitionEffect, transitionEffectInternalStateInfo, transitionInfoReference, transitionInfoReferenceForTE, fromStateId, toStateId, isReturnToPreviousState, transitions, flags, generator, behaviorGraph, globalTransitionData, updateActiveNodes, character: OBSERVED; names and offsets from the image's reflection data
// getWithDefault: as in the merged bshavok/hkMapBase_b71400.h, labelled there
// kDelayStateChange, stateMachines, a_id, a_default, setFromGenerator, a_generator, a_reference, a_graph, unk00, unk44, unkB8, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C: GUESS(low)
#pragma once

#include "bshavok/hkbStateMachine_af2950.h"

// Where a transition is stored.
struct TransitionInfoReference_af2950
{
    // A new reference names none.
    TransitionInfoReference_af2950() : fromStateIndex(-2), transitionIndex(-1), stateMachineId(-1) {}

    std::int16_t fromStateIndex;   // 00
    std::int16_t transitionIndex;  // 02
    std::int16_t stateMachineId;   // 04
};

// A transition that is running.
struct ActiveTransition_af2950
{
    // Starts without a saved state; the effect is set by whoever starts the transition.
    ActiveTransition_af2950() : transitionEffectInternalStateInfo(nullptr) {}
    ~ActiveTransition_af2950();  // callee at 0xaf37a0

    class hkbTransitionEffect_af2950* transitionEffect;                   // 00
    hkReferencedObject*               transitionEffectInternalStateInfo;  // 08
    TransitionInfoReference_af2950    transitionInfoReference;            // 10
    TransitionInfoReference_af2950    transitionInfoReferenceForTE;       // 16
    std::int32_t                      fromStateId;                        // 1C
    std::int32_t                      toStateId;                          // 20
    hkBool                            isReturnToPreviousState;            // 24
};
static_assert(sizeof(ActiveTransition_af2950) == 0x28, "ActiveTransition_af2950 size");

// One transition of a state or of the wildcard list.
struct TransitionInfo_af2950
{
    static constexpr std::uint16_t kDelayStateChange = 0x10;

    std::uint8_t  unk00[0x42];  // 00
    std::uint16_t flags;        // 42
    std::uint32_t unk44;        // 44
};
static_assert(sizeof(TransitionInfo_af2950) == 0x48, "TransitionInfo_af2950 size");

// The transitions that start in one place.
struct TransitionInfoArray_af2950 : public hkReferencedObject
{
    hkArray<TransitionInfo_af2950> transitions;  // 10
};

// One state of the machine, up to its generator.
struct StateInfo_af2950
{
    std::uint8_t                unk00[0x50];  // 00
    TransitionInfoArray_af2950* transitions;  // 50
    hkbGenerator*               generator;    // 58
};

// Carries the pose from one generator to another one.
class hkbTransitionEffect_af2950 : public hkReferencedObject
{
public:
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void setFromGenerator(hkbGenerator* a_generator);  // 1D
};

// The state machines of a behaviour by their id. The merged hkMapBase has the body of the look-up in its header; the game calls it here.
struct StateMachineMap_af2950
{
    std::uint64_t getWithDefault(std::uint64_t a_id, std::uint64_t a_default) const;  // callee at 0xaa6960
};

// What the state machines of a behaviour share for transitions between them.
struct GlobalTransitionData_af2950
{
    std::uint8_t           unk00[0x50];    // 00
    StateMachineMap_af2950 stateMachines;  // 50
};

// The behaviour graph, up to the members read here.
struct hkbBehaviorGraph_af2950
{
    std::uint8_t                 unk00[0xB0];             // 00
    GlobalTransitionData_af2950* globalTransitionData;    // B0
    std::uint8_t                 unkB8[0x76];             // B8
    hkBool                       updateActiveNodes;       // 12E
};
static_assert(offsetof(hkbBehaviorGraph_af2950, updateActiveNodes) == 0x12E, "updateActiveNodes offset");

// The character, up to its graph.
struct hkbCharacter_af2950
{
    std::uint8_t             unk00[0x58];    // 00
    hkbBehaviorGraph_af2950* behaviorGraph;  // 58
};

struct hkbContext
{
    hkbCharacter_af2950* character;  // 00
};

// hot path: the state machine looks its transitions up inline
__forceinline const TransitionInfo_af2950& hkbStateMachine_af2950::getTransitionInfo(const TransitionInfoReference_af2950& a_reference,
    const hkbBehaviorGraph_af2950& a_graph) const
{
    if (a_reference.fromStateIndex == -1) {
        const hkbStateMachine_af2950* owner = a_reference.stateMachineId == -1 ? this : reinterpret_cast<const hkbStateMachine_af2950*>(a_graph.globalTransitionData->stateMachines.getWithDefault(a_reference.stateMachineId, 0));
        return owner->wildcardTransitions->transitions._data[a_reference.transitionIndex];
    }
    return states._data[a_reference.fromStateIndex]->transitions->transitions._data[a_reference.transitionIndex];
}

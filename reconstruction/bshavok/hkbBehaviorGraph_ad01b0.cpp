// Source exposure: mixed (the pinned image listing; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xad01b0 hkbBehaviorGraph::StartGlobalTransition
// CI hash: 0xad01b0 ?StartGlobalTransition@hkbBehaviorGraph@@QEAAXAEAVhkbContext@@PEIAUNestedStateMachine@1@H@Z
// Adapted bodies: none.
#include "hkbBehaviorGraph_ad01b0.h"

// Notes for each sleeping machine on the way out which state to start in, then takes the transition in the innermost machine
// that is awake.
void hkbBehaviorGraph::StartGlobalTransition(hkbContext& a_context, NestedStateMachine* __restrict a_nested, std::int32_t a_transitionIndex)
{
    const NestedStateMachine* const nested = a_nested;
    const hkbStateMachine::TransitionInfoArray* const wildcards = a_nested->stateMachine->wildcardTransitions;
    const hkArray<hkbStateMachine::TransitionInfo>*   transitions = !wildcards ? nullptr : &wildcards->transitions;
    const hkbStateMachine::TransitionInfo&            transition = transitions->_data[a_transitionIndex];

    GlobalTransitionData* const data = globalTransitionData;
    NestedStateMachine* __restrict outer = &data->stateMachines._data[a_nested->parentIndex];

    hkbStateMachine* const target = static_cast<hkbStateMachine*>(Functionace3f0(nested->stateMachine));
    target->unk0FC = target->findStateIndex(transition.toStateId);

    while (!IsNodeActive(outer->stateMachine)) {
        static_cast<hkbStateMachine*>(Functionace3f0(outer->stateMachine))->unk0FC = a_nested->parentStateIndex;
        a_nested = outer;
        outer = &data->stateMachines._data[outer->parentIndex];
    }

    hkbStateMachine* const                     machine = static_cast<hkbStateMachine*>(Functionace3b0(outer->stateMachine));
    hkbStateMachine::ProspectiveTransitionInfo prospective;
    prospective.transitionInfoReference.fromStateIndex = -1;
    prospective.transitionInfoReference.transitionIndex = static_cast<std::int16_t>(a_transitionIndex);
    prospective.transitionInfoReference.stateMachineId = nested->stateMachine->id;
    prospective.transitionInfoReferenceForTE = prospective.transitionInfoReference;
    prospective.toStateId = machine->states._data[a_nested->parentStateIndex]->idValue;

    a_context.behavior = !outer->behaviorNode ? a_context.character->behaviorGraph : static_cast<hkbBehaviorGraph*>(Functionace3b0(outer->behaviorNode));
    {
        EventQueueScope scope(a_context.eventQueue ? a_context.eventQueue : a_context.character->eventQueue, a_context.behavior->eventIdMap);
        machine->Functionaf4a70(a_context, prospective);
    }
    a_context.behavior = nullptr;
}

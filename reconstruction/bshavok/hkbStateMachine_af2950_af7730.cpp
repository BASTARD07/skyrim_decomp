// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through hkbStateMachine_af2950.h, the sources named there; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaf7730 hkbStateMachine_af2950::EndTransitions
// Adapted bodies: none.
#include "hkbStateMachine_af2950_af7730.h"

// Ends the running transitions up to the last one that goes to the same state as the given one.
void hkbStateMachine_af2950::EndTransitions(std::int32_t a_lastIndex, const hkbContext& a_context)
{
    if (a_lastIndex < 0) {
        return;
    }
    hkbBehaviorGraph_af2950* graph = a_context.character->behaviorGraph;
    const int numTransitions = activeTransitions._size;
    const int toStateId = activeTransitions._data[a_lastIndex].toStateId;
    int last = a_lastIndex;
    while (last < numTransitions - 1 && activeTransitions._data[last + 1].toStateId == toStateId) {
        ++last;
    }

    ActiveTransition_af2950& transition = activeTransitions._data[last];
    if (last == numTransitions - 1) {
        const TransitionInfo_af2950& info = getTransitionInfo(transition.transitionInfoReference, *graph);
        if (info.flags & TransitionInfo_af2950::kDelayStateChange) {
            Functionaf7e60(transition.toStateId, transition.isReturnToPreviousState, a_context, false);
        }
    }
    if (last < numTransitions - 1) {
        const int stateIndex = findStateIndex(transition.toStateId);
        activeTransitions._data[last + 1].transitionEffect->setFromGenerator(states._data[stateIndex]->generator);
        activeTransitions._data[last + 1].fromStateId = transition.toStateId;
    }
    for (int i = 0; i <= last; ++i) {
        activeTransitions._data[i].transitionEffect->removeReference();
    }
    const int numEnded = last + 1;
    for (int i = numEnded; i < numTransitions; ++i) {
        activeTransitions._data[i - numEnded] = activeTransitions._data[i];
    }
    activeTransitions.resize(numTransitions - numEnded);

    stateOrTransitionChanged = true;
    graph->updateActiveNodes = graph->updateActiveNodes | stateOrTransitionChanged;
}

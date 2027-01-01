// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; names from the public Fallout 4 sibling decompilation; CrashLogger PDB names; member names from powerof3/CommonLibSSE; through the included headers, CommonLibSSE-NG declarations and names from the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// Adapted bodies: none.
// numNodes, nodeInfo, nodeTemplate, nodeClone, internalState, stateInfo, values, i: GUESS(low)
// 0xaceb70 hkbBehaviorGraph::saveInternalState
// CI hash: 0xaceb70 ?saveInternalState@hkbBehaviorGraph@@QEBAXAEAVhkbBehaviorGraphInternalState@@@Z
#include "hkbBehaviorGraph_aceb70.h"

// Adds the state of every active node to a_state and gives it a copy of the word and quad variable values. Nodes
// whose virtual function in slot 0x13 returns true are left out. bshavok/hkbBehaviorGraph_acedd0.cpp reads such a state back.
void hkbBehaviorGraph::saveInternalState(hkbBehaviorGraphInternalState& a_state) const
{
    const int numNodes = activeNodes->_size;
    for (int i = 0; i < numNodes; ++i) {
        const hkbNodeInfo& nodeInfo = (*activeNodes)[i];
        hkbNode_aceb70*    nodeTemplate = nodeInfo.nodeTemplate;
        if (nodeTemplate->Unk_13()) {
            continue;
        }

        hkbNode_aceb70*     nodeClone = nodeInfo.nodeClone;
        hkReferencedObject* internalState = nodeClone->createInternalState();
        if (internalState) {
            nodeClone->getInternalState(*internalState);
            nodeClone->getInternalStateUser(*this, *internalState);
        }

        auto* stateInfo = new hkbNodeInternalStateInfo;
        a_state.nodeInternalStateInfos.pushBackCopy(stateInfo);
        // The list holds its own reference now.
        stateInfo->removeReference();

        stateInfo->internalState.adopt(internalState);
        stateInfo->name = nodeTemplate->name;
        stateInfo->nodeId = nodeClone->id;
        hkString::memCpy(&stateInfo->syncInfo, &nodeInfo.syncInfo, sizeof(hkbGeneratorSyncInfo));
        // NOTE: original clears only this flag of the copy
        stateInfo->syncInfo.isMirrored = false;
        stateInfo->hasActivateBeenCalled = nodeInfo.hasActivateBeenCalled;
    }

    if (variableValueSet) {
        auto* values = new hkbVariableValueSet;
        a_state.variableValueSet.adopt(values);
        assignValues(values, variableValueSet);
    }
}

// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; names from the public Fallout 4 sibling decompilation; CrashLogger PDB names; member names from powerof3/CommonLibSSE; through the included headers, CommonLibSSE-NG declarations and names from the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none.
// hkbBehaviorGraph, hkbNodeInternalStateInfo: EXE_RTTI STANDIN; views with the members that this function uses. The merged views of the graph are built on another declaration of hkReferencedObject or keep the saved state of a node as unknown bytes
// activeNodes, variableValueSet, syncInfo, name, internalState, nodeId, hasActivateBeenCalled: OBSERVED; names and offsets from the image's reflection data
// hkbNodeInfo::syncInfo, hkbNodeInfo::hasActivateBeenCalled: GUESS(low); named after the members that they are copied to
// hkbNodeInfo: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// hkbGeneratorSyncInfo: GUESS(low) STANDIN; the name that the merged headers use. This type and hkbNodeInfo are declared again because the merged headers that have them (bshavok/hkbGeneratorSyncInfo_adc6b0.h, bshavok/hkbPoseMatchingGenerator_b04bb0.h) bring another hkbBehaviorGraph
// syncPoints, baseFrequency, localTime, playbackSpeed, numSyncPoints, isCyclic, isMirrored, isAdditive: OBSERVED; names and offsets from the image's reflection data
// createInternalState, getInternalState, getInternalStateUser: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names and parameters, matched to the slots by their order and use
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141732110.cpp:445 (the declarations of these three virtual functions; no body was adapted)
// hkbNode_aceb70: GUESS(low) STANDIN; hkbNode of the included header with its virtual functions
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_10, Unk_11, Unk_12, Unk_13: GUESS(low); virtual functions that are named by slot; only the type of the last one is known
// nodeTemplate, nodeClone, behavior: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); names and offsets only
// sharedIndex, isShared, unk6C: GUESS(low); as in bshavok/hkbPoseMatchingGenerator_b04bb0.h
// SyncMarker, id, time: GUESS(low) STANDIN; as in bshavok/hkbGeneratorSyncInfo_adc6b0.h
// saveInternalState, assignValues, unk48, unk8A, unkA0, a_state, a_graph, a_to, a_from: GUESS(low)
// hkbBehaviorGraphInternalState, nodeInternalStateInfos, hkbVariableValueSet: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"
#include "bshavok/hkbBehaviorGraphInternalState_adcee0.h"
#include "bshavok/hkbVariableValueSet_adc1a0.h"

class hkbBehaviorGraph;

// A place in the cycle of a generator.
struct SyncMarker
{
    std::int32_t id;    // 00
    float        time;  // 04
};

// What a generator reports about its cycle.
struct hkbGeneratorSyncInfo
{
    SyncMarker  syncPoints[8];  // 00
    float       baseFrequency;  // 40
    float       localTime;      // 44
    float       playbackSpeed;  // 48
    std::int8_t numSyncPoints;  // 4C
    bool        isCyclic;       // 4D
    bool        isMirrored;     // 4E
    bool        isAdditive;     // 4F
};
static_assert(sizeof(hkbGeneratorSyncInfo) == 0x50, "hkbGeneratorSyncInfo size");

// hkbNode with its virtual functions, in the order of the virtual table; the shared hkbNode has the members only.
class hkbNode_aceb70 : public hkbNode
{
public:
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    // Makes an object for the state of this node; the result may be null.
    virtual hkReferencedObject* createInternalState();                                                       // 0D
    virtual void                getInternalState(hkReferencedObject& a_state) const;                         // 0E
    virtual void getInternalStateUser(const hkbBehaviorGraph& a_graph, hkReferencedObject& a_state) const;  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    // guess: whether the node is left out of a saved state.
    virtual bool Unk_13();  // 13
};
static_assert(sizeof(hkbNode_aceb70) == 0x48, "hkbNode_aceb70 size");

// What the graph keeps for one active node.
struct hkbNodeInfo
{
    hkbGeneratorSyncInfo syncInfo;               // 00
    hkbNode_aceb70*      nodeTemplate;           // 50
    hkbNode_aceb70*      nodeClone;              // 58
    hkbBehaviorGraph*    behavior;               // 60
    std::int32_t         sharedIndex;            // 68
    std::uint8_t         unk6C[0x1C];            // 6C
    bool                 hasActivateBeenCalled;  // 88
    bool                 isShared;               // 89
    std::uint8_t         unk8A[0x6];             // 8A
};
static_assert(offsetof(hkbNodeInfo, nodeTemplate) == 0x50, "hkbNodeInfo::nodeTemplate offset");
static_assert(offsetof(hkbNodeInfo, hasActivateBeenCalled) == 0x88, "hkbNodeInfo::hasActivateBeenCalled offset");
static_assert(sizeof(hkbNodeInfo) == 0x90, "hkbNodeInfo size");

// The saved state of one node.
class hkbNodeInternalStateInfo : public hkReferencedObject
{
public:
    hkbGeneratorSyncInfo         syncInfo;               // 10
    hkStringPtr                  name;                   // 60
    hkRefPtr<hkReferencedObject> internalState;          // 68
    std::int16_t                 nodeId;                 // 70
    bool                         hasActivateBeenCalled;  // 72
};
static_assert(offsetof(hkbNodeInternalStateInfo, name) == 0x60, "hkbNodeInternalStateInfo::name offset");
static_assert(offsetof(hkbNodeInternalStateInfo, nodeId) == 0x70, "hkbNodeInternalStateInfo::nodeId offset");
static_assert(sizeof(hkbNodeInternalStateInfo) == 0x78, "hkbNodeInternalStateInfo size");

// Sets the word and quad values of a set to those of another one. A plain function here, because the included class does not
// declare it; bshavok/ValueListsadc3d0.h has the body as a member of a class of its own.
void assignValues(hkbVariableValueSet* a_to, const hkbVariableValueSet* a_from);  // external: 0xadc3d0

class hkbBehaviorGraph : public hkbGenerator
{
public:
    // Saves the state of the active nodes and the values of the variables.
    void saveInternalState(hkbBehaviorGraphInternalState& a_state) const;  // compared: 0xaceb70

    std::uint8_t          unk48[0x50];       // 48
    hkArray<hkbNodeInfo>* activeNodes;       // 98
    std::uint8_t          unkA0[0x38];       // A0
    hkbVariableValueSet*  variableValueSet;  // D8
};
static_assert(offsetof(hkbBehaviorGraph, activeNodes) == 0x98, "hkbBehaviorGraph::activeNodes offset");
static_assert(offsetof(hkbBehaviorGraph, variableValueSet) == 0xD8, "hkbBehaviorGraph::variableValueSet offset");

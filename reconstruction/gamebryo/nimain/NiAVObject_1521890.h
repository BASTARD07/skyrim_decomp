// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObjectNET.h for NiObjectNET.
// NiAVObject, NiObjectNET, AsNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AccumulateSceneGraphNode, AccumulateNodeChildren, AccumulateSceneGraphContext, NiNode, children, freeSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// NiChildArray, data, capacity, size, growBy: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiObjectNET.h"

struct AccumulateSceneGraphContext;

class NiAVObject : public NiObjectNET
{
public:
    virtual ~NiAVObject() ;  // 00
    virtual const NiRTTI* GetRTTI() const ;  // 02
    virtual void LoadBinary(NiStream& a_stream) ;  // 18
    virtual void LinkObject(NiStream& a_stream) ;  // 19
    virtual bool RegisterStreamables(NiStream& a_stream) ;  // 1A
    virtual void SaveBinary(NiStream& a_stream) ;  // 1B
    virtual bool IsEqual(NiObject* a_object) ;  // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning) ;  // 1D

    // Unknown members: storage only; do not infer ownership from size.
    // unknown30: GUESS(low)
    std::uint8_t unknown30[0xE0];  // 30
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// Children array as stored by NiNode: a polymorphic array header followed by the
// element storage. Only the fields the reconstruction reads are named.
struct NiChildArray
{
    virtual ~NiChildArray();
    NiAVObject** data;
    unsigned short capacity;
    unsigned short freeSlot;
    unsigned short size;
    unsigned short growBy;
};

class NiNode : public NiAVObject
{
public:
    NiChildArray children;
};
static_assert(sizeof(NiChildArray) == 0x18, "NiChildArray size");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

unsigned int AccumulateSceneGraphNode(NiAVObject* object, AccumulateSceneGraphContext* context);
unsigned int AccumulateNodeChildren(AccumulateSceneGraphContext* context, NiNode* node);

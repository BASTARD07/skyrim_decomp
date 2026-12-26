// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the public Fallout 3 sibling decompilation through the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:33842 resembles NiTimeController::IsKindOf (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// NiNode::ConvertTriShapesToBSTriShape: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, NiNode, BSFadeNode, NiTimeController, NiControllerManager, BSGeometry, NiDefaultAVObjectPalette, NiPSysMeshEmitter, DeleteThis, NiRTTI, AsNode, AsFadeNode, GetRTTI, controllers, next, baseRTTI, name, objectPalette, a_flag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EmitterMeshPair, CollectEmitterMeshes: GUESS(low) STANDIN; what the merged gamebryo/nimain/NiAVObject_101a9e0.h compares
// ConvertTriShapes, IsKindOf, g_rttiNiControllerManager331dd58, kMaxPairs, mesh, emitter, pairs, pairCount, node, palette, a_object, a_type, a_pairs, a_pairCount, a_palette, rtti, controller, unk08, unk48, Slot02, Slot04: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
class BSFadeNode;
class BSGeometry;
class NiPSysMeshEmitter;
class NiDefaultAVObjectPalette;

// The class of an object and the class it derives from.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI g_rttiNiControllerManager331dd58;  // data at 0x331dd58

class NiTimeController
{
public:
    virtual ~NiTimeController();            // 00
    virtual void          DeleteThis();     // 01
    virtual const NiRTTI* GetRTTI() const;  // 02; the table is partial

    // Whether the controller is of the given class or of one derived from it.
    bool IsKindOf(const NiRTTI& a_type) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->baseRTTI) {
            if (rtti == &a_type) {
                return true;
            }
        }
        return false;
    }

    std::uint64_t     unk08[7];  // 08
    NiTimeController* next;      // 40
};
static_assert(offsetof(NiTimeController, next) == 0x40, "NiTimeController next offset");

class NiControllerManager : public NiTimeController
{
public:
    std::uint64_t             unk48[15];      // 48
    NiDefaultAVObjectPalette* objectPalette;  // C0
};
static_assert(offsetof(NiControllerManager, objectPalette) == 0xC0, "NiControllerManager objectPalette offset");

// One emitter mesh and the emitter that uses it.
struct EmitterMeshPair
{
    BSGeometry*        mesh;     // 00
    NiPSysMeshEmitter* emitter;  // 08
};

class NiAVObject
{
public:
    virtual ~NiAVObject();             // 00
    virtual void        DeleteThis();  // 01
    virtual void        Slot02();      // 02
    virtual NiNode*     AsNode();      // 03
    virtual void        Slot04();      // 04
    virtual BSFadeNode* AsFadeNode();  // 05; the table is partial

    void CollectEmitterMeshes(EmitterMeshPair* a_pairs, std::uint32_t* a_pairCount);  // callee at 0x101a9e0

    std::uint64_t     unk08[2];     // 08
    NiTimeController* controllers;  // 18
};
static_assert(offsetof(NiAVObject, controllers) == 0x18, "NiAVObject controllers offset");

class NiNode : public NiAVObject
{
public:
    void ConvertTriShapesToBSTriShape(const EmitterMeshPair* a_pairs, std::uint32_t a_pairCount, NiDefaultAVObjectPalette* a_palette, bool a_flag);  // callee at 0x101b9e0
};

void ConvertTriShapes(NiAVObject* a_object, bool a_flag);  // compared: 0x10194e0

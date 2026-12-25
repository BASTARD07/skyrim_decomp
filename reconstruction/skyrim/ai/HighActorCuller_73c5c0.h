// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources, the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_2_o2.cpp:802
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/highactorculler.cpp:31
// HighActorCuller, HighActorCuller::~HighActorCuller, HighActorCuller::Operate, a_actor, culler, multiBoundNode, multiBound, multiBoundSphere: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// MobIterOperator, MobIterOperator::~MobIterOperator, MobIterOperator::Operate, MobIterOperator::processType: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSFadeNodeCuller: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the culling process with no members of its own
// NiObjectNET, NiAVObject, NiCamera, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layouts without their own virtual functions, none is called here
// name, controllers, extra, extraDataSize, parent, parentIndex, unk03C, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, unk108, flags02, unk10A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::HasFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiAVObject::Flag, kNotVisible: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSFadeNode, unk128, unk12C, currentFade: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// NiTObjectArray, NiTArray, NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize, NiNode::children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCullingProcess, GetRTTI, GetAsNiNode, GetAsNiSwitchNode, GetAsBSFadeNode, GetAsBSMultiBoundNode, GetAsBSGeometry, GetAsNiTriStrips, GetAsBSTriShape, GetAsBSSegmentedTriShape, GetAsBSSubIndexTriShape, GetAsBSDynamicTriShape, GetAsNiGeometry, GetAsNiTriBasedGeom, GetAsNiTriShape, GetAsNiParticles, GetAsBSLines, GetAsBhkNiCollisionObject, GetAsBhkBlendCollisionObject, GetAsBhkAttachmentCollisionObject, GetAsBhkRigidBody, GetAsBhkLimitedHingeConstraint, Process1, a_object, a_arg2, useVirtualAppend, visibleSet, camera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the slots 00 to 16 agree with the image's own table of the class and with the merged gamebryo/nimain/BSFadeNodeCuller.h
// BSMultiBoundSphere: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); center and radius named after the merged unit HighActorCuller_73c350
// Actor, NiBound, NiPoint3, NiPointer, NiTransform, TESObjectREFR: from the included headers, labelled there
// BSMultiBoundSphere::center, BSMultiBoundSphere::radius: GUESS(low); as in the merged HighActorCuller_73c350.h
// Function1514ce0: GUESS(low); at 0x1514ce0, guess: tells whether the bound can be seen from the point
// NiCullingProcess::unk020, unk10C, a_flag, a_point, a_process, a_bound: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/BSMultiBoundShape.h"
#include "gamebryo/nimain/NiTransform_73c5c0.h"
#include "skyrim_shared/actors/Actor_73c5c0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BSMultiBound;
class NiCamera;
class NiExtraData;
class NiTimeController;
class NiVisibleArray;

class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
public:
    enum Flag : std::uint32_t
    {
        kNotVisible = 1 << 20
    };

    // Tells whether the flag is set.
    bool HasFlag(Flag a_flag) const { return (flags & a_flag) != 0; }

    NiNode*       parent;                   // 030
    std::uint32_t parentIndex;              // 038
    std::uint32_t unk03C;                   // 03C
    void*         collisionObject;          // 040
    NiTransform   local;                    // 048
    NiTransform   world;                    // 07C
    NiTransform   previousWorld;            // 0B0
    NiBound       worldBound;               // 0E4
    std::uint32_t flags;                    // 0F4
    TESObjectREFR* userData;                // 0F8
    float         fadeAmount;               // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint8_t  unk108;                   // 108
    std::uint8_t  flags02;                  // 109
    std::uint16_t unk10A;                   // 10A
    std::uint32_t unk10C;                   // 10C
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An array of objects.
template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

// An array that holds counted objects.
template <class T>
class NiTObjectArray : public NiTArray<T>
{
};
static_assert(sizeof(NiTObjectArray<void*>) == 0x18, "NiTObjectArray size");

class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSFadeNode : public NiNode
{
public:
    float unk128;       // 128
    float unk12C;       // 12C
    float currentFade;  // 130
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");

class NiCamera : public NiAVObject
{
};

class BSMultiBoundSphere : public BSMultiBoundShape
{
public:
    NiPoint3 center;  // 18
    float    radius;  // 24
};
static_assert(sizeof(BSMultiBoundSphere) == 0x28, "BSMultiBoundSphere size");

class NiCullingProcess
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 00
    virtual NiNode* GetAsNiNode();  // 01
    virtual NiSwitchNode* GetAsNiSwitchNode();  // 02
    virtual BSFadeNode* GetAsBSFadeNode();  // 03
    virtual BSMultiBoundNode* GetAsBSMultiBoundNode();  // 04
    virtual BSGeometry* GetAsBSGeometry();  // 05
    virtual NiTriStrips* GetAsNiTriStrips();  // 06
    virtual BSTriShape* GetAsBSTriShape();  // 07
    virtual BSSegmentedTriShape* GetAsBSSegmentedTriShape();  // 08
    virtual BSSubIndexTriShape* GetAsBSSubIndexTriShape();  // 09
    virtual BSDynamicTriShape* GetAsBSDynamicTriShape();  // 0A
    virtual NiGeometry* GetAsNiGeometry();  // 0B
    virtual NiTriBasedGeom* GetAsNiTriBasedGeom();  // 0C
    virtual NiTriShape* GetAsNiTriShape();  // 0D
    virtual NiParticles* GetAsNiParticles();  // 0E
    virtual BSLines* GetAsBSLines();  // 0F
    virtual bhkNiCollisionObject* GetAsBhkNiCollisionObject();  // 10
    virtual bhkBlendCollisionObject* GetAsBhkBlendCollisionObject();  // 11
    virtual bhkAttachmentCollisionObject* GetAsBhkAttachmentCollisionObject();  // 12
    virtual bhkRigidBody* GetAsBhkRigidBody();  // 13
    virtual bhkLimitedHingeConstraint* GetAsBhkLimitedHingeConstraint();  // 14
    virtual ~NiCullingProcess();  // 15
    virtual void Process1(NiAVObject* a_object, std::int32_t a_arg2);  // 16

    bool            useVirtualAppend;  // 008
    NiVisibleArray* visibleSet;        // 010
    const NiCamera* camera;            // 018
    std::uint8_t    unk020[0x108];     // 020
};
static_assert(offsetof(NiCullingProcess, camera) == 0x18, "NiCullingProcess::camera offset");
static_assert(sizeof(NiCullingProcess) == 0x128, "NiCullingProcess size");

class BSFadeNodeCuller : public NiCullingProcess
{
};

class MobIterOperator
{
public:
    virtual ~MobIterOperator();  // 00
    virtual void Operate(Actor* a_actor) = 0;  // 01

    std::uint8_t processType;  // 08
};
static_assert(sizeof(MobIterOperator) == 0x10, "MobIterOperator size");

class HighActorCuller : public MobIterOperator
{
public:
    ~HighActorCuller() override;  // 00
    void Operate(Actor* a_actor) override;  // 01, compared: 0x73c5c0

    BSFadeNodeCuller              culler;            // 010
    NiPointer<BSMultiBoundNode>   multiBoundNode;    // 138
    NiPointer<BSMultiBound>       multiBound;        // 140
    NiPointer<BSMultiBoundSphere> multiBoundSphere;  // 148
};
static_assert(offsetof(HighActorCuller, multiBoundSphere) == 0x148, "HighActorCuller::multiBoundSphere offset");
static_assert(sizeof(HighActorCuller) == 0x150, "HighActorCuller size");

bool Function1514ce0(const NiPoint3& a_point, NiCullingProcess& a_process, BSMultiBound* a_bound);

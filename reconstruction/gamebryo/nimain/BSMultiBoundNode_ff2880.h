// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; through MemoryManager.h, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; allocator form follows the merged BSFadeNode_14e57e0 unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundNode, BSNiNode, NiNode, NiAVObject, NiObjectNET, NiObject, NiRefObject, BSMultiBound, CreateClone, GetRTTI, AsNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, AsTriStrips, AsTriShape, AsSegmentedTriShape, AsSubIndexTriShape, AsDynamicTriShape, AsNiGeometry, AsNiTriBasedGeom, AsNiTriShape, AsParticlesGeom, AsLinesGeom, AsBhkNiCollisionObject, AsBhkBlendCollisionObject, AsBhkAttachmentCollisionObject, AsBhkRigidBody, AsBhkLimitedHingeConstraint, multiBound, cullingMode, lastAccumTime, _refCount, DeleteThis, CopyChildTransformsAndCollision: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundNode::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNiNode::BSNiNode: CRASHLOGGER_PDB(59818@2026.10.24); the base constructor call read from the listing
// clone, cloned, old: GUESS(low); locals of the compared body
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../bscore/MemoryManager.h"

class NiCloningProcess;
class NiRTTI;
class NiStream;
class NiNode;
class NiSwitchNode;
class BSFadeNode;
class BSMultiBoundNode;
class BSGeometry;
class NiTriStrips;
class BSTriShape;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSDynamicTriShape;
class NiGeometry;
class NiTriBasedGeom;
class NiTriShape;
class NiParticles;
class BSLines;
class bhkNiCollisionObject;
class bhkBlendCollisionObject;
class bhkAttachmentCollisionObject;
class bhkRigidBody;
class bhkLimitedHingeConstraint;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    long _refCount;  // 08
    std::uint32_t unk0C;
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    ~NiObject() override;
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode* AsNode();  // 03
    virtual NiSwitchNode* AsSwitchNode();  // 04
    virtual BSFadeNode* AsFadeNode();  // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();  // 06
    virtual BSGeometry* AsGeometry();  // 07
    virtual NiTriStrips* AsTriStrips();  // 08
    virtual BSTriShape* AsTriShape();  // 09
    virtual BSSegmentedTriShape* AsSegmentedTriShape();  // 0A
    virtual BSSubIndexTriShape* AsSubIndexTriShape();  // 0B
    virtual BSDynamicTriShape* AsDynamicTriShape();  // 0C
    virtual NiGeometry* AsNiGeometry();  // 0D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();  // 0E
    virtual NiTriShape* AsNiTriShape();  // 0F
    virtual NiParticles* AsParticlesGeom();  // 10
    virtual BSLines* AsLinesGeom();  // 11
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject();  // 12
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject();  // 13
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject();  // 14
    virtual bhkRigidBody* AsBhkRigidBody();  // 15
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint();  // 16
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiObjectNET : public NiObject
{
public:
    ~NiObjectNET() override;

    std::uint8_t unknown10[0x20];  // 10
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
public:
    ~NiAVObject() override;

    std::uint8_t unknown30[0xE0];  // 30
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    ~NiNode() override;

    void CopyChildTransformsAndCollision(NiNode* a_clone, NiCloningProcess& a_cloning);

    std::uint8_t unknown110[0x18];  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSNiNode : public NiNode
{
public:
    BSNiNode();
    ~BSNiNode() override;
};
static_assert(sizeof(BSNiNode) == 0x128, "BSNiNode size");

// The bound object a node carries; only the inherited clone slot at 17 is reached here.
class BSMultiBound : public NiObject
{
};
static_assert(sizeof(BSMultiBound) == 0x10, "BSMultiBound size");

class BSMultiBoundNode : public BSNiNode
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSMultiBoundNode() :
        multiBound(nullptr),
        cullingMode(0),
        lastAccumTime(0.0f)
    {
    }

    ~BSMultiBoundNode() override;
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // compared: 0xff2880

    BSMultiBound*  multiBound;     // 128
    std::uint32_t  cullingMode;    // 130
    float          lastAccumTime;  // 134
};
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "multiBound offset");

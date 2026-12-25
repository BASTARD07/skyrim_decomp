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
// NiPoint3, NiMatrix3, NiTransform, NiBound, x, y, z, entry, rotate, translate, scale, center, radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiBound::radiusBits: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the merged unit NiNode_ee1330 uses the same name, the cited f4_decomp body has the same union
// NiAVObject::HasFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiAVObject::Flag, kNotVisible: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSFadeNode, unk128, unk12C, currentFade: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// NiTObjectArray, NiTArray, NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize, NiNode::children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCullingProcess, GetRTTI, GetAsNiNode, GetAsNiSwitchNode, GetAsBSFadeNode, GetAsBSMultiBoundNode, GetAsBSGeometry, GetAsNiTriStrips, GetAsBSTriShape, GetAsBSSegmentedTriShape, GetAsBSSubIndexTriShape, GetAsBSDynamicTriShape, GetAsNiGeometry, GetAsNiTriBasedGeom, GetAsNiTriShape, GetAsNiParticles, GetAsBSLines, GetAsBhkNiCollisionObject, GetAsBhkBlendCollisionObject, GetAsBhkAttachmentCollisionObject, GetAsBhkRigidBody, GetAsBhkLimitedHingeConstraint, Process1, a_object, a_arg2, useVirtualAppend, visibleSet, camera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the slots 00 to 16 agree with the image's own table of the class and with the merged gamebryo/nimain/BSFadeNodeCuller.h
// BSMultiBoundSphere: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); center and radius named after the merged unit HighActorCuller_73c350
// TESForm, BSHandleRefObject, NiPointer: declared in the included headers
// TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, ProcessEvent, a_event, a_eventSource, BSAnimationGraphEvent, IAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of a reference as the run-time type information of the image has them
// MagicTarget, postUpdateDispelList, MagicTarget::flags, SpellDispelData, ActorValueOwner, ActorState, actorState1, actorState2, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an actor as the run-time type information of the image has them
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members
// nVisFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function1514ce0: GUESS(low); at 0x1514ce0, guess: tells whether the bound can be seen from the point
// NiCullingProcess::unk020, Slot3B to Slot6F, unk070, unk090, unk09C, unk0E8, unk10C, a_other, a_flag, a_point, a_process, a_bound: GUESS(low)
// IMovementState, IMovementInterface: EXE_RTTI; partial views, the bases of ActorState
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSMultiBoundShape.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BSMultiBound;
class NiAVObject;
class NiCamera;
class NiVisibleArray;
class BSTransformDeltaEvent;
class SpellDispelData;
class bhkCharacterMoveFinishEvent;
class TESObjectCELL;
struct LOADED_REF_DATA;
struct BSAnimationGraphEvent;
template <class Event>
class BSTEventSource;

class NiPoint3
{
public:
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_other) :
        x(a_other.x), y(a_other.y), z(a_other.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiMatrix3
{
public:
    float entry[3][3];  // 00
};

class NiTransform
{
public:
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiBound
{
public:
    NiPoint3 center;  // 00
    union
    {
        float        radius;   // 0C
        std::int32_t radiusBits;  // 0C, the integer view; not used here, other units test it against zero
    };
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

class NiObjectNET : public NiObject
{
public:
    const char*   name;           // 10
    void*         controllers;    // 18
    void*         extra;          // 20
    std::uint16_t extraDataSize;  // 28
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
    void*         userData;                 // 0F8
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

enum class BSEventNotifyControl : std::int32_t
{
    kContinue = 0
};

// Receives events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                                    // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

// The base that keeps the animation graphs of an object; only its destructor is declared.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    // The model of the reference.
    virtual NiAVObject* Get3D2() const;  // 70, callee at 0x2ebce0

    TESBoundObject*  objectReference;  // 040
    float            angle[3];         // 048
    float            location[3];      // 054
    TESObjectCELL*   parentCell;       // 060
    LOADED_REF_DATA* loadedData;       // 068
    std::uint64_t    unk070[4];        // 070
    std::uint64_t    unk090;           // 090
    std::uint16_t    refScale;         // 098
    std::int8_t      modelState;       // 09A
    bool             preDestroyed;     // 09B
    std::uint32_t    unk09C;           // 09C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The base that magic effects work on; only its destructor is declared.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// The base that keeps the actor values; only its destructor is declared.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class IMovementState : public IMovementInterface
{
};

// The base that keeps what an actor is doing. Partial view: the slots after the destructor are left out.
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view: of its own members only the visibility flags are known here.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    std::uint32_t unk0E8[0x65];   // 0E8
    std::uint32_t nVisFlags : 4;  // 27C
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

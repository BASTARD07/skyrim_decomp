// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the bodies named under Adapted bodies and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::ComputePathLookAtPoint (f4blk_140db0000_0_o2.cpp:342), Actor::GetLocationOnActor (f4blk_140d70000_0_f2.cpp:15), Actor::GetEyeLocationZ (the eye case of f4blk_140da0000_b_o2.cpp:285).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_0_o2.cpp:342
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_0_f2.cpp:15
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_b_o2.cpp:285
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409b0000_c_f4.cpp:519
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSHandleRefObject comes from the merged skyrim_shared/refs/BSPointerHandleLookup.h.
// TESForm, TESForm::~TESForm, formFlags, formID, formType, TESBoundObject, OBJ_REFR, objectReference, angle, location, NiPoint3, x, y, z, TESObjectREFR, TESObjectREFR::data, parentCell, MagicTarget, MagicTarget::~MagicTarget, ActorValueOwner, ActorValueOwner::~ActorValueOwner, ActorState, ActorState::~ActorState, actorState1, actorState2, Actor, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiObject, NiObjectNET, NiAVObject, NiNode, NiCollisionObject, NiMatrix3, NiTransform, entry, rotate, translate, scale, name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// IMovementInterface, IMovementInterface::~IMovementInterface, IMovementState, IMovementState::DoGetMovementSpeed, IMovementState::Unk_01, IMovementState::Unk_02, IMovementState::Unk_03, IMovementState::Unk_04, IMovementState::DoGetRotationSpeed, IMovementState::DoGetMovementRotation, a_rotation, IMovementState::Unk_07, IMovementState::Unk_08, IMovementState::Unk_0A, IMovementState::Unk_0B, IMovementState::Unk_0C, IMovementState::Unk_0D, IMovementState::Unk_0E, IMovementState::Unk_0F, IMovementState::Unk_10, IMovementState::Unk_11, IMovementState::Unk_12, IMovementState::Unk_13, movementController, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementQueryPathFollowing, IMovementControllerRegisterInterface: EXE_RTTI
// Actor::ComputePathLookAtPoint, Actor::GetLocationOnActor, Actor::GetCurrentEyeLevel, IMovementQueryPathFollowing::GetCurrentGoalAndRadius, IMovementQueryPathFollowing::GetDistanceToCurrentGoal, IMovementQueryPathFollowing::GetPointAtPathDistance, IMovementControllerRegisterInterface::~IMovementControllerRegisterInterface, IMovementControllerRegisterInterface::RegisterInterface, IMovementControllerRegisterInterface::GetMutableInterface, IMovementControllerRegisterInterface::GetInterface: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// afMinDistance, afMaxDistance, afLookAhead, arPoint, path, found, distance, goalDistance, goalRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorProcess::GetHeadNode, ActorState::DoGetMoveModeBits: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetWaterHeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function3ccaa0, Actor::GetEyeHeight685b30, Actor::Function687450, Actor::GetEyeLocationZ, ActorProcess, ActorProcess::Function6f6420, a_fromEyes, a_bits, a_refr, a_type, a_interface, a_distance, a_point, a_radius, node, height, eyeZ, kMoveBit400, kNoWaterHeight, g_unk3350950: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, unk08, unk10, unk18, unk2C, unk30, unk38, unk3C, unk68, unkD0, unk100: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct NiPoint3
{
    NiPoint3() = default;

    // Copies the three coordinates one by one.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies the three coordinates one by one.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiCollisionObject;
class NiNode;

class NiObject
{
public:
    virtual ~NiObject();  // 00

    std::uint64_t unk08;  // 08
};

class NiObjectNET : public NiObject
{
public:
    const char*   name;           // 10
    void*         controllers;    // 18
    void**        extra;          // 20
    std::uint16_t extraDataSize;  // 28
    std::uint16_t maxSize;        // 2A
    std::uint32_t unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
public:
    NiNode*            parent;           // 30
    std::uint32_t      parentIndex;      // 38
    std::uint32_t      unk3C;            // 3C
    NiCollisionObject* collisionObject;  // 40
    NiTransform        local;            // 48
    NiTransform        world;            // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

class BSFixedString;

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

// What a movement agent tells about the path it follows. The slot numbers of the three queries are those the image calls;
// the count of slots is that of the class's table in the image.
class IMovementQueryPathFollowing : public IMovementInterface
{
public:
    virtual void Slot01() const = 0;                                                         // 01
    virtual void Slot02() const = 0;                                                         // 02
    virtual void Slot03() const = 0;                                                         // 03
    virtual void Slot04() const = 0;                                                         // 04
    virtual bool GetCurrentGoalAndRadius(NiPoint3& a_point, float& a_radius) const = 0;    // 05
    virtual bool GetDistanceToCurrentGoal(float& a_distance) const = 0;                      // 06
    virtual void Slot07() const;                                                             // 07
    virtual void Slot08() const;                                                             // 08
    virtual void Slot09() const;                                                             // 09
    virtual void Slot0A() const;                                                             // 0A
    virtual void Slot0B() const;                                                             // 0B
    virtual void Slot0C() const;                                                             // 0C
    virtual bool GetPointAtPathDistance(float a_distance, NiPoint3& a_point) const;          // 0D
    virtual void Slot0E() const;                                                             // 0E
    virtual void Slot0F() const;                                                             // 0F
    virtual void Slot10() const;                                                             // 10
    virtual void Slot11() const;                                                             // 11
    virtual void Slot12() const;                                                             // 12
    virtual void Slot13() const;                                                             // 13
    virtual void Slot14() const;                                                             // 14
};

// Hands out the interfaces a movement controller has registered, by name.
class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                                                       // 00
    virtual void RegisterInterface(const BSFixedString& a_type, IMovementInterface* a_interface) = 0;      // 01
    virtual IMovementInterface* GetMutableInterface(const BSFixedString& a_type) = 0;                      // 02
    virtual const IMovementInterface* GetInterface(const BSFixedString& a_type) const = 0;                 // 03
    virtual void Slot04() = 0;                                                                             // 04
};

extern const BSFixedString g_unk3350950;  // rva: 0x3350950; guess: the name of the path following interface

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    std::uint8_t  formType;   // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    float GetWaterHeight() const;  // callee at 0x2f5860

    std::uint64_t unk30;       // 30
    std::uint64_t unk38;       // 38
    OBJ_REFR      data;        // 40
    void*         parentCell;  // 60
    std::uint64_t unk68[7];    // 68
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// No data members: partial view.
class ActorProcess
{
public:
    NiAVObject* GetHeadNode() const;                                  // callee at 0x727440
    const NiPoint3& Function6f6420(const TESObjectREFR* a_refr) const;  // callee at 0x6f6420; guess: the point the actor swims at
};

class IMovementState : public IMovementInterface
{
public:
    virtual void Unk_01() = 0;                      // 01
    virtual void Unk_02() = 0;                      // 02
    virtual void Unk_03() = 0;                      // 03
    virtual void Unk_04() = 0;                      // 04
    virtual float DoGetMovementSpeed() const = 0;   // 05
    virtual float DoGetRotationSpeed() = 0;  // 06
    virtual void Unk_07() = 0;  // 07
    virtual void Unk_08() = 0;  // 08
    virtual void DoGetMovementRotation(NiPoint3& a_rotation) = 0;  // 09
    virtual void Unk_0A() = 0;  // 0A
    virtual void Unk_0B() = 0;  // 0B
    virtual void Unk_0C() = 0;  // 0C
    virtual void Unk_0D() = 0;  // 0D
    virtual void Unk_0E() = 0;  // 0E
    virtual void Unk_0F() = 0;  // 0F
    virtual void Unk_10() = 0;  // 10
    virtual void Unk_11() = 0;  // 11
    virtual void Unk_12() = 0;  // 12
    virtual void Unk_13() = 0;  // 13
};

class ActorState : public IMovementState
{
public:
    static constexpr std::uint16_t kMoveBit400 = 0x400;

    bool DoGetMoveModeBits(std::uint16_t a_bits) const;  // callee at 0x6e1530

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// The water height of a place without water.
constexpr float kNoWaterHeight = -3.4028234663852886e+38f;

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    bool ComputePathLookAtPoint(float afMinDistance, float afMaxDistance, float afLookAhead, NiPoint3& arPoint) const;  // compared: 0x6a7360

    bool  Function3ccaa0() const;                     // callee at 0x3ccaa0; guess: whether the actor is crouched, swimming or on a mount
    float GetEyeHeight685b30(bool a_fromEyes) const;  // callee at 0x685b30
    float Function687450() const;                     // callee at 0x687450; guess: the eye level above the feet

    // The eye level, lowered in the poses Function3ccaa0 tells about.
    float GetCurrentEyeLevel() const { return Function3ccaa0() ? GetEyeHeight685b30(true) : Function687450(); }

    // The world height of the eyes, from the head node or else from the eye level.
    float GetEyeLocationZ() const
    {
        float             height = data.location.z;
        const NiAVObject* node;
        if (currentProcess && (node = currentProcess->GetHeadNode()) != nullptr) {
            height = node->world.translate.z;
        } else {
            height += GetCurrentEyeLevel();
        }
        return height;
    }

    // The place of the actor; in water it is the point the process gives.
    const NiPoint3& GetLocationOnActor() const
    {
        if (DoGetMoveModeBits(kMoveBit400) && GetWaterHeight() != kNoWaterHeight && currentProcess) {
            return currentProcess->Function6f6420(this);
        }
        return data.location;
    }

    std::uint64_t                               unkD0[5];            // D0
    ActorProcess*                               currentProcess;      // F8
    std::uint64_t                               unk100[10];          // 100
    const IMovementControllerRegisterInterface* movementController;  // 150
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");

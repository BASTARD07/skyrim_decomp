// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from f4blk_140da0000_b_o2.cpp:285 and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::CalculateLOSLocation, from f4blk_140da0000_b_o2.cpp:285.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_b_o2.cpp:285
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSHandleRefObject comes from the merged skyrim_shared/refs/BSPointerHandleLookup.h.
// TESForm, TESForm::~TESForm, formFlags, formID, formType, TESBoundObject, OBJ_REFR, objectReference, angle, location, NiPoint3, x, y, z, TESObjectREFR, TESObjectREFR::data, parentCell, MagicTarget, MagicTarget::~MagicTarget, ActorValueOwner, ActorValueOwner::~ActorValueOwner, ActorState, ActorState::~ActorState, actorState1, actorState2, Actor, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiObject, NiObjectNET, NiAVObject, NiNode, NiCollisionObject, NiMatrix3, NiTransform, entry, rotate, translate, scale, name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Actor::CalculateLOSLocation, ACTOR_LOS_LOCATION, kOrigin, kEyes, kHead, kTorso, kLowerBody, aeLocation, result, node, Actor::GetCurrentHeight, Actor::GetCurrentEyeLevel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::GetHeight, ActorProcess::GetHeadNode: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function3ccaa0, Actor::GetEyeHeight685b30, Actor::Function687450, ActorProcess, ActorProcess::Function727460, a_fromEyes, isLow, height, kLowHeightFraction, kHeadHeightFraction, kTorsoHeightFraction, kLowerBodyHeightFraction: GUESS(low)
// unk08, unk10, unk18, unk2C, unk30, unk38, unk3C, unk68, unkD0: GUESS(low)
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

// No data members: partial view.
class ActorProcess
{
public:
    NiAVObject* GetHeadNode() const;       // callee at 0x727440
    NiAVObject* Function727460() const;    // callee at 0x727460; guess: the torso node
};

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

class ActorState
{
public:
    virtual ~ActorState();  // 00

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// The point of an actor that a line of sight is drawn to.
enum ACTOR_LOS_LOCATION
{
    kOrigin,
    kEyes,
    kHead,
    kTorso,
    kLowerBody
};

// What is left of the body height while Function3ccaa0 holds.
constexpr float kLowHeightFraction = 0.57f;
// Where the points sit, as shares of the body height, when the node is missing.
constexpr float kHeadHeightFraction = 0.85f;
constexpr float kTorsoHeightFraction = 0.5f;
constexpr float kLowerBodyHeightFraction = 0.15f;

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    NiPoint3 CalculateLOSLocation(ACTOR_LOS_LOCATION aeLocation) const;  // compared: 0x6a30c0

    bool  Function3ccaa0() const;                   // callee at 0x3ccaa0; guess: whether the actor is crouched, swimming or on a mount
    float GetHeight() const;                        // callee at 0x685a30
    float GetEyeHeight685b30(bool a_fromEyes) const;  // callee at 0x685b30
    float Function687450() const;                   // callee at 0x687450; guess: the eye level above the feet

    // The body height, lowered in the poses Function3ccaa0 tells about.
    float GetCurrentHeight() const
    {
        bool  isLow = Function3ccaa0();
        float height = GetHeight();
        if (isLow) {
            height *= kLowHeightFraction;
        }
        return height;
    }

    // The eye level, lowered in the poses Function3ccaa0 tells about.
    float GetCurrentEyeLevel() const { return Function3ccaa0() ? GetEyeHeight685b30(true) : Function687450(); }

    std::uint64_t unkD0[5];        // D0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

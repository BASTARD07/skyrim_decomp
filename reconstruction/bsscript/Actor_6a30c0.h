// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: adapted from f4blk_140da0000_b_o2.cpp:285 and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::CalculateLOSLocation, from f4blk_140da0000_b_o2.cpp:285.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_b_o2.cpp:285
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSHandleRefObject comes from the merged skyrim_shared/refs/BSPointerHandleLookup.h.
// TESBoundObject, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiObjectNET, NiAVObject, NiNode, NiCollisionObject, NiMatrix3, NiTransform, entry, rotate, translate, scale, parent, parentIndex, collisionObject, local, world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Actor::CalculateLOSLocation, ACTOR_LOS_LOCATION, kOrigin, kEyes, kHead, kTorso, kLowerBody, aeLocation, result, node, Actor::GetCurrentHeight, Actor::GetCurrentEyeLevel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::GetHeight, AIProcess::GetHeadNode: CRASHLOGGER_PDB(59818@2026.10.24); the class is ActorProcess there
// Actor::Function3ccaa0, Actor::GetEyeHeight685b30, Actor::Function687450, AIProcess::Function727460, a_fromEyes, isLow, height, kLowHeightFraction, kHeadHeightFraction, kTorsoHeightFraction, kLowerBodyHeightFraction: GUESS(low)
// unk3C: GUESS(low)
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, NiRefObject, NiObject, NiObjectNET, TESForm: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "declarations/NiObjectNET.h"
#include "declarations/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm.h"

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

// Partial view: the virtual functions after the last one here are left out.
class NiAVObject : public NiObjectNET
{
public:
    ~NiAVObject() override;  // 00

    NiNode*                      parent;           // 30
    std::uint32_t                parentIndex;      // 38
    std::uint32_t                unk3C;            // 3C
    NiPointer<NiCollisionObject> collisionObject;  // 40
    NiTransform                  local;            // 48
    NiTransform                  world;            // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

// No data members: partial view.
class AIProcess
{
public:
    NiAVObject* GetHeadNode() const;       // callee at 0x727440
    NiAVObject* Function727460() const;    // callee at 0x727460; guess: the torso node
};

class TESBoundObject;

struct LOADED_REF_DATA;
struct BSAnimationGraphEvent;
class TESObjectCELL;

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: the virtual functions after the last one here are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view: the virtual functions after the last one here are left out.
class TESObjectREFR :
    public TESForm,                               // 00
    public BSHandleRefObject,                     // 20
    public BSTEventSink<BSAnimationGraphEvent>,   // 30
    public IAnimationGraphManagerHolder           // 38
{
public:
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70; the extra data list
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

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

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
enum class ACTOR_LIFE_STATE : std::uint32_t;
enum class ATTACK_STATE_ENUM : std::uint32_t;
enum class FLY_STATE : std::uint32_t;
enum class KNOCK_STATE_ENUM : std::uint32_t;
enum class SIT_SLEEP_STATE : std::uint32_t;
enum class WEAPON_STATE : std::uint32_t;

// Partial view: the virtual functions after the last one here are left out.
class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the virtual functions after the last one here are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

// Partial view: the virtual functions after the last one here are left out.
struct IMovementState : public IMovementInterface
{
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    struct ActorState1
    {
        std::uint32_t     movingBack : 1;        // 0:00
        std::uint32_t     movingForward : 1;     // 0:01
        std::uint32_t     movingRight : 1;       // 0:02
        std::uint32_t     movingLeft : 1;        // 0:03
        std::uint32_t     unk04 : 2;             // 0:04
        std::uint32_t     walking : 1;           // 0:06
        std::uint32_t     running : 1;           // 0:07
        std::uint32_t     sprinting : 1;         // 0:08
        std::uint32_t     sneaking : 1;          // 0:09
        std::uint32_t     swimming : 1;          // 0:10
        std::uint32_t     unk11 : 3;             // 0:11
        SIT_SLEEP_STATE   sitSleepState : 4;     // 0:14
        FLY_STATE         flyState : 3;          // 0:18
        ACTOR_LIFE_STATE  lifeState : 4;         // 0:21
        KNOCK_STATE_ENUM  knockState : 3;        // 0:25
        ATTACK_STATE_ENUM meleeAttackState : 4;  // 0:28
    };

    struct ActorState2
    {
        std::uint32_t talkingToPlayer : 1;  // 0:00
        std::uint32_t forceRun : 1;         // 0:01
        std::uint32_t forceSneak : 1;       // 0:02
        std::uint32_t headTracking : 1;     // 0:03
        std::uint32_t reanimating : 1;      // 0:04
        WEAPON_STATE  weaponState : 3;      // 0:05
        std::uint32_t wantBlocking : 1;     // 0:08
        std::uint32_t flightBlocked : 1;    // 0:09
        std::uint32_t recoil : 2;           // 0:10
        std::uint32_t allowFlying : 1;      // 0:12
        std::uint32_t staggered : 1;        // 0:13
        std::uint32_t unk14 : 18;           // 0:14
    };

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: the virtual functions after the last one here are left out.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view: the virtual functions and the members after the last ones here are left out.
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

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");


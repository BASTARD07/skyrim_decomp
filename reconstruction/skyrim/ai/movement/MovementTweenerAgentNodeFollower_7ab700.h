// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from f4blk_140f30000_f_f4.cpp:260; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_f_f4.cpp:260
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:540 resembles operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:8999 resembles operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_5_o2.cpp:299 resembles operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/niconsolerenderer.cpp:22184 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/niconsolerenderer.cpp:22225 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_1_o2.cpp:241 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MovementTweenerAgentNodeFollower, MovementTweenerAgent, MovementAgent, IMovementTweenerAgent, IPipelineStageInterface, ITweenerNodeFollowerSetup: EXE_RTTI; bases and slot numbers from the class's tables
// MovementTweenerAgentNodeFollower::Update, MovementTweenerAgentNodeFollower::pRegisterInterface, MovementTweenerAgentNodeFollower::MyID, MovementTweenerAgentNodeFollower::hActor, MovementTweenerAgentNodeFollower::spNodeToFollow, MovementTweenerAgentNodeFollower::Lock, IMovementTweenerAgent::Update, MovementHandlerOutputDataSmallDelta, MovementTweenerAgentOutputData, MovementTweenerAgentOutputData::DeltaVector, IMovementControllerRegisterInterface, arData, arRetData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, NiPoint3, NiMatrix3, NiMatrix3::entry, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiAVObject, NiAVObject::world, a_rhs, a_x, a_y, a_z, a_transform, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the node's world transform 0x7C into it as there
// TESObjectREFR::Slot*: GUESS(low); placeholders
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetTransform: CRASHLOGGER_PDB(59818@2026.10.24)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, a_handle, a_out, value_type: GUESS(low); named as in the merged header skyrim_shared/saveload/HandleManager18ff80_442be0.h
// g_zeroPoint331c458: GUESS(low); the zero point, spelled as in other merged units
// MovementTweenerAgentOutputData::rotation, NiMatrix3::SetToIdentity, a_lhs, a_vector, a_matrix, lock, actor, transform, offset, difference, ActorPointer, T, unk*, *::Slot*: GUESS(low)
// BSReadWriteLock, BSReadLockGuard, TESForm, NiPointer, BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer, BSHandleRefObject: from the included headers, labelled there
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// NiCollisionObject, NiNode, parent, parentIndex, collisionObject, local: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::unk3C: GUESS(low)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, NiRefObject, NiObject, NiObjectNET: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../skyrim_shared/forms/TESForm.h"
#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "declarations/NiObjectNET.h"
#include "declarations/BSTEventSink.h"

struct NiPoint3
{
    NiPoint3() : x(0.0F), y(0.0F), z(0.0F) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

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

// The vector from one point to another.
inline NiPoint3 operator-(const NiPoint3& a_lhs, const NiPoint3& a_rhs)
{
    NiPoint3 difference;
    difference.x = a_lhs.x - a_rhs.x;
    difference.y = a_lhs.y - a_rhs.y;
    difference.z = a_lhs.z - a_rhs.z;
    return difference;
}

struct NiMatrix3
{
    // Makes this the rotation that turns nothing.
    void SetToIdentity()
    {
        entry[0][0] = 1.0F;
        entry[0][1] = 0.0F;
        entry[0][2] = 0.0F;
        entry[1][0] = 0.0F;
        entry[1][1] = 1.0F;
        entry[1][2] = 0.0F;
        entry[2][0] = 0.0F;
        entry[2][1] = 0.0F;
        entry[2][2] = 1.0F;
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// Turns a vector back by a rotation: the row vector times the matrix.
inline NiPoint3 operator*(const NiPoint3& a_vector, const NiMatrix3& a_matrix)
{
    return NiPoint3(
        a_vector.x * a_matrix.entry[0][0] + a_vector.y * a_matrix.entry[1][0] + a_vector.z * a_matrix.entry[2][0],
        a_vector.x * a_matrix.entry[0][1] + a_vector.y * a_matrix.entry[1][1] + a_vector.z * a_matrix.entry[2][1],
        a_vector.x * a_matrix.entry[0][2] + a_vector.y * a_matrix.entry[1][2] + a_vector.z * a_matrix.entry[2][2]);
}

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

extern const NiPoint3 g_zeroPoint331c458;  // rva: 0x331c458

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

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

struct BSAnimationGraphEvent;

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
    void GetTransform(NiTransform& a_transform) const;  // callee at 0x2eee20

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

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
class AIProcess;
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
    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

typedef BSPointerHandle<Actor> ActorHandle;

// The lookup of a handle that the movement agents use.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

typedef BSPointerHandleSmartPointer<HandleManager18ff80<Actor>> ActorPointer;

struct MovementHandlerOutputDataSmallDelta;

// How far one step moves and turns an actor.
struct MovementTweenerAgentOutputData
{
    NiPoint3  DeltaVector;  // 00
    NiMatrix3 rotation;     // 0C
};
static_assert(sizeof(MovementTweenerAgentOutputData) == 0x30, "MovementTweenerAgentOutputData size");

// The count of a shared object.
struct BSIntrusiveRefCounted
{
    long _refCount;  // 00
};

class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C

    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};

struct IPipelineStageInterface
{
    virtual ~IPipelineStageInterface();  // 00
};

struct IMovementTweenerAgent : public IPipelineStageInterface
{
    virtual void Slot01();                                                                                               // 01
    virtual void Slot02();                                                                                               // 02
    virtual void Update(const MovementHandlerOutputDataSmallDelta& arData, MovementTweenerAgentOutputData& arRetData) = 0;  // 03
};

class MovementTweenerAgent : public MovementAgent, public IMovementTweenerAgent
{
};

class ITweenerNodeFollowerSetup : public IMovementInterface
{
public:
    virtual void Slot01();  // 01
};

class IMovementControllerRegisterInterface;

// Moves an actor along with a node of the scene.
class MovementTweenerAgentNodeFollower : public MovementTweenerAgent, public ITweenerNodeFollowerSetup
{
public:
    void Update(const MovementHandlerOutputDataSmallDelta& arData, MovementTweenerAgentOutputData& arRetData) override;  // 03 of the table at 0x18, compared: 0x7ab700

    IMovementControllerRegisterInterface* pRegisterInterface;  // 28
    std::uint32_t                         MyID;                // 30
    ActorHandle                           hActor;              // 34
    NiAVObject*                           spNodeToFollow;      // 38
    BSReadWriteLock                       Lock;                // 40
};
static_assert(offsetof(MovementTweenerAgentNodeFollower, hActor) == 0x34, "hActor offset");
static_assert(offsetof(MovementTweenerAgentNodeFollower, Lock) == 0x40, "Lock offset");

// Source exposure: mixed (the pinned image listing; run-time type names; community declarations; CrashLogger PDB names; merged units of this project, some of which rest on the Fallout 4 sibling decompilation).
// Code origin: drafted from the pinned image listing; no sibling body was found.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CombatApproachTargetSpeedController, CombatPathSpeedController, CombatObject, CombatPath, IMovementQueryPathFollowing, MovementControllerNPC, NiRefObject, MagicTarget, ActorValueOwner, IMovementState, IMovementInterface: EXE_RTTI STANDIN; partial views, layout as in the merged CombatApproachTargetSpeedController_8ee3f0.h
// CombatPath::SPEED, STATE, kNone, kBuilding, SetAccelerationDecelerationMult, a_accelerationMult, a_decelerationMult, CombatPath::actor, CombatPath::state, CombatPath::lastState, CombatPath::speed: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// SetNormalizedSpeed, CalculateActorRange, QMovementControllerNPC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit for 0x8d96b0, CombatUtilities_8669a0.h and BGSProcedureHover_4751f0.h
// AITimer, aiTimer, timer, CalculateDistanceSquared, CombatUtilities, GetLinearVelocity, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESObjectREFR, ActorState, ActorState::actorState1, ActorState::actorState2, ActorHandle, postUpdateDispelList, MagicTarget::flags, CombatObject::DeleteThis, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// IsElapsed, Start, ActorRefPtr, ActorPointer18ff80, MovementInterfaceKey, QueryInterface, SetSprinting, GetDistance, CalculateSpeed, IsTargetIncapacitated, GetActorHandle, GetAngleFromMotion86ab30, UpdateSpeed (after the merged DiveBombSpeedController_8ae960.h, the same slot), Function11d6a50, Function86a870, Function8f1c10, g_clock324430c, g_movementInterfaceKey3350950, Unk<slot> and unk<offset>, kWalk, kSprint, FLAGS, kMatchingSpeed, IsMatchingSpeed, targetHandle, innerDistance, outerDistance, pathDistance, maxSpeed, CombatApproachTargetSpeedController::flags, a_ref1, a_ref2, refCount and the other parameters: GUESS(low)
// g_<setting name><rva>: OBSERVED; the name that the setting object carries in the image
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
// TESObjectREFR::location: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/Setting_116fda0.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/refs/HandleManager18ff80.h"

class ActorProcess;
class BGSLoadGameBuffer;
class BGSSaveGameBuffer;

extern float g_clock324430c;  // data at 0x324430c; the combat clock

// The game's settings for this controller, each named after the setting.
extern Setting g_fCombatApproachTargetSlowdownDistance20a3e90;  // data at 0x20a3e90
extern Setting g_fCombatApproachTargetSlowdownVelocityAngle20a3ed8;  // data at 0x20a3ed8, in degrees
extern Setting g_bCombatPathSprinting20b9fd8;  // data at 0x20b9fd8
extern Setting g_fCombatApproachTargetSprintStopMovingRange20a3e78;  // data at 0x20a3e78
extern Setting g_fCombatApproachTargetSprintStopRange20a3e60;  // data at 0x20a3e60
extern Setting g_fCombatApproachTargetSlowdownDecelerationMult20a3ef0;  // data at 0x20a3ef0
extern Setting g_fCombatPathingDecelerationMult20a3d58;  // data at 0x20a3d58
extern Setting g_fCombatApproachTargetSlowdownUpdateTime20a3ec0;  // data at 0x20a3ec0
extern Setting g_fCombatApproachTargetUpdateTime20a3ea8;  // data at 0x20a3ea8

// Counts down on the combat clock.
class AITimer
{
public:
    // Tells whether the time is over.
    bool IsElapsed() const { return g_clock324430c - aiTimer > timer; }

    // Starts the count again.
    void Start(float a_time)
    {
        aiTimer = g_clock324430c;
        timer = a_time;
    }

    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

// Names an interface of a movement controller.
struct MovementInterfaceKey;
extern const MovementInterfaceKey g_movementInterfaceKey3350950;  // data at 0x3350950; the path following interface

// Answers questions about the path being followed. Partial view.
class IMovementQueryPathFollowing
{
public:
    virtual ~IMovementQueryPathFollowing();        // 00
    virtual void Unk01();                          // 01
    virtual void Unk02();                          // 02
    virtual void Unk03();                          // 03
    virtual void Unk04();                          // 04
    virtual void Unk05();                          // 05
    virtual void GetDistance(float& a_distance);   // 06
};

// Moves a person or creature. Partial view.
class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();                                // 00
    virtual void Unk01();                                            // 01
    virtual void Unk02();                                            // 02
    virtual void* QueryInterface(const MovementInterfaceKey* a_key);  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void SetSprinting(bool a_sprinting);                     // 0A
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

struct IMovementState : public IMovementInterface
{
};

// How an actor moves. Partial view: the other virtual functions are left out.
class ActorState : public IMovementState
{
public:
    float Function11d6a50(float a_speed);  // callee at 0x11d6a50; the normalized value of a speed

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// A thing placed in the world. Partial view.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    std::uint32_t unk40[5];    // 40
    NiPoint3      location;    // 54
    std::uint64_t unk60[8];    // 60
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// What a spell works on. Partial view.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*        postUpdateDispelList;  // 08
    std::uint8_t flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Holds the values of an actor, such as its health. Partial view.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// A person or creature. Partial view: the bases after the last one are part of unkD0.
class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    MovementControllerNPC* const& QMovementControllerNPC() const;  // callee at 0x6a51b0

    void GetLinearVelocity(NiPoint3& a_velocity) const;  // callee at 0x677190
    float CalculateSpeed(std::int32_t a_speed);          // callee at 0x8d9b80

    std::uint64_t unkD0[3];           // D0
    std::uint32_t boolBits;           // E8
    float         updateTargetTimer;  // EC
    std::uint32_t criticalStage;      // F0
    std::uint32_t unkF4;              // F4
    ActorProcess* currentProcess;     // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

float GetAngleFromMotion86ab30(const Actor* a_actor, const NiPoint3& a_target);  // callee at 0x86ab30
bool  Function86a870(Actor* a_actor, const NiPoint3& a_target);                  // callee at 0x86a870; whether the point is behind

// Maps a value on a curve through three points.
float Function8f1c10(float a_value, float a_low, float a_middle, float a_high, float a_lowResult, float a_middleResult, float a_highResult);  // callee at 0x8f1c10

namespace CombatUtilities
{
    float CalculateDistanceSquared(const TESObjectREFR* a_ref1, const TESObjectREFR* a_ref2);  // callee at 0x86a730
    bool  IsTargetIncapacitated(const Actor* a_target);                           // callee at 0x86aa30
    float CalculateActorRange(Actor* apActor, TESObjectREFR* apTarget);           // callee at 0x86b240
}

// A path in combat. Partial view.
class CombatPath
{
public:
    enum SPEED : std::int32_t
    {
        kWalk = 0,
        kSprint = 4
    };

    enum STATE : std::uint32_t
    {
        kNone = 0,
        kBuilding = 1
    };

    virtual ~CombatPath();  // 00

    void SetNormalizedSpeed(float a_speed);                                                      // callee at 0x8d96b0
    void SetAccelerationDecelerationMult(float a_accelerationMult, float a_decelerationMult);  // callee at 0x8d9950

    // The actor that walks the path.
    ActorHandle GetActorHandle() const { return actor; }

    std::uint64_t unk08;      // 08
    ActorHandle   actor;      // 10
    STATE         state;      // 14
    STATE         lastState;  // 18
    SPEED         speed;      // 1C
};
static_assert(offsetof(CombatPath, speed) == 0x1C, "CombatPath::speed offset");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                     // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};

// Sets the speed of a path.
class CombatPathSpeedController : public CombatObject
{
public:
    virtual void UpdateSpeed(CombatPath* a_path) = 0;  // 05
};

// Sets the speed of a path that leads to a target.
class CombatApproachTargetSpeedController : public CombatPathSpeedController
{
public:
    enum FLAGS : std::uint32_t
    {
        kMatchingSpeed = 1 << 0
    };

    void UpdateSpeed(CombatPath* a_path) override;  // 05; compared: 0x8edf60

    // Tells whether the actor goes at the speed of its target.
    bool IsMatchingSpeed() const { return (flags & kMatchingSpeed) != 0; }

    ActorHandle   targetHandle;     // 10
    float         innerDistance;    // 14
    float         outerDistance;    // 18
    float         pathDistance;     // 1C
    CombatPath::SPEED maxSpeed;     // 20
    AITimer       timer;            // 24
    std::uint32_t flags;            // 2C
};
static_assert(offsetof(CombatApproachTargetSpeedController, flags) == 0x2C, "CombatApproachTargetSpeedController::flags offset");

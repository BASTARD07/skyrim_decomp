// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from f4blk_1406e0000_c_f5.cpp:485; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:485
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_2_o2.cpp:291 resembles BGSProcedureBase::GetParam (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:161 (the names pActor and pDataList)
// BGSProcedurePatrol, BGSTypedItem, BGSProcedureTyped, BGSProcedureBase, IProcedure, IPackageData, BGSNamedPackageData, BGSPackageDataBool, BGSPackageDataFloat, BGSPackageDataSaveableTemplate, BGSPackageDataBasicTemplate, IAITarget, IPackageDataAIWorldLocationHandle, IAIWorldLocationHandle: EXE_RTTI; bases, offsets and slot numbers from the classes' tables, some template arguments left out
// BGSProcedurePatrol::InitExecState, arContext, BGSProcedureBase::GetParam, ParameterArray, BGSProcedureBase::Parameters, auiIndex, aDefault, BGSProcessContext, BGSProcessContext::rParams, BGSProcessContext::rExecState, BGSProcessContext::SetNodeFailed, BGSProcessParams, BGSProcessParams::pActor, BGSProcessParams::pQuest, BGSProcessParams::pDataList, BGSPackageDataList, IProcedureTreeExecState, BGSProcedurePatrolExecState, fStandardPatrolPointRadius, pPatrolData, AITargetContext, AITargetContext::rUser, AITargetContext::pQuest, arUser, apQuest, IAITarget::GetRefOrContainer, NameAndFlags, Data, BGSPackageDataBool::QData, BGSPackageDataFloat::QData, PatrolActorPackageData::QHasPatrolPoints, PatrolActorPackageData::Init, apActor, ahInitialRef, abRepeatable, abStartAtNearestPoint, abWaitForOccupiedPoints: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PatrolActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Slot*: GUESS(low); placeholders
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ParameterArray::GetParam: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name the merged unit skyrim/ai/BGSProcedureFollow_46ee20.h gives the callee
// a_index, a_list, parameters, resolved: GUESS(low); the members as in the merged unmapped/support/FreeFunction_45c350.h
// list, actor, execState, target, targetContext, firstPointHandle, firstPoint, repeatable, startAtNearestPoint, RefrPointer, T, R, V, Base, a_other, unk*, *::Slot*: GUESS(low)
// TESForm, BSHandleRefObject, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: from the included headers, labelled there
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// ObjectRefHandle: GUESS(low); a local name for the handle of a reference, here with the copying of the number that the sibling handle has
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl: declared and labelled in the included headers
// BGSProcedureBase::data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "declarations/BSTEventSink.h"

class TESQuest;
class BGSPackageDataList;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

struct BSAnimationGraphEvent;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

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

// The handle of a placed reference. As in the handles of the sibling it copies the number itself.
class ObjectRefHandle : public BSPointerHandle<TESObjectREFR>
{
public:
    ObjectRefHandle(const ObjectRefHandle& a_other) { handle = a_other.handle; }
};

typedef BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> RefrPointer;

// For whom a target is looked for.
class AITargetContext
{
public:
    AITargetContext(TESObjectREFR& arUser, const TESQuest* apQuest) : rUser(arUser), pQuest(apQuest) {}

    TESObjectREFR&  rUser;   // 00
    const TESQuest* pQuest;  // 08
};

// One piece of a package's data. Partial view: the slots after the destructor are left out.
class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
    virtual void Slot01();              // 01
    virtual void Slot02();              // 02
    virtual void Slot03();              // 03
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

// A piece of package data that names a target. Partial view.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual ObjectRefHandle GetRefOrContainer(AITargetContext& arContext) const;  // 04
};

template <class Base>
class BGSNamedPackageData : public Base
{
public:
    std::uint64_t NameAndFlags;  // 08
};

// A yes or no in a package's data; its value is the second bit of the flags.
class BGSPackageDataBool : public BGSNamedPackageData<IPackageData>
{
public:
    bool QData() const { return ((NameAndFlags >> 1) & 1) != 0; }
};

template <class Base, class V>
class BGSPackageDataBasicTemplate : public BGSNamedPackageData<Base>
{
public:
    V Data;  // 10
};

template <class Base, class V>
class BGSPackageDataSaveableTemplate : public BGSPackageDataBasicTemplate<Base, V>
{
};

class BGSPackageDataFloat : public BGSPackageDataSaveableTemplate<IPackageData, float>
{
public:
    float QData() const { return Data; }
};

// The patrol points an actor walks. Partial view: the base ActorPackageData and the members are left out.
class PatrolActorPackageData
{
public:
    bool QHasPatrolPoints();                                                                                                                         // callee at 0x7bc510
    bool Init(Actor* apActor, ObjectRefHandle ahInitialRef, bool abRepeatable, bool abStartAtNearestPoint, bool abWaitForOccupiedPoints);  // callee at 0x7bc200; InitializePatrol in the merged unit of that address
};

// Who runs a procedure, and with what data.
class BGSProcessParams
{
public:
    Actor*              pActor;     // 00
    TESQuest*           pQuest;     // 08
    BGSPackageDataList* pDataList;  // 10
};

// What one step of a procedure tree remembers. Partial view: the slots after the destructor are left out.
class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

// An execution state that knows its type.
template <class T, class Base>
class BGSTypedItem : public Base
{
};

// What a running patrol procedure remembers between steps.
class BGSProcedurePatrolExecState : public BGSTypedItem<BGSProcedurePatrolExecState, IProcedureTreeExecState>
{
public:
    float                   fStandardPatrolPointRadius;  // 08
    std::uint32_t           unk0C;                       // 0C
    PatrolActorPackageData* pPatrolData;                 // 10
};
static_assert(offsetof(BGSProcedurePatrolExecState, pPatrolData) == 0x10, "pPatrolData offset");

class BGSProcessContext
{
public:
    void SetNodeFailed();  // callee at 0x496600

    BGSProcessParams&        rParams;     // 00
    IProcedureTreeExecState& rExecState;  // 08
};

// The parameters a procedure was authored with; each names an entry of the package's data.
class ParameterArray
{
public:
    const IPackageData* GetParam(std::uint32_t a_index, const BGSPackageDataList* a_list) const;  // callee at 0x45c380

    void*         parameters;  // 00
    std::uint64_t unk08[2];    // 08
    bool          resolved;    // 18
};
static_assert(sizeof(ParameterArray) == 0x20, "ParameterArray size");

// Partial view: the slots after 09 are left out.
class IProcedure
{
public:
    virtual ~IProcedure();                                         // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void InitExecState(BGSProcessContext& arContext) const;  // 09
};

class BGSProcedureBase : public IProcedure
{
public:
    // One of the procedure's parameters, or null.
    template <class T>
    const T* GetParam(BGSProcessContext& arContext, std::uint32_t auiIndex) const
    {
        return static_cast<const T*>(Parameters.GetParam(auiIndex, arContext.rParams.pDataList));
    }

    // The value of one of the procedure's parameters, or a default when it is missing.
    template <class T, class R>
    R GetParam(BGSProcessContext& arContext, std::uint32_t auiIndex, R aDefault) const
    {
        const BGSPackageDataList* list = arContext.rParams.pDataList;
        const IPackageData* data = Parameters.GetParam(auiIndex, list);
        return data ? static_cast<const T*>(data)->QData() : aDefault;
    }

    ParameterArray Parameters;  // 08
    std::uint32_t  unk28;       // 28
    void*          unk30;       // 30
};
static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase size");

// A procedure with its own list of parameter types; the argument that names that list is left out.
template <class Base>
class BGSProcedureTyped : public Base
{
};

// Walks an actor between patrol points.
class BGSProcedurePatrol : public BGSProcedureTyped<BGSProcedureBase>
{
public:
    void InitExecState(BGSProcessContext& arContext) const override;  // 09, as in the class table of the image; compared: 0x4792c0; CrashLogger gives the address the name of another class
};

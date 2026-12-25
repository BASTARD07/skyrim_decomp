// Source exposure: mixed (community headers; sibling sources; the pinned image's run-time type names; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from f4blk_1406e0000_a_o2.cpp:616 and the bodies named under Adapted bodies; layouts, offsets and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_a_o2.cpp:616
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:158 (the context classes and GetFloatParam)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_d_f4.cpp:323 resembles BSTSmartPointer::reset (read after this function matched; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:434 (the names NameAndFlags, Data and QData)
// Adapted bodies: BSTSmartPointer::reset after f4blk_1406e0000_a_o2.cpp:616, BGSProcedureBase::GetFloatParam after the merged unit skyrim/ai/BGSProcedureFollow_46ee20 and f4blk_1406d0000_a_f5.cpp:158
// BGSProcedureOrbit, BGSProcedureTyped, BGSProcedureBase, IProcedure, BGSProcedureOrbitExecState, BGSTypedItem, IProcedureTreeExecState, BGSVisitProceduresInitActorLocation, IVisitProcedures, IAIWorldLocation, IPackageData: EXE_RTTI; the bases as in the run-time type information of the image
// BGSProcedureOrbit::InitActorLocation, BGSProcedureBase::InitExecState, arContext, arVisitor, bStop, bResult, pLocation, spPath, bLanded, IAIWorldLocation::GetLocation, IAIWorldLocation::GetCell, IAIWorldLocation::GetWorldSpace, IAIWorldLocation::IsValid, Actor::StartFlight, aeState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcessContext, BGSProcessParams, GetDataList, rParams, rExecState, pActor, pQuest, pDataList, BGSPackageDataList, ParameterArray, GetParam, BGSProcedureBase::Parameters, BGSProcedureBase::GetFloatParam: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged unit BGSProcedureFollow_46ee20 has them
// BSIntrusiveRefCounted, _refCount, BSTSmartPointer, BSTSmartPointer::reset, _ptr, BSPathingRequest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the path is of this class is a guess, the sibling has a counted base there
// Get3D2, GetHeading, SetPosition, a_ignoreRaceSettings, a_pos, a_updateCharController, kCruising, OBJ_REFR::location, NiPoint3, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// MoveRefToNewSpace, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// SetPositionBase, TaskQueueInterface, Function668bd0, g_taskQueue3242650: GUESS(low); the names of the merged units Actor_6770a0, TaskQueueInterface and GameFunctions_364530
// NiPoint3::NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, BSHandleRefObject: declared in the included headers
// parameters, resolved: GUESS(low); as in the merged unmapped/support/FreeFunction_45c350.h
// unk18, unk28, unk30, a_ref, a_heading, a_flag, a_newCell, a_newSpace, a_index, a_list, a_context, a_default, HasValidLocation: GUESS(low)
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Slot*, TESObjectREFR::unk*, Actor::unk*, Actor::Slot*: GUESS(low)
// BGSPackageDataFloat, BGSNamedPackageData, BGSPackageDataBasicTemplate, BGSPackageDataSaveableTemplate: EXE_RTTI; some template arguments left out
// NameAndFlags, Data, QData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Base, V, unk08, IProcedure::Slot*: GUESS(low)
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that it is a base rests on the offsets of the bases of CombatPathT in the image
// NiPoint3::a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FLY_STATE::kNone, FLY_STATE::kPerching: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../declarations/BSTEventSink.h"

class NiAVObject;
class TESBoundObject;
class TESObjectCELL;
class TESWorldSpace;
struct LOADED_REF_DATA;
class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;
class BGSPackageDataList;
class TESQuest;

struct NiPoint3
{
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x), y(a_rhs.y), z(a_rhs.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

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

// A placed reference.
class TESObjectREFR :
    public TESForm,                               // 00
    public BSHandleRefObject,                     // 20
    public BSTEventSink<BSAnimationGraphEvent>,   // 30
    public IAnimationGraphManagerHolder           // 38
{
public:
    ~TESObjectREFR() override;  // 00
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
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    void SetPositionBase(const NiPoint3& a_pos);                                  // 0x2f0ef0
    void MoveRefToNewSpace(TESObjectCELL* a_newCell, TESWorldSpace* a_newSpace);  // 0x2f1e50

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

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kCruising = 2,
    kPerching = 5
};

class AIProcess;
enum class ACTOR_LIFE_STATE : std::uint32_t;
enum class ATTACK_STATE_ENUM : std::uint32_t;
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
    ~Actor() override;  // 00
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SetPosition(const NiPoint3& a_pos, bool a_updateCharController);  // A9

    void StartFlight(FLY_STATE aeState);  // 0x6a4530

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Tells whether changes to the scene have to go through the task queue now.
bool IsTaskPoolRequired();  // 0x6e49e0

class TaskQueueInterface
{
public:
    void Function668bd0(TESObjectREFR* a_ref, const NiPoint3* a_pos, float a_heading, bool a_flag);  // 0x668bd0
};
extern TaskQueueInterface* g_taskQueue3242650;

// Base of objects counted without virtual functions.
struct BSIntrusiveRefCounted
{
    long _refCount;  // the count is shared across threads
};

// A request for a path; the last holder deletes it.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00
};

// How a smart pointer counts its object. It has no data; the image keeps room for it as a base of the pointer.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

// Holds one count on an object.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    // Lets the object go and holds nothing.
    void reset()
    {
        T* old = _ptr;
        if (old) {
            _ptr = nullptr;
            // the count is shared across threads
            if (_InterlockedDecrement(&old->_refCount) == 0) {
                delete old;
            }
        }
    }

    T* _ptr;  // 00
};

// A place in the world that a package names. Partial view: the slots after 12 are left out.
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual const NiPoint3& GetLocation() const;  // 07
    virtual TESObjectCELL* GetCell() const;  // 08
    virtual TESWorldSpace* GetWorldSpace() const;  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual bool IsValid() const;  // 12
};

// Partial view: the virtual functions after the last one here are left out.
class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

template <class Base>
class BGSNamedPackageData : public Base
{
public:
    std::uint64_t NameAndFlags;  // 08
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

// A number of a package.
class BGSPackageDataFloat : public BGSPackageDataSaveableTemplate<IPackageData, float>
{
public:
    // The number itself.
    float QData() const { return Data; }
};

// Who runs a procedure, and with what data.
class BGSProcessParams
{
public:
    // The data of the running package.
    BGSPackageDataList* GetDataList() const { return pDataList; }

    Actor*              pActor;     // 00
    TESQuest*           pQuest;     // 08
    BGSPackageDataList* pDataList;  // 10
};

// Partial view: the slots after the destructor are left out.
class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

// One step of a running procedure.
class BGSProcessContext
{
public:
    BGSProcessParams&        rParams;     // 00
    IProcedureTreeExecState& rExecState;  // 08
};

// An execution state that knows its type.
template <class T, class Base>
class BGSTypedItem : public Base
{
};

// What a running orbit procedure remembers between steps.
class BGSProcedureOrbitExecState : public BGSTypedItem<BGSProcedureOrbitExecState, IProcedureTreeExecState>
{
public:
    // Tells whether there is a place to orbit that still exists.
    bool HasValidLocation() const { return pLocation && pLocation->IsValid(); }

    const IAIWorldLocation*           pLocation;  // 08
    BSTSmartPointer<BSPathingRequest> spPath;     // 10
    bool                              bLanded;    // 18
};
static_assert(offsetof(BGSProcedureOrbitExecState, spPath) == 0x10, "BGSProcedureOrbitExecState::spPath offset");
static_assert(offsetof(BGSProcedureOrbitExecState, bLanded) == 0x18, "BGSProcedureOrbitExecState::bLanded offset");

// Goes through the procedures of a package.
class IVisitProcedures
{
public:
    virtual ~IVisitProcedures();  // 00
    virtual void Unk01() = 0;     // 01
};

// Collects where an actor starts out.
class BGSVisitProceduresInitActorLocation : public IVisitProcedures
{
public:
    ~BGSVisitProceduresInitActorLocation() override;  // 00
    void Unk01() override;                            // 01

    std::uint64_t unk08[2];  // 08
    std::uint16_t unk18[3];  // 18
    bool          bStop;     // 1E
    bool          bResult;   // 1F
};
static_assert(offsetof(BGSVisitProceduresInitActorLocation, bStop) == 0x1E, "BGSVisitProceduresInitActorLocation::bStop offset");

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

// Partial view: the slots after 0A are left out.
class IProcedure
{
public:
    virtual ~IProcedure();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void InitExecState(BGSProcessContext& arContext) const;  // 09
    virtual void InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const;  // 0A
};

// What all package procedures have in common: their parameters.
class BGSProcedureBase : public IProcedure
{
public:
    ParameterArray Parameters;  // 08
    std::uint32_t  unk28;       // 28
    void*          unk30;       // 30

protected:
    // Reads a number parameter; a missing one gives the default.
    float GetFloatParam(const BGSProcessContext& a_context, std::uint32_t a_index, float a_default) const
    {
        const BGSPackageDataFloat* data = static_cast<const BGSPackageDataFloat*>(Parameters.GetParam(a_index, a_context.rParams.GetDataList()));
        return data ? data->QData() : a_default;
    }
};
static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase size");

// A procedure with its own list of parameter types; the argument that names that list is left out.
template <class Base>
class BGSProcedureTyped : public Base
{
};

// The package procedure that makes a flying actor circle a place.
class BGSProcedureOrbit : public BGSProcedureTyped<BGSProcedureBase>
{
public:
    void InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const override;  // 0A, compared: 0x477d50
};

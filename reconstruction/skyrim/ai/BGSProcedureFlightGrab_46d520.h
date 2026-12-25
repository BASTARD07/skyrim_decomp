// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources, the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_a_o2.cpp:616
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_9_f4.cpp:376
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:158
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_d_f4.cpp:323 resembles BSTSmartPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSProcedureFlightGrab, BGSProcedureFlightGrabExecState, BGSVisitProceduresInitActorLocation, IVisitProcedures, IAITarget, IProcedureTreeExecState: EXE_RTTI; the bases as in the run-time type information of the image
// BGSProcedureOrbit::InitActorLocation, arContext, BGSProcedureOrbit::arVisitor, UpdateExecState, bStop, bResult, hTarget, spRequest, Actor::StartFlight, newState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); InitActorLocation as the orbit procedure there has it, StartFlight as the unit skyrim_shared/actors/Actor_6a4530 has it
// BGSProcessContext, BGSProcessParams, GetDataList, rParams, rExecState, pActor, pQuest, pDataList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged unit BGSProcedureFollow_46ee20 has them
// BSIntrusiveRefCounted, _refCount, BSTSmartPointer, BSTSmartPointer::reset, _ptr, BSPathingRequest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reset follows the cited hover and orbit code
// TESObjectREFR, Actor, GetHeading, SetPosition, a_ignoreRaceSettings, a_pos, a_updateCharController, FLY_STATE, kCruising, OBJ_REFR, OBJ_REFR::angle, OBJ_REFR::location, OBJ_REFR::objectReference, TESObjectREFR::data, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, ProcessEvent, a_event, a_eventSource, BSAnimationGraphEvent, IAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of a reference as the run-time type information of the image has them
// MagicTarget, postUpdateDispelList, MagicTarget::flags, SpellDispelData, ActorValueOwner, ActorState, actorState1, actorState2, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an actor as the run-time type information of the image has them
// Function4964f0, a_target: GUESS(low); as in the unit BGSProcedureSit_485e60
// MoveRefToNewSpace, TESObjectREFR::GetWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// SetPositionBase, IsTaskPoolRequired, TaskQueueInterface, Function668bd0, g_taskQueue3242650: GUESS(low); the names of the merged units PlayerCharacter_7dd840, GameFunctions_364650, TaskQueueInterface and Character_67c0d0
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TargetPtr: STANDIN GUESS(low); a local name for the shared smart pointer
// TESForm, BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: declared in the included headers
// NiPoint3::NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_other, unk08, unk18, unk070, unk090, unk09C, a_ref, a_heading, a_flag, a_newCell, a_newSpace, Unk01 to Unk09, Slot3B to SlotA8, kHeightAboveTarget: GUESS(low)
// IMovementState, IMovementInterface: EXE_RTTI; partial views, the bases of ActorState
// IProcedure, BGSProcedureBase: EXE_RTTI STANDIN; as in the merged skyrim/ai/BGSProcedureBase.h, which has other names for the slots
// unk28, unk30: GUESS(low); the names of that header
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the pointer class derives from it is a guess, as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class TESBoundObject;
class TESObjectCELL;
class TESWorldSpace;
struct LOADED_REF_DATA;
class BSTransformDeltaEvent;
class SpellDispelData;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;
template <class Event>
class BSTEventSource;
class BGSPackageDataList;
class IAITarget;
class TESQuest;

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
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// What is placed, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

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

// A placed reference; only the slots up to the ones called here are declared.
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
    virtual void Slot70();  // 70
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

    void           SetPositionBase(const NiPoint3& a_pos);                              // 0x2f0ef0
    TESWorldSpace* GetWorldSpace() const;                                               // 0x2f3e00
    void           MoveRefToNewSpace(TESObjectCELL* a_newCell, TESWorldSpace* a_newSpace);  // 0x2f1e50

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk070[4];     // 70
    std::uint64_t    unk090;        // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk09C;        // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using TargetPtr = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

enum class FLY_STATE : std::uint32_t
{
    kCruising = 2
};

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

// Partial view: the bases and the slots up to the last one called here.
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
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SetPosition(const NiPoint3& a_pos, bool a_updateCharController);  // A9

    void StartFlight(FLY_STATE newState);  // 0x6a4530
};

// Tells whether changes to the scene have to go through the task queue now.
bool IsTaskPoolRequired();  // 0x6e49e0

class TaskQueueInterface
{
public:
    void Function668bd0(TESObjectREFR* a_ref, const NiPoint3* a_pos, float a_heading, bool a_flag);  // 0x668bd0
};
extern TaskQueueInterface* g_taskQueue3242650;

// Base of objects counted without virtual functions.
class BSIntrusiveRefCounted
{
public:
    long _refCount;  // the count is shared across threads
};

// A request for a path; the last holder deletes it.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00
};

// How a smart pointer counts its object. It has no data; the pointer class derives from it, as in the merged combat path
// unit CombatPathT_8e8f40.h.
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

// What a running flight grab remembers between steps. The template between these two classes is left out.
class BGSProcedureFlightGrabExecState : public IProcedureTreeExecState
{
public:
    ObjectRefHandle                   hTarget;    // 08
    BSTSmartPointer<BSPathingRequest> spRequest;  // 10
};
static_assert(offsetof(BGSProcedureFlightGrabExecState, spRequest) == 0x10, "BGSProcedureFlightGrabExecState::spRequest offset");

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

    void Function4964f0(const IAITarget* a_target);  // 0x4964f0

    std::uint64_t unk08[2];  // 08
    std::uint16_t unk18[3];  // 18
    bool          bStop;     // 1E
    bool          bResult;   // 1F
};
static_assert(offsetof(BGSVisitProceduresInitActorLocation, bStop) == 0x1E, "BGSVisitProceduresInitActorLocation::bStop offset");

// Partial view: the slots after the last one named here are left out.
class IProcedure
{
public:
    virtual ~IProcedure();   // 00
    virtual void Unk01();    // 01
    virtual void Unk02();    // 02
    virtual void Unk03();    // 03
    virtual void Unk04();    // 04
    virtual void Unk05();    // 05
    virtual void Unk06();    // 06
    virtual void Unk07();    // 07
    virtual void Unk08();    // 08
    virtual void Unk09();    // 09
    virtual void InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const = 0;  // 0A
};

// The base of the package procedures.
class BGSProcedureBase : public IProcedure
{
public:
    std::uint64_t unk08[4];  // 08; the parameters of the procedure
    std::uint32_t unk28;     // 28
    void*         unk30;     // 30
};
static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase size");

// The package procedure that makes a flying actor grab a target. The template between these two classes is left out.
class BGSProcedureFlightGrab : public BGSProcedureBase
{
public:
    ~BGSProcedureFlightGrab() override;  // 00
    void InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const override;  // 0A, compared: 0x46d520

private:
    void UpdateExecState(BGSProcessContext& arContext) const;  // 0x46d870
};

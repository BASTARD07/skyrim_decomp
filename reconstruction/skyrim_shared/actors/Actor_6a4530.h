// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_f4.cpp:400
// Adapted bodies: BGSDefaultObjectManager::GetObject and BGSDefaultObjectManager::IsObjectInitialized (CommonLibSSE-NG, MIT); BSTSmartPointer, BGSActionData and TESActionData follow the merged Actor_6a5040.h and PlayerCharacter_5c2bf0.h
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm: from skyrim_shared/forms/TESForm.h; BSFixedString: from bscore/BSFixedString.h; BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Actor::StartFlight, newState, Actor::SetFlyState, Actor::SetupGraphTweener, targetPosition, targetRotation, ActorMediator::DoAction, actionData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathingRequestFly, PathingRequestFly::flightIdle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); size and members as the merged pathfinding/PathingRequestFly_4f50b0.h and PathingRequestFly_4f5290.h have them
// unk100, unk104, unk110, unk114, unk118, unk11C, unk120: GUESS(low)
// Actor::GetActorMover, ActionInput::ActionInput: CRASHLOGGER_PDB(59818@2026.10.24)
// FLY_STATE, FLY_STATE::kNone, FLY_STATE::kTakeOff, BGSDefaultObjectManager, BGSDefaultObjectManager::GetSingleton, BGSDefaultObjectManager::GetObject, BGSDefaultObjectManager::IsObjectInitialized, a_idx, objects, objectInit, DEFAULT_OBJECTS, DEFAULT_OBJECTS::kActionFlyStart: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, a_x, a_y, a_z, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR, TESObjectREFR::data, Actor, BGSAction, TESIdleForm, TESIdleForm::animFileName, TESIdleForm::animEventName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActionInput, ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20, ActionInput::GetSourceActorState, ActionInput::Unk_02, ActionInput::GetSourceSequencer, ActorState, BGSAnimationSequencer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionOutput, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex, BGSActionData, BGSActionData::flags, TESActionData, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, ProcessEvent, a_event, a_eventSource, BSAnimationGraphEvent, IAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of a reference as the run-time type information of the image has them
// ActionOutput::ActionOutput, ActorMediator, ActorMover, ActorMover::Function792040, PathingRequest, PathingRequest::GetTypeId, PathingRequest::refCount, g_3230a38, outRequest, ptr: GUESS(low); named as the merged units Actor_6a5040.h, ActorMediator_6dfe80.h and Character_69fb20.h name them
// PathingRequestFlyTakeOff: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequestFlyTakeOff::FromRequest, a_request, PathingRequestFlyTakeOff::Function4f7960, kDefaultObjectCount, kActionPriority, a_unk20, a_source, a_action, a_target: GUESS(low)
// TESIdleForm::unk20, unk0C, unk14, unk24, unk2C, unk5C, unkD34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class ActorState;
class BGSAnimationSequencer;
struct BSAnimationGraphEvent;
template <class Event>
class BSTEventSource;

struct NiPoint3
{
    // Sets the three coordinates.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3 angle;                   // 08
    NiPoint3 location;                // 14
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

// Partial view up to the placed data.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    OBJ_REFR data;  // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class BGSAction : public TESForm
{
};

class TESIdleForm : public TESForm
{
public:
    std::uint8_t unk20[0x28];     // 20
    BSFixedString animFileName;   // 48
    BSFixedString animEventName;  // 50
};
static_assert(offsetof(TESIdleForm, animEventName) == 0x50, "TESIdleForm::animEventName offset");

struct DEFAULT_OBJECTS
{
    enum DEFAULT_OBJECT
    {
        kActionFlyStart = 86
    };
};

class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::uint32_t kDefaultObjectCount = 0x174;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // Whether a default object is set.
    bool IsObjectInitialized(std::size_t a_idx) const { return objectInit[a_idx]; }
    // The default object at an index, or nothing when it is not set.
    TESForm* GetObject(std::size_t a_idx) const { return IsObjectInitialized(a_idx) ? objects[a_idx] : nullptr; }

    TESForm* objects[kDefaultObjectCount];  // 020
    bool objectInit[kDefaultObjectCount];   // BC0
    std::uint32_t unkD34;                   // D34
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();                                                                                   // 00, callee at 0x1f3900
    virtual ActorState* GetSourceActorState() const;                                                          // 01
    virtual void Unk_02();                                                                                    // 02
    virtual BGSAnimationSequencer* GetSourceSequencer() const;                                                // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction* action;      // 18
    std::uint32_t unk20;    // 20
    std::uint32_t unk24;    // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0

    BSFixedString animEvent;         // 00
    BSFixedString targetAnimEvent;   // 08
    std::int32_t result;             // 10
    std::uint32_t unk14;             // 14
    TESIdleForm* sequence;           // 18
    const TESIdleForm* animObjIdle;  // 20
    std::uint32_t sequenceIndex;     // 28
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Builds the input part and clears the flags.
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target),
        flags(0)
    {
    }
    // Nothing of its own to release; the bases clean up.
    ~BGSActionData() override {}  // 00

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    using BGSActionData::BGSActionData;
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

class ActorMediator
{
public:
    bool DoAction(BGSActionData& actionData);  // callee at 0x6dfbc0
};

extern ActorMediator* g_3230a38;

class PathingRequest
{
public:
    virtual ~PathingRequest();                // 00
    virtual std::uint32_t GetTypeId() const;  // 01

    long refCount;             // 008
    std::uint8_t unk0C[0xF4];  // 00C
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// A request for a flight path.
class PathingRequestFly : public PathingRequest
{
public:
    std::uint32_t unk100;      // 100
    std::uint32_t unk104;      // 104
    TESIdleForm*  flightIdle;  // 108
    std::uint32_t unk110;      // 110
    std::uint8_t  unk114;      // 114
    std::uint32_t unk118;      // 118
    std::uint32_t unk11C;      // 11C
    std::uint8_t  unk120;      // 120
};
static_assert(offsetof(PathingRequestFly, flightIdle) == 0x108, "PathingRequestFly::flightIdle offset");
static_assert(sizeof(PathingRequestFly) == 0x128, "PathingRequestFly size");

// Shares an object that counts its owners.
template <class T>
class BSTSmartPointer
{
public:
    // Starts empty.
    BSTSmartPointer() : ptr(nullptr) {}
    // Gives up the reference; the last owner deletes the object.
    ~BSTSmartPointer()
    {
        T* const object = ptr;
        // the count is shared across threads
        if (object && _InterlockedDecrement(&object->refCount) == 0) {
            delete object;
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

class PathingRequestFlyTakeOff : public PathingRequestFly
{
public:
    static std::uint32_t Function4f7960();  // callee at 0x4f7960; the type number of this class

    // The request as a take-off request, or nothing when there is none or it is of another type.
    static const PathingRequestFlyTakeOff* FromRequest(const BSTSmartPointer<PathingRequest>& a_request)
    {
        if (a_request && a_request->GetTypeId() == Function4f7960()) {
            return static_cast<const PathingRequestFlyTakeOff*>(a_request.get());
        }
        return nullptr;
    }
};

class ActorMover
{
public:
    void Function792040(BSTSmartPointer<PathingRequest>& outRequest);  // callee at 0x792040; guess: hands out the current request
};

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kTakeOff = 1
};

// An actor. Partial view: the bases after the reference and the members are left out.
class Actor : public TESObjectREFR
{
public:
    void StartFlight(FLY_STATE newState);  // compared: 0x6a4530

    bool SetFlyState(FLY_STATE newState);                                                       // callee at 0x6ae9c0
    ActorMover* GetActorMover();                                                                // callee at 0x6a5540
    void SetupGraphTweener(const NiPoint3& targetPosition, const NiPoint3& targetRotation);  // callee at 0x6b6920
};

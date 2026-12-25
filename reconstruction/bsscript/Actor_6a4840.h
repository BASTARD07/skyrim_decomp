// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling sources; the pinned image listing).
// Code origin: adapted from f4blk_140da0000_c_o2.cpp:491 and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::Function6a4840 (f4blk_140da0000_c_o2.cpp:491); BGSDefaultObjectManager::GetObject and BGSDefaultObjectManager::IsObjectInitialized (CommonLibSSE-NG, MIT); BSTSmartPointer (reconstruction/skyrim_shared/actors/Actor_6a5040.h).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_o2.cpp:491
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_5_f2_mnipoint3a-nipoint3.cpp:135
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, BSFixedString, BSHandleRefObject, BSPointerHandleSmartPointer and their helpers come from the included merged headers.
// OBJ_REFR, objectReference, angle, location, NiPoint3, x, y, z, TESObjectREFR, TESObjectREFR::data, parentCell, ActorState, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSAction, BGSDefaultObjectManager, BGSDefaultObjectManager::GetSingleton, BGSDefaultObjectManager::GetObject, BGSDefaultObjectManager::IsObjectInitialized, a_idx, objects, objectInit, TESIdleForm, conditions, IDLE_DATA, loopMin, loopMax, flags, animationGroupSelection, replayDelay, childIdles, parentIdle, prevIdle, animFileName, animEventName, NiFormArray, TESCondition, TESConditionItem, head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput, ActionInput::~ActionInput, ActionInput::GetSourceActorState, ActionInput::Unk_02, ActionInput::GetSourceSequencer, ActionInput::unk20, source, target, action, BGSAnimationSequencer, ActionOutput, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, BGSActionData, BGSActionData::~BGSActionData, TESActionData, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::ActionInput, Actor::GetActorMover, TESCondition::IsTrue: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequestFlyAction: EXE_RTTI
// ActorMediator, ActorMediator::DoAction, eActionType, hTarget, TargetLocation, pFormEntry, pFormAction, pFormActionFailed, bDisableCollisionChecks, uiTargetCollisionGroup: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::Function6a4840, ActorMover, ActorMover::Function792040, outRequest, PathingRequest, PathingRequest::GetTypeId, PathingRequest::refCount, PathingRequestFlyActionType_4f5b00, hSubject, g_3230a38, kDefaultObjectCount, kActionPriority, a_actionData, a_unk20, a_source, a_action, a_target, a_subject, ObjectRefHandle, ObjectRefPointer, request, flyAction, subject, idle, ptr, object: GUESS(low)
// ActionInput::unk24, ActionOutput::unk14, ActionOutput::unk2C, BGSActionData::unk5C, BGSDefaultObjectManager::unkD34, PathingRequest::unk0C, PathingRequestFlyAction::unk104, PathingRequestFlyAction::unk13C, TESIdleForm::unk2E, TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class ActorState;
class BGSAnimationSequencer;
class NiFormArray;
class TESConditionItem;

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


class BGSAction : public TESForm
{
};

// A list of condition items.
class TESCondition
{
public:
    bool IsTrue(TESObjectREFR* a_subject, TESObjectREFR* a_target) const;  // callee at 0x4a6e20

    TESConditionItem* head;  // 00
};

struct IDLE_DATA
{
    std::int8_t   loopMin;                // 0
    std::int8_t   loopMax;                // 1
    std::uint8_t  flags;                  // 2
    std::uint8_t  animationGroupSelection;  // 3
    std::uint16_t replayDelay;            // 4
};
static_assert(sizeof(IDLE_DATA) == 0x6, "IDLE_DATA size");

class TESIdleForm : public TESForm
{
public:
    TESCondition  conditions;     // 20
    IDLE_DATA     data;           // 28
    std::uint16_t unk2E;          // 2E
    NiFormArray*  childIdles;     // 30
    TESIdleForm*  parentIdle;     // 38
    TESIdleForm*  prevIdle;       // 40
    BSFixedString animFileName;   // 48
    BSFixedString animEventName;  // 50
};
static_assert(offsetof(TESIdleForm, animEventName) == 0x50, "TESIdleForm::animEventName offset");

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
    bool DoAction(BGSActionData& a_actionData);  // callee at 0x6dfbc0
};

extern ActorMediator* g_3230a38;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Partial view: the start and goal of the path are not named.
class PathingRequest
{
public:
    virtual ~PathingRequest();                // 00
    virtual std::uint32_t GetTypeId() const;  // 01

    long          refCount;    // 008
    std::uint32_t unk0C[61];   // 00C
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// A request to fly to a place and play an action there.
class PathingRequestFlyAction : public PathingRequest
{
public:
    ObjectRefHandle hSubject;                 // 100
    std::uint32_t   unk104[9];                // 104
    std::int32_t    eActionType;              // 128
    ObjectRefHandle hTarget;                  // 12C
    NiPoint3        TargetLocation;           // 130
    std::uint32_t   unk13C;                   // 13C
    TESIdleForm*    pFormEntry;               // 140
    TESIdleForm*    pFormAction;              // 148
    TESIdleForm*    pFormActionFailed;        // 150
    bool            bDisableCollisionChecks;  // 158
    std::uint32_t   uiTargetCollisionGroup;   // 15C
};
static_assert(sizeof(PathingRequestFlyAction) == 0x160, "PathingRequestFlyAction size");
static_assert(offsetof(PathingRequestFlyAction, pFormAction) == 0x148, "PathingRequestFlyAction::pFormAction offset");

std::uint32_t PathingRequestFlyActionType_4f5b00();  // callee at 0x4f5b00; the type number of the class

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

class ActorMover
{
public:
    void Function792040(BSTSmartPointer<PathingRequest>& outRequest);  // callee at 0x792040; guess: hands out the current request
};

class Actor : public TESObjectREFR
{
public:
    void Function6a4840();  // compared: 0x6a4840; guess: plays the action of a fly action request

    ActorMover* GetActorMover();  // callee at 0x6a5540
};

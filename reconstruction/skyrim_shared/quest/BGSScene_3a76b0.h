// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations; the executable's run-time type information; CrashLogger PDB names; the sources the included headers name).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_c_f4.cpp:396
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_o2.cpp:73
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f4.cpp:1045 resembles BGSScene::ForceSceneStart (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSScene::StartOrEndScene and BGSScene::CanActorsRunScene from the two sibling files (CC0-1.0); TESObjectREFR_Events::SendScene from skyrim_shared/quest/BGSScene_3a8320.h; TESQuest::QRunning from skyrim_shared/quest/BGSScene_3a8540.h
// BGSScene, phases, actors, actorFlags, actorProgressionFlags, actions, parentQuest, flags, conditions, isPlaying, BGSScene::unkB1, BGSScene::unkB2, BGSScene::unkB3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged BGSScene_3a7de0.h does not declare StartOrEndScene
// BGSScene::StartOrEndScene (Function3a76b0 in the merged TESQuest_3d1540.h), BGSScene::CanActorsRunScene, SetSceneActive, RestartAllCurrentPhaseActions, fRandomSceneTimer, CanActorsRunSceneFunctor, SendScene: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CanActorsRunSceneFunctor::canRun, inHigh, endInterrupt: GUESS(low); the sibling has the same members with a type letter in front
// TESSceneEvent::BeginScene, TESSceneEvent::EndScene: GUESS(low); as in the merged BGSScene_3a8320.h
// BGSScene::unkB4, BGSScene::unkB8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); each is four bytes wide there
// currentPhaseIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// Function3a93c0, Function3a8540, kNoPhase, unkB5, unkB6, unkB7, unkB9, unkA4, unkC4, a_flag: GUESS(low); as in the merged BGSScene_3a7de0.h
// REFREventCallbacks, IEventCallback, SceneResultsCallBack: EXE_RTTI; declared again because the merged bsscript/ConcreteEventCallbackFactory_3a5e40.h has the body of operator new, which this function calls
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bscore/BSIntrusiveRefCounted.h does not start the count
// Slot01, Slot02, Slot03, Slot04: GUESS(low); as in the merged bsscript/ConcreteEventCallbackFactory_3a5e40.h
// SceneResultsCallBack::sceneID (unk10 in the merged ConcreteEventCallbackFactory_3a5e40.h), a_sceneID, a_size, a_actorID, AskActors, a_functor, asked, actor, callback, CanActorsRunSceneFunctor::scene, CanActorsRunSceneFunctor::kContinue: GUESS(low)
// TESSceneEvent, BSTEventSource, ScriptEventSourceHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, as in the merged BGSScene_3a8320.h
// BSTEventSource::SendEvent, sinks, pendingRegisters, pendingUnregisters, lock, notifying, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetScriptEventSourceHolder, TESQuest::QRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// TESSceneEvent::callback, TESSceneEvent::sceneID, TESSceneEvent::type, TESSceneEvent::Type, ScriptEventSourceHolder::unk000, ScriptEventSourceHolder::scene, a_type, a_callback, holder, event: GUESS(low)
// TESQuest, BGSStoryManagerTreeForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESQuest::promoteTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::flags, TESQuest::HasFlagBit, a_bit, TESQuest::unk038, BGSStoryManagerTreeForm::unk20, unk0DE: GUESS(low); as in the merged BGSScene_3a8540.h
// MenuTopicManager, MenuTopicManager::unkB1: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager::unk00: GUESS(low)
// g_menuTopicManager31df408, g_flag31e02a8, g_sceneFloat31e0310, g_fRandomSceneAgainMinTime209f960, g_fRandomSceneAgainMaxTime209f978, Function41fa20, a_minimum, a_maximum: GUESS(low)
// TESForm, TESFullName, TESCondition, BSTArray, BSTEventSink, BSSpinLock, BSTSmartPointer, Setting: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_4c9920.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bsmain/Setting_116fda0.h"
#include "declarations/BSTEventSink.h"
#include "skyrim_shared/conditions/TESCondition.h"
#include "skyrim_shared/forms/TESForm_6b3a20.h"

class BGSSceneAction;
class BGSScenePhase;
class BSStorage;

class BGSStoryManagerTreeForm : public TESForm
{
public:
    std::uint64_t unk20;  // 20
};

// Partial view of a quest.
class TESQuest : public BGSStoryManagerTreeForm, public TESFullName
{
public:
    // Whether the quest is under way: neither stopping nor waiting for its start.
    bool QRunning() const { return HasFlagBit(0) && !HasFlagBit(7) && !promoteTask; }
    // Tests one bit of the flags word.
    bool HasFlagBit(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    std::uint8_t  unk038[0xA4];   // 038
    std::uint16_t flags;          // 0DC
    std::uint8_t  unk0DE[0x16A];  // 0DE
    void*         promoteTask;    // 248
};
static_assert(offsetof(TESQuest, promoteTask) == 0x248, "TESQuest::promoteTask offset");

// Actors who play their parts one phase after another.
class BGSScene : public TESForm
{
public:
    // Asks one actor of the scene after another whether the scene can run.
    struct CanActorsRunSceneFunctor
    {
        // The answer that asks for the next actor.
        static constexpr int kContinue = 1;

        CanActorsRunSceneFunctor() : canRun(true), inHigh(false), endInterrupt(false) {}

        int operator()(std::uint32_t a_actorID);  // callee at 0x3a9a00

        BGSScene* scene;         // 00
        bool      canRun;        // 08
        bool      inHigh;        // 09
        bool      endInterrupt;  // 0A
    };

    // The phase index of a scene that does not play.
    static constexpr std::uint32_t kNoPhase = 0xFFFFFFFF;

    void StartOrEndScene();                // compared: 0x3a76b0
    bool AskActors(CanActorsRunSceneFunctor& a_functor);
    bool CanActorsRunScene();
    void SetSceneActive(bool a_flag);      // callee at 0x3a8060
    void Function3a8540();                 // callee at 0x3a8540
    void Function3a93c0(bool a_flag);      // callee at 0x3a93c0
    void RestartAllCurrentPhaseActions();  // callee at 0x3a9420

    BSTArray<BGSScenePhase*>  phases;                 // 20
    BSTArray<std::uint32_t>   actors;                 // 38
    BSTArray<std::uint32_t>   actorFlags;             // 50
    BSTArray<std::uint32_t>   actorProgressionFlags;  // 68
    BSTArray<BGSSceneAction*> actions;                // 80
    TESQuest*                 parentQuest;            // 98
    std::uint32_t             flags;                  // A0
    std::uint32_t             unkA4;                  // A4
    TESCondition              conditions;             // A8
    bool                      isPlaying;              // B0
    bool                      unkB1;                  // B1
    bool                      unkB2;                  // B2
    bool                      unkB3;                  // B3
    bool                      unkB4;                  // B4
    bool                      unkB5;                  // B5
    bool                      unkB6;                  // B6
    bool                      unkB7;                  // B7
    bool                      unkB8;                  // B8
    std::uint8_t              unkB9[3];               // B9
    std::uint32_t             currentPhaseIndex;      // BC
    float                     fRandomSceneTimer;      // C0
    std::uint32_t             unkC4;                  // C4
};
static_assert(offsetof(BGSScene, currentPhaseIndex) == 0xBC, "BGSScene::currentPhaseIndex offset");
static_assert(sizeof(BGSScene) == 0xC8, "BGSScene size");

// The reference count that shared engine objects carry as a base class.
class BSIntrusiveRefCounted
{
public:
    // A new object starts without holders.
    BSIntrusiveRefCounted() : _refCount(0) {}

    std::uint32_t _refCount;
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

namespace REFREventCallbacks
{
    // Something to run when a reference event finishes; it can be saved and loaded again.
    class IEventCallback : public BSIntrusiveRefCounted
    {
    public:
        virtual ~IEventCallback();                  // 00
        virtual void Slot01();                      // 01
        virtual bool Slot02(BSStorage*);            // 02
        virtual void Slot03();                      // 03
        virtual void Slot04();                      // 04

        static void* operator new(std::size_t a_size);  // callee at 0x10b9f0
    };
    static_assert(sizeof(IEventCallback) == 0x10, "IEventCallback size");
}

// The callback for the result of a scene.
class SceneResultsCallBack : public REFREventCallbacks::IEventCallback
{
public:
    // Belongs to the scene with this number.
    explicit SceneResultsCallBack(std::uint32_t a_sceneID) : sceneID(a_sceneID) {}

    virtual ~SceneResultsCallBack();                     // 00
    virtual void Slot01() override;                      // 01; 0x3a5ce0
    virtual bool Slot02(BSStorage*) override;            // 02; 0x3a5d10
    virtual void Slot03() override;                      // 03; 0x3a5d90
    virtual void Slot04() override;                      // 04; 0x3a5da0

    std::uint32_t sceneID;  // 10
};
static_assert(sizeof(SceneResultsCallBack) == 0x18, "SceneResultsCallBack size");

// Tells that a scene begins or ends.
struct TESSceneEvent
{
    enum Type : std::uint32_t
    {
        BeginScene = 0,
        EndScene = 1,
    };

    BSTSmartPointer<REFREventCallbacks::IEventCallback> callback;  // 00
    std::uint32_t                                       sceneID;   // 08
    Type                                                type;      // 0C
};
static_assert(sizeof(TESSceneEvent) == 0x10, "TESSceneEvent size");

// Sends one kind of script event to its sinks.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x3aa810 for TESSceneEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<TESSceneEvent>) == 0x58, "BSTEventSource size");

// The event sources that scripts listen to; only the one for scenes is shown.
class ScriptEventSourceHolder
{
public:
    std::uint8_t                  unk000[0xC08];  // 000
    BSTEventSource<TESSceneEvent> scene;          // C08
};
static_assert(offsetof(ScriptEventSourceHolder, scene) == 0xC08, "ScriptEventSourceHolder::scene offset");

// The only holder, made on first use.
ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

namespace TESObjectREFR_Events
{
    // Sends the event that a scene begins or ends.
    inline void SendScene(std::uint32_t a_sceneID, TESSceneEvent::Type a_type, const BSTSmartPointer<REFREventCallbacks::IEventCallback>& a_callback)
    {
        ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
        const TESSceneEvent            event{ a_callback, a_sceneID, a_type };
        holder->scene.SendEvent(&event);
    }
}

// The talk between the player and an actor; partial view.
class MenuTopicManager
{
public:
    std::uint8_t unk00[0xB1];  // 00
    bool         unkB1;        // B1
};
static_assert(offsetof(MenuTopicManager, unkB1) == 0xB1, "MenuTopicManager::unkB1 offset");

// A random number between the two bounds.
float Function41fa20(float a_minimum, float a_maximum);  // callee at 0x41fa20

extern MenuTopicManager* g_menuTopicManager31df408;           // data at 0x31df408
extern bool              g_flag31e02a8;                       // data at 0x31e02a8
extern float             g_sceneFloat31e0310;                 // data at 0x31e0310
extern Setting           g_fRandomSceneAgainMinTime209f960;   // data at 0x209f960
extern Setting           g_fRandomSceneAgainMaxTime209f978;   // data at 0x209f978

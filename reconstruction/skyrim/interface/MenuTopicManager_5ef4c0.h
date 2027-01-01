// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; merged units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock and BSSpinLockGuard from the merged bscore/BSTEventSource_cf2b60.h (from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); HasResponse, IsFirstCategory and SelectFirstResponse from the merged skyrim/interface/MenuTopicManager_5eec80.h; MakeRefHandle from the merged skyrim_shared/refs/TESObjectREFR_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ca0000_2_o2.cpp:930
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/dialogue/menutopic.cpp:100
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_a_f4.cpp:308 (TOPIC_INFO_RESULT_SCRIPT and its values; names only; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_2_o2.cpp:1240 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_2_f4.cpp:390 resembles MakeRefHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142731ec0.cpp:21 resembles BSSpinLock::Lock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MenuTopicManager, MenuTopicManager::BeginDialogueWithPlayer, Reset, EndDialogue, SetRootTopicInfo, AdvanceToNextLine: CRASHLOGGER_PDB(59818@2026.10.24); the community class has the same name
// selectedResponseNode, rootTopicInfo, lastSelectedDialogue, criticalSection, speaker, lastSpeaker, currentTopicInfo, lastTopicInfo, blockingBranches, topLevelBranches, isGreetingPlayer, unkC0, BGSDialogueBranch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// menuOpen, forceGoodbye, shutMenu, rumorTopicAdded, waitingToAdvance, advanceRequested, skipHeadResponse, advanceInProgress, canSkip: CRASHLOGGER_PDB(59818@2026.10.24)
// topicListStack: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); m_kTopicListStack there
// kGoodbye: GUESS(low)
// TESTopicInfo::IsGoodbye: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// MenuTopicManager::Dialogue, topicText, unk10, unk11, unk12, unk13, unk14, responses, parentQuest, parentTopicInfo, currentResponse, unk48, neverSaid, unk4A, unk4C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DialogueResponse, DialogueResponse::text, animFaceArchType, percent, voice, speakerIdle, listenIdle, voiceSound, useEmotion, soundLip: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest, TESTopic, TESTopicInfo, TESIdleForm, BGSSoundDescriptorForm, BGSStoryTeller, AIProcess, SendUIMessage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString, BSFixedString, BSSimpleList, BSTArray, BSCriticalSection, BSPointerHandle, ActorState, ActorValueOwner, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, MagicTarget, OBJ_REFR: from the included headers, labelled there
// TESTopicInfo::parentTopic, TOPIC_INFO_DATA, TOPIC_INFO_DATA::flags, timeUntilReset, TESTopicInfo::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TOPIC_INFO_RESULT_SCRIPT, TOPIC_INFO_RESULT_SCRIPT_BEGIN, TOPIC_INFO_RESULT_SCRIPT_END: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESTopic::ownerQuest: CRASHLOGGER_PDB(59818@2026.10.24)
// SelectFirstResponse, a_skipSubtype, HasResponse, IsFirstCategory, DialogueSubtypeInfo, category, g_dialogueSubtypeTable209ce58, unk16, unk30, unk34, unk38, Dialogue::parentTopic: GUESS(low); as in the merged skyrim/interface/MenuTopicManager_5eec80.h
// Function5f04b0, Function3ef230, Function300c30, Function300c60, Function3f2bb0, Function3efe60, Function749ed0, Function53bfc0, Function687400, Function6f4030, SendVoiceReady_98e5a0: GUESS(low); as in the merged units of these functions
// ShowDialogueMenu, ShowDialogueText, ShowDialogueList: GUESS(low); as in the merged skyrim/interface/SendUIMessage_98df90.h
// subtype: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in the DIALOGUE_DATA of TESTopic there
// TESObjectREFR, Actor, PlayerCharacter, Actor::currentProcess, TESObjectREFR::GetDisplayFullName, TESBoundObject, ActorHandle, ObjectRefHandle, a_topic, a_size, unkB9, unkBB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ObjectRefHandlePtr, RefPtr17ebe0, MakeRefHandle, AsActor, HasSubtitle, GetLastSpeaker, g_invalidHandle219e55c: GUESS(low)
// BSSpinLock::Lock, attempts, BSSpinLockGuard, _lock, a_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sleep: OBSERVED
// a_pauses, currentThread, sleeps, acquired, list, HasSubtitle::text: GUESS(low)
// a_forceGreet, a_greetingInfo, a_skipSpeakGreeting: GUESS(low)
// a_quest, a_handle, a_topicInfo, a_speaker, a_neverSaid, a_ref, a_script, a_force, a_target, a_unk18, a_unk20, a_unk28, a_text, a_flag, a_select, a_branchKind: GUESS(low)
// g_menuTopicManager31df408, g_player3230778, g_storyTeller21a36e8, g_lock3211af0, g_holdTopics3211af9, g_dialogueChosen3211afa: GUESS(low)
// MenuOpenCloseEvent, PositionPlayerEvent: EXE_RTTI; partial views, the bases of the manager
// unk04, unk20, unk28, Dialogue::unk4B, unkBC: GUESS(low)
// Character: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// BSAnimationGraphEvent, BSTransformDeltaEvent, LOADED_REF_DATA, TESObjectCELL, bhkCharacterMoveFinishEvent, loadedData, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk70, unkE8: GUESS(low)
// _mm_lfence, _mm_pause, _mm_sfence: OBSERVED; compiler intrinsics
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSCriticalSection_5eec80.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSSimpleList_3033e0.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSString_10d710.h"
#include "../../bscore/BSTArray_3ac6e0.h"
#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../skyrim_shared/actors/ActorState_73c5c0.h"
#include "../../skyrim_shared/forms/TESForm_2e1810.h"
#include "../../skyrim_shared/refs/BSPointerHandle_194880.h"
#include "../../skyrim_shared/refs/OBJ_REFR_2e1810.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

// Takes the lock. The owner only adds a hold; another thread polls at least once and up to the given number of pauses, then sleeps until the count is zero.
inline void BSSpinLock::Lock(std::uint32_t a_pauses)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t sleeps = 0;
        // atomic: take the lock only while the count is zero
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between the polls
                // atomic: retry the acquire while pausing
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            } while (!acquired && attempts < a_pauses);
            while (!acquired) {
                if (sleeps < 10000) {
                    ++sleeps;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // atomic: retry the acquire after each sleep
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            }
            _mm_lfence();  // load fence after the lock is taken
        }
        owningThread = currentThread;
        _mm_sfence();  // store fence after the owner is written
    }
}

// Holds a spin lock for one scope.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : _lock(a_lock) { _lock.Lock(); }
    // Gives the lock back.
    ~BSSpinLockGuard() { _lock.Unlock(); }

private:
    BSSpinLock& _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "BSSpinLockGuard size");

class AIProcess;
class Actor;
class BGSDialogueBranch;
class BGSSoundDescriptorForm;
class BGSStoryTeller;
class BSTransformDeltaEvent;
class TESBoundObject;
class TESIdleForm;
class TESObjectCELL;
class TESObjectREFR;
class TESQuest;
class TESTopic;
class TESTopicInfo;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Hold the reference a handle names; the image looks handles up through two copies of the lookup.
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;  // lookup callee at 0x17ed00
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;                    // lookup callee at 0x17ebe0

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// Partial view of a placed object: its own slots are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    // The reference as an actor, if it is one.
    Actor* AsActor();

    const char* GetDisplayFullName();                        // callee at 0x2f08d0
    void        Function300c30(TESTopicInfo* a_topicInfo);  // callee at 0x300c30
    void        Function300c60(TESTopic* a_topic);          // callee at 0x300c60

    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[6];    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The handle of a reference; a reference nobody holds gets the empty one.
inline ObjectRefHandle MakeRefHandle(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->_refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return ObjectRefHandle(g_invalidHandle219e55c);
    }
    return ObjectRefHandle(a_ref);
}

class AIProcess
{
public:
    // Whether the actor has a line to show.
    bool HasSubtitle() const
    {
        const char* const text = Function6f4030();
        return text && *text;
    }
    const char* Function6f4030() const;  // callee at 0x6f4030; the subtitle of the current line
};

// A person or a creature. Partial view.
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
    ActorHandle Function687400();  // callee at 0x687400; the actor's handle

    std::uint64_t unkE8[2];        // 0E8
    AIProcess*    currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// A person. Partial view.
class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    void Function749ed0();  // callee at 0x749ed0
};

// One line that a speaker says.
class DialogueResponse
{
public:
    BSString                text;              // 00
    std::uint32_t           animFaceArchType;  // 10
    std::uint16_t           percent;           // 14
    std::uint16_t           unk16;             // 16
    BSFixedString           voice;             // 18
    TESIdleForm*            speakerIdle;       // 20
    TESIdleForm*            listenIdle;        // 28
    BGSSoundDescriptorForm* voiceSound;        // 30
    bool                    useEmotion;        // 38
    bool                    soundLip;          // 39
};
static_assert(sizeof(DialogueResponse) == 0x40, "DialogueResponse size");

// One line of the table that describes the subtypes of topics. Partial view.
struct DialogueSubtypeInfo
{
    std::uint32_t category;  // 00
    std::uint32_t unk04[9];  // 04
};
static_assert(sizeof(DialogueSubtypeInfo) == 0x28, "DialogueSubtypeInfo size");

extern DialogueSubtypeInfo g_dialogueSubtypeTable209ce58[];  // data at 0x209ce58

enum TOPIC_INFO_RESULT_SCRIPT
{
    TOPIC_INFO_RESULT_SCRIPT_BEGIN = 0,
    TOPIC_INFO_RESULT_SCRIPT_END = 1
};

struct TOPIC_INFO_DATA
{
    enum : std::uint16_t
    {
        kGoodbye = 1 << 0
    };

    std::uint16_t flags;           // 0
    std::uint16_t timeUntilReset;  // 2
};

// Partial view: a line or a set of lines an actor can say.
class TESTopicInfo : public TESForm
{
public:
    // Whether saying this ends the talk.
    bool IsGoodbye() const { return (data.flags & TOPIC_INFO_DATA::kGoodbye) != 0; }

    void Function3f2bb0(TOPIC_INFO_RESULT_SCRIPT a_script, const ObjectRefHandle& a_handle, bool a_force);  // callee at 0x3f2bb0

    TESTopic*       parentTopic;  // 20
    std::uint32_t   unk28[5];     // 28
    TOPIC_INFO_DATA data;         // 3C
};
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "TESTopicInfo::data offset");

// Partial view: a topic somebody can talk about.
class TESTopic : public TESForm
{
public:
    // Finds the answer the first reference has for the second one, or null.
    TESTopicInfo* Function3ef230(TESObjectREFR* a_speaker, TESObjectREFR* a_target, bool* a_unk18, void* a_unk20, void* a_unk28);  // callee at 0x3ef230
    bool          Function3efe60();                                                                                                // callee at 0x3efe60

    std::uint32_t unk20[4];    // 20
    std::uint16_t unk30;       // 30
    std::uint16_t subtype;     // 32
    std::uint32_t unk34[3];    // 34
    TESQuest*     ownerQuest;  // 40
};
static_assert(offsetof(TESTopic, subtype) == 0x32, "TESTopic::subtype offset");
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "TESTopic::ownerQuest offset");

// Partial view: the messages about the talk.
class SendUIMessage
{
public:
    static void ShowDialogueMenu(const char* a_text);  // callee at 0x98e180
    static void ShowDialogueText(const char* a_text);  // callee at 0x98e280
    static void ShowDialogueList(bool a_flag);         // callee at 0x98e4e0
};

void SendVoiceReady_98e5a0();  // callee at 0x98e5a0

class MenuOpenCloseEvent;
struct PositionPlayerEvent;

// The empty singleton base is left out.
class MenuTopicManager :
    public BSTEventSink<MenuOpenCloseEvent>,  // 00
    public BSTEventSink<PositionPlayerEvent>  // 08
{
public:
    struct Dialogue
    {
        Dialogue(TESQuest* a_quest, TESTopic* a_topic, TESTopicInfo* a_topicInfo, TESObjectREFR* a_speaker, bool a_neverSaid);  // callee at 0x5ed830

        // Takes the memory from the game heap.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        // Whether there is a response to say next.
        bool HasResponse() const { return currentResponse && currentResponse->item; }
        // Whether the topic is of a subtype of the first category; the selection passes over those.
        bool IsFirstCategory() const { return parentTopic && g_dialogueSubtypeTable209ce58[parentTopic->subtype].category == 1; }

        BSString                         topicText;        // 00
        bool                             unk10;            // 10
        bool                             unk11;            // 11
        bool                             unk12;            // 12
        std::uint8_t                     unk13;            // 13
        std::uint32_t                    unk14;            // 14
        BSSimpleList<DialogueResponse*>  responses;        // 18
        TESQuest*                        parentQuest;      // 28
        TESTopicInfo*                    parentTopicInfo;  // 30
        TESTopic*                        unk38;            // 38; parentTopic in CommonLibSSE-NG
        BSSimpleList<DialogueResponse*>* currentResponse;  // 40
        bool                             unk48;            // 48
        bool                             neverSaid;        // 49
        bool                             unk4A;            // 4A
        std::uint8_t                     unk4B;            // 4B
        std::uint32_t                    unk4C;            // 4C
        TESTopic*                        parentTopic;      // 50; named as in the merged MenuTopicManager_5eec80.h
    };
    static_assert(sizeof(Dialogue) == 0x58, "Dialogue size");

    // Starts a talk with a line of the speaker, or with the topics when there is none; false when there is nothing to say.
    bool BeginDialogueWithPlayer(TESObjectREFR* a_speaker, bool a_forceGreet, TESTopicInfo* a_greetingInfo, bool a_skipSpeakGreeting);  // compared: 0x5ef4c0

    // Who spoke when the menu closed.
    ObjectRefHandle GetLastSpeaker() const { return lastSpeaker; }
    void Reset();                                                   // callee at 0x5ee910
    void EndDialogue(TESObjectREFR* a_speaker, bool a_flag);        // callee at 0x5f0ad0
    void SetRootTopicInfo(bool a_flag, bool a_select);              // callee at 0x5efb90, which takes two flags; the merged MenuTopicManager_5eec80.h declares the first one as a pointer
    void Function5f04b0();                                          // callee at 0x5f04b0
    void AdvanceToNextLine();                                       // callee at 0x5efe90

    // Moves the selection to the first dialogue the player can pick. The merged MenuTopicManager_5ee620.cpp has the body on its own.
    bool SelectFirstResponse(bool a_skipSubtype)
    {
        BSSimpleList<Dialogue*>* list = topicListStack.item;
        selectedResponseNode = list;
        if (skipHeadResponse && list != nullptr) {
            selectedResponseNode = list->GetNext();
        }

        while (a_skipSubtype && selectedResponseNode && selectedResponseNode->item && selectedResponseNode->item->IsFirstCategory()) {
            selectedResponseNode = selectedResponseNode->GetNext();
        }

        return selectedResponseNode && selectedResponseNode->item;
    }

    std::uint64_t                          unk10;                 // 10
    BSSimpleList<Dialogue*>*               selectedResponseNode;  // 18
    BSSimpleList<BSSimpleList<Dialogue*>*> topicListStack;        // 20; dialogueList and unk28 in CommonLibSSE-NG
    TESTopicInfo*                          rootTopicInfo;         // 30
    Dialogue*                              lastSelectedDialogue;  // 38
    BSCriticalSection                      criticalSection;       // 40
    ObjectRefHandle                        speaker;               // 68
    ObjectRefHandle                        lastSpeaker;           // 6C
    TESTopicInfo*                          currentTopicInfo;      // 70
    TESTopicInfo*                          lastTopicInfo;         // 78
    BSTArray<BGSDialogueBranch*>           blockingBranches;      // 80
    BSTArray<BGSDialogueBranch*>           topLevelBranches;      // 98
    bool                                   isGreetingPlayer;      // B0
    bool                                   menuOpen;              // B1
    bool                                   forceGoodbye;          // B2
    bool                                   shutMenu;              // B3
    bool                                   rumorTopicAdded;       // B4
    bool                                   waitingToAdvance;      // B5
    bool                                   advanceRequested;      // B6
    bool                                   skipHeadResponse;      // B7
    bool                                   advanceInProgress;     // B8
    bool                                   unkB9;                 // B9
    bool                                   canSkip;               // BA
    bool                                   unkBB;                 // BB
    std::uint32_t                          unkBC;                 // BC
    BSTArray<TESTopic*>                    unkC0;                 // C0
};
static_assert(offsetof(MenuTopicManager, criticalSection) == 0x40, "MenuTopicManager::criticalSection offset");
static_assert(offsetof(MenuTopicManager, canSkip) == 0xBA, "MenuTopicManager::canSkip offset");
static_assert(offsetof(MenuTopicManager, unkC0) == 0xC0, "MenuTopicManager::unkC0 offset");

class BGSStoryTeller
{
public:
    void Function53bfc0(std::uint32_t a_branchKind, void* a_target);  // callee at 0x53bfc0
};

extern MenuTopicManager* g_menuTopicManager31df408;  // data at 0x31df408
extern PlayerCharacter*  g_player3230778;            // data at 0x3230778
extern BGSStoryTeller*   g_storyTeller21a36e8;       // data at 0x21a36e8
extern BSSpinLock        g_lock3211af0;              // data at 0x3211af0
extern bool              g_holdTopics3211af9;        // data at 0x3211af9, keeps the next topics from being listed
extern bool              g_dialogueChosen3211afa;    // data at 0x3211afa, set while a picked line waits for the speaker to begin it

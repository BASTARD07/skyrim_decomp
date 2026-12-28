// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; sibling sources, through merged units; the image's run-time type information; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; the class views follow the merged unit skyrim_shared/actors/Actor_6a1630.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_a_f4.cpp:308 (TOPIC_INFO_RESULT_SCRIPT, DialogueItem::RunResult and AIProcess::ClearLipAnim, declarations)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f4.cpp:447 (BGSScene::EvaluateProgressionFlag and ACTOR_ACTION_TYPE, declarations)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661 resembles BSString::c_str (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, Actor, PlayerCharacter, MagicTarget, ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor, IAnimationGraphManagerHolder, MenuTopicManager, TESTopicInfo, TESPackage, DialoguePackage, BGSScene: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// AIProcess, BaseExtraList, ExtraDataList, BSTEventSink, BSSimpleList, BSSimpleList::Node, BSFaceGenAnimationData, SubtitleManager, BSSoundHandle, BSString, TOPIC_INFO_DATA, PACKAGE_DATA, ActorValue, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESTopic, TESQuest, TESObjectCELL, BSExtraData, ExtraSayToTopicInfo, BSAnimationGraphEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, MenuOpenCloseEvent, PositionPlayerEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// DialogueItem, DialogueResponse, FaceManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// Dialogue: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// PACKAGE_TYPE, PACKAGE_TYPE::kFollow, PACKAGE_TYPE::kInGameDialogue, EmotionType, EmotionType::kNeutral: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::UpdateSoundCallback, PlayerCharacter::SpeakDoneCallback, PlayerCharacter::ResetPlayerGreetFlag, BSSoundHandle::GetDuration, MenuTopicManager::AdvanceCurrentResponse, MenuTopicManager::SetLastSpeaker, TESObjectREFR::SetCurrentSceneActionComplete, DialogueItem::responses, DialogueItem::currentResponse, DialogueItem::info, DialogueItem::topic, DialogueItem::quest, DialogueItem::speaker, DialogueItem::extraData, MenuTopicManager::dialogueListStack, MenuTopicManager::menuOpen, MenuTopicManager::forceGoodbye, MenuTopicManager::shutMenu, MenuTopicManager::rumorTopicAdded, MenuTopicManager::waitingToAdvance, MenuTopicManager::advanceRequested, MenuTopicManager::skipHeadResponse, MenuTopicManager::advanceInProgress, MenuTopicManager::lineSkipped, MenuTopicManager::canSkip, FaceManager::emotions, FaceManager::numActorsToMorph, BSFaceGenAnimationData::SetExpressionOverride, AIProcess::IsGreetingPlayer, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType: CRASHLOGGER_PDB(59818@2026.10.24)
// kSoundFileDoneBit, kVoiceFileDoneBit, kDoNotPadVoiceBit, kSoundCallbackSuccessBit: CRASHLOGGER_PDB(59818@2026.10.24); the bit numbers of the flags of these names
// Actor::kSoundFileDone, Actor::kVoiceFileDone, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, Actor::dialogueItemTarget, Actor::currentCombatTarget, Actor::myKiller, Actor::checkMyDeadBodyTimer, Actor::voiceTimer, Actor::soundCallBackSet, Actor::SetSpeakingDone, Actor::GetEmotionType, Actor::GetEmotionValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetCurrentScene, TESObjectREFR::GetFaceGenAnimationData, TESObjectREFR::Is3rdPersonVisible, TESObjectREFR::CreateRefHandle, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner::GetActorValue, ActorValue::kMood, ActorState::actorState1, ActorState::actorState2, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_extraData, ExtraDataList::_lock, BSSimpleList::_listHead, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager::GetSingleton, MenuTopicManager::selectedResponseNode, MenuTopicManager::dialogueList, MenuTopicManager::rootTopicInfo, MenuTopicManager::lastSelectedDialogue, MenuTopicManager::speaker, MenuTopicManager::lastSpeaker, MenuTopicManager::currentTopicInfo, MenuTopicManager::lastTopicInfo, MenuTopicManager::isGreetingPlayer, SubtitleManager::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::IsValid, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, BSFaceGenAnimationData::Reset, AIProcess::ClearActionHeadtrackTarget, TESTopicInfo::data, TOPIC_INFO_DATA::flags, TOPIC_INFO_DATA::timeUntilReset, TESPackage::packData, DialogueResponse::text, a_type, a_speaker, a_topic, a_value, a_resetCustom, a_actor, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetHeadingTarget, AIProcess::ClearLipAnim, DialogueItem::RunResult, BGSScene::EvaluateProgressionFlag, SubtitleManager::ShowSubtitle, ACTOR_ACTION_TYPE, TOPIC_INFO_RESULT_SCRIPT, TOPIC_INFO_RESULT_SCRIPT_BEGIN, TOPIC_INFO_RESULT_SCRIPT_END: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through the merged units skyrim_shared/actors/Actor_693b20.h, skyrim_shared/actors/Actor_6a1630.h and skyrim_shared/quest/BGSScene_3a7de0.h
// TESTopicInfo::RunResultScript: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through the merged unit skyrim_shared/actors/Actor_6a1630.h
// AIProcess::IsTalkingToPlayer, BSFaceGenAnimationData::SetMood, GetDialogueExpression43d3b0, AIProcess::GetPackageThatIsRunning, AIProcess::GetRunOncePackage, kDialogue_68e150: GUESS(low); as in the merged units of the same callees
// DialogueItemPtr: GUESS(low); a holder of its own type, since the listing copies the pointer that the actor process hands out
// ActorHandle, ObjectRefHandle, ActorHandlePtr, ObjectRefHandlePtr: GUESS(low); local names for the shared handle and smart pointers
// SoundCallback68e150, kSoundCallbackNone, kSoundCallbackExtraItemDone, kSoundCallbackLineDone, kSoundCallbackLineFailed, kSoundCallbackStarted: GUESS(low); roles inferred from use
// BSString::data, BSString::size, BSString::capacity, BSString::c_str, kForceSubtitleBit, AsActor, GetLength, GetResponse, GetCurrentDialogueItem, RemoveSubtitle, IsSubtitleForced, IsSoundFileDone, IsVoiceFileDone, AreFilesDone, IsVoiceUnpadded, IsSoundCallbackSuccess: GUESS(low); roles inferred from use
// Function<address>, Slot<number>, unk<offset>, g_<name><address>: GUESS(low)
// a_done, a_force, a_flag, a_index, a_handle, a_skipRest, a_reference, a_isComplete, a_duration, a_resetExpressions, a_resetModifiers, a_blink, a_rhs, a_subtitle, a_expression, a_mood, a_emotion, a_ref, a_action, a_actionDone, a_pkg, a_unk, a_success, a_format: GUESS(low)
// BSPointerHandle, BSUntypedPointerHandle, BSHandleRefObject, GetHandle: from skyrim_shared/refs/BSPointerHandle_5e4540.h; TESForm, FormType: from skyrim_shared/forms/TESForm_2e1810.h; BSTSmartPointer: from bscore/BSTSmartPointer_739a40.h; BSReadWriteLock: from bscore/BSReadWriteLock.h; SettingT: from bsmain/Setting_86b5d0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTSmartPointer_739a40.h"
#include "bsmain/Setting_86b5d0.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"

class Actor;
class BSAnimationGraphEvent;
class BSExtraData;
class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
class ExtraSayToTopicInfo;
class MenuOpenCloseEvent;
class PositionPlayerEvent;
class TESObjectCELL;
class TESObjectREFR;
class TESQuest;
class TESTopic;

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

template <class Event>
class BSTEventSource;

// Hears about one kind of event.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
    virtual std::int32_t ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

// A singly linked list whose first node is part of the list.
template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        T     item;  // 00
        Node* next;  // 08
    };

    Node _listHead;  // 00
};

// The emotion of a line.
enum class EmotionType : std::int32_t
{
    kNeutral = 0
};

// Which of a response's result scripts to run.
enum TOPIC_INFO_RESULT_SCRIPT
{
    TOPIC_INFO_RESULT_SCRIPT_BEGIN = 0,
    TOPIC_INFO_RESULT_SCRIPT_END = 1
};

extern const char g_emptyText1b58020[];           // data at 0x1b58020
extern const char g_scriptAdvanceFormat191c540[];  // data at 0x191c540

// How an answer is given.
struct TOPIC_INFO_DATA
{
    static constexpr std::uint32_t kForceSubtitleBit = 9;

    std::uint16_t flags;           // 0
    std::uint16_t timeUntilReset;  // 2
};

// One answer to a topic.
class TESTopicInfo : public TESForm
{
public:
    void RunResultScript(TOPIC_INFO_RESULT_SCRIPT a_type, const ObjectRefHandle& a_speaker, bool a_force);  // callee at 0x3f2bb0

    // Whether the subtitle shows even when subtitles are off.
    bool IsSubtitleForced() const { return ((data.flags >> TOPIC_INFO_DATA::kForceSubtitleBit) & 1) != 0; }

    std::uint32_t   unk20[7];  // 20
    TOPIC_INFO_DATA data;      // 3C
};
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "TESTopicInfo::data offset");

// A text and its length.
class BSString
{
public:
    std::uint32_t GetLength() const;  // callee at 0x149ae0

    // The text, or the empty text when there is none.
    const char* c_str() const { return data ? data : g_emptyText1b58020; }

    const char*   data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// One line that a speaker says. Partial view.
struct DialogueResponse
{
    BSString text;  // 00
};

// What a speaker is saying: the lines of one answer.
class DialogueItem : public BSIntrusiveRefCounted
{
public:
    ~DialogueItem();                                                      // callee at 0x5ec640
    void              RunResult(TOPIC_INFO_RESULT_SCRIPT a_type, bool a_force);  // callee at 0x5ec7b0
    DialogueResponse* GetResponse() const;                                // callee at 0x5ec790

    BSSimpleList<DialogueResponse*>        responses;        // 08
    BSSimpleList<DialogueResponse*>::Node* currentResponse;  // 18
    TESTopicInfo*                          info;             // 20
    TESTopic*                              topic;            // 28
    TESQuest*                              quest;            // 30
    TESObjectREFR*                         speaker;          // 38
    ExtraSayToTopicInfo*                   extraData;        // 40
};
static_assert(offsetof(DialogueItem, info) == 0x20, "DialogueItem::info offset");
static_assert(sizeof(DialogueItem) == 0x48, "DialogueItem size");

// Holds a share of its own in the item that somebody is saying. The actor process hands out a share of its own, and this one takes
// its share before that is given back, so the two are of different types here; what the game calls this one is not known.
class DialogueItemPtr : public BSTSmartPointer<DialogueItem>
{
public:
    explicit DialogueItemPtr(const BSTSmartPointer<DialogueItem>& a_rhs) : BSTSmartPointer<DialogueItem>(a_rhs) {}
};

// Runs the player's side of a conversation. Partial view.
class MenuTopicManager :
    public BSTEventSink<MenuOpenCloseEvent>,  // 00
    public BSTEventSink<PositionPlayerEvent>  // 08
{
public:
    static MenuTopicManager* GetSingleton();

    void AdvanceCurrentResponse(bool a_skipRest);       // callee at 0x5efdf0
    void SetLastSpeaker(TESObjectREFR* a_reference);    // callee at 0x5f0a10

    // One topic that the player can pick. Partial view.
    struct Dialogue
    {
        DialogueResponse* GetResponse() const;  // callee at 0x5edf10
    };

    std::uint64_t                                 unk10;                 // 10
    BSSimpleList<Dialogue*>::Node*                selectedResponseNode;  // 18
    BSSimpleList<Dialogue*>*                      dialogueList;          // 20
    BSSimpleList<BSSimpleList<Dialogue*>::Node*>* dialogueListStack;     // 28
    TESTopicInfo*                                 rootTopicInfo;         // 30
    Dialogue*                                     lastSelectedDialogue;  // 38
    std::uint64_t                                 unk40[5];              // 40, a critical section
    ObjectRefHandle                               speaker;               // 68
    ObjectRefHandle                               lastSpeaker;           // 6C
    TESTopicInfo*                                 currentTopicInfo;      // 70
    TESTopicInfo*                                 lastTopicInfo;         // 78
    std::uint64_t                                 unk80[6];              // 80, two arrays of dialogue branches
    bool                                          isGreetingPlayer;      // B0
    bool                                          menuOpen;              // B1
    bool                                          forceGoodbye;          // B2
    bool                                          shutMenu;              // B3
    bool                                          rumorTopicAdded;       // B4
    bool                                          waitingToAdvance;      // B5
    bool                                          advanceRequested;      // B6
    bool                                          skipHeadResponse;      // B7
    bool                                          advanceInProgress;     // B8
    bool                                          lineSkipped;           // B9
    bool                                          canSkip;               // BA
};
static_assert(offsetof(MenuTopicManager, lastSelectedDialogue) == 0x38, "MenuTopicManager::lastSelectedDialogue offset");
static_assert(offsetof(MenuTopicManager, menuOpen) == 0xB1, "MenuTopicManager::menuOpen offset");
static_assert(offsetof(MenuTopicManager, lastSpeaker) == 0x6C, "MenuTopicManager::lastSpeaker offset");
static_assert(offsetof(MenuTopicManager, lastTopicInfo) == 0x78, "MenuTopicManager::lastTopicInfo offset");
static_assert(offsetof(MenuTopicManager, waitingToAdvance) == 0xB5, "MenuTopicManager::waitingToAdvance offset");
static_assert(offsetof(MenuTopicManager, lineSkipped) == 0xB9, "MenuTopicManager::lineSkipped offset");
static_assert(offsetof(MenuTopicManager, canSkip) == 0xBA, "MenuTopicManager::canSkip offset");

// Keeps the subtitles on screen.
class SubtitleManager
{
public:
    static SubtitleManager* GetSingleton();

    void RemoveSubtitle(TESObjectREFR* a_speaker);                                         // callee at 0x984080
    void ShowSubtitle(TESObjectREFR* a_speaker, const char* a_subtitle, bool a_force);     // callee at 0x983e80
};

// Names a sound that plays or is about to.
class BSSoundHandle
{
public:
    BSSoundHandle(const BSSoundHandle& a_rhs) :
        soundID(a_rhs.soundID), assumeSuccess(a_rhs.assumeSuccess), state(a_rhs.state)
    {}

    bool         IsValid() const;      // callee at 0xcc9730
    std::int32_t GetDuration() const;  // callee at 0xcc9990; in milliseconds

    std::uint32_t soundID;        // 0
    bool          assumeSuccess;  // 4
    std::uint32_t state;          // 8
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// Moves the face of a character.
class BSFaceGenAnimationData
{
public:
    void Reset(float a_duration, bool a_resetExpressions, bool a_resetModifiers, bool a_resetCustom, bool a_blink);  // callee at 0x4241d0
    void SetExpressionOverride(std::uint32_t a_expression, float a_value);  // callee at 0x4248d0
    void SetMood(std::uint32_t a_mood, float a_value);                      // callee at 0x424950
};

// Moves the faces of all characters. Partial view.
struct FaceManager
{
    std::uint32_t unk00;             // 00
    std::uint32_t numActorsToMorph;  // 04
    bool          emotions;          // 08
};
static_assert(offsetof(FaceManager, emotions) == 0x08, "FaceManager::emotions offset");

std::uint32_t GetDialogueExpression43d3b0(EmotionType a_emotion);  // callee at 0x43d3b0

// The kinds of packages that are used here.
enum class PACKAGE_TYPE : std::uint8_t
{
    kFollow = 1,
    kInGameDialogue = 28
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 0
    PACKAGE_TYPE  packType;   // 4
    std::uint8_t  unk05[7];   // 5
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

// What an actor is to do.
class TESPackage : public TESForm
{
public:
    PACKAGE_DATA  packData;   // 20
    std::uint32_t unk2C[45];  // 2C
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

// The package of an actor in a conversation.
class DialoguePackage : public TESPackage
{
public:
    std::uint32_t unkE0[6];  // E0
    float         unkF8;     // F8, a time
    std::uint32_t unkFC;     // FC
};
static_assert(offsetof(DialoguePackage, unkF8) == 0xF8, "DialoguePackage::unkF8 offset");
static_assert(sizeof(DialoguePackage) == 0x100, "DialoguePackage size");

// What happened to an actor of a scene.
enum ACTOR_ACTION_TYPE : std::uint32_t
{
    kDialogue_68e150 = 2
};

// A staged talk between actors. Partial view.
class BGSScene : public TESForm
{
public:
    void EvaluateProgressionFlag(const TESObjectREFR* a_ref, ACTOR_ACTION_TYPE a_action, bool a_actionDone);  // callee at 0x3a7de0

    std::uint8_t unk20[0x92];  // 20
    bool         unkB2;        // B2
};
static_assert(offsetof(BGSScene, unkB2) == 0xB2, "BGSScene::unkB2 offset");

// The part of an actor that runs what it does.
class AIProcess
{
public:
    const BSSoundHandle&          Function6f6ba0(std::int32_t a_index) const;                 // callee at 0x6f6ba0; one of the voice sounds
    void                          Function6f1bd0(bool a_flag);                                // callee at 0x6f1bd0
    TESPackage*                   GetPackageThatIsRunning();                                  // callee at 0x6e9a80
    TESPackage*                   GetRunOncePackage() const;                                  // callee at 0x721f50
    void                          Function721f70(TESPackage* a_pkg, Actor* a_actor);          // callee at 0x721f70
    bool                          IsGreetingPlayer() const;                                   // callee at 0x6f5250
    const char*                   Function6f4030() const;                                     // callee at 0x6f4030; the subtitle of the current line
    void                          Function6f4b40();                                           // callee at 0x6f4b40; empties a list
    void                          Function6fe850(bool a_flag);                                // callee at 0x6fe850; clears another headtrack target
    void                          ClearLipAnim(Actor* a_speaker);                             // callee at 0x6f6130
    bool                          IsTalkingToPlayer() const;                                  // callee at 0x6f5180
    BSTSmartPointer<DialogueItem> GetCurrentDialogueItem() const;                             // callee at 0x6f4be0
    void                          Function6f35f0(float a_value);                              // callee at 0x6f35f0; sets a delay
    void                          Function6f6b80(const ObjectRefHandle& a_handle);            // callee at 0x6f6b80
    void                          ClearActionHeadtrackTarget(bool a_flag);                    // callee at 0x6fe7a0
    void                          Function6f4720();                                           // callee at 0x6f4720; drops the current item and the greeting
};

// The chain of extra data and the record of the kinds in it.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData* data;      // 08
    void*        presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The extra data attached to a reference.
class ExtraDataList
{
public:
    DialogueItem* Function16e0c0() const;  // callee at 0x16e0c0; the item that the reference is to say
    TESTopicInfo* Function16e0f0() const;  // callee at 0x16e0f0; the answer that item belongs to
    void          Function16edb0();        // callee at 0x16edb0; removes that item

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "ExtraDataList::_lock offset");
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Owns the animation graphs of an object.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// What is placed, and where.
struct OBJ_REFR
{
    void* objectReference;  // 00
    float angle[3];         // 08
    float location[3];      // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot03B();  // 03B
    virtual void Slot03C();  // 03C
    virtual void Slot03D();  // 03D
    virtual void Slot03E();  // 03E
    virtual void Slot03F();  // 03F
    virtual void Slot040();  // 040
    virtual void Slot041();  // 041
    virtual void Slot042();  // 042
    virtual void Slot043();  // 043
    virtual void Slot044();  // 044
    virtual void Slot045();  // 045
    virtual void Slot046();  // 046
    virtual void Slot047();  // 047
    virtual void Slot048();  // 048
    virtual void Slot049();  // 049
    virtual BGSScene* GetCurrentScene() const;  // 04A
    virtual void Slot04B();  // 04B
    virtual void Slot04C();  // 04C
    virtual void Slot04D();  // 04D
    virtual void Slot04E();  // 04E
    virtual void Slot04F();  // 04F
    virtual void Slot050();  // 050
    virtual void Slot051();  // 051
    virtual void Slot052();  // 052
    virtual void Slot053();  // 053
    virtual void Slot054();  // 054
    virtual void Slot055();  // 055
    virtual void Slot056();  // 056
    virtual void Slot057();  // 057
    virtual void Slot058();  // 058
    virtual void Slot059();  // 059
    virtual void Slot05A();  // 05A
    virtual void Slot05B();  // 05B
    virtual void Slot05C();  // 05C
    virtual void Slot05D();  // 05D
    virtual void Slot05E();  // 05E
    virtual void Slot05F();  // 05F
    virtual void Slot060();  // 060
    virtual void Slot061();  // 061
    virtual void Slot062();  // 062
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 063
    virtual void Slot064();  // 064
    virtual void Slot065();  // 065
    virtual void Slot066();  // 066
    virtual void Slot067();  // 067
    virtual void Slot068();  // 068
    virtual void Slot069();  // 069
    virtual void Slot06A();  // 06A
    virtual void Slot06B();  // 06B
    virtual void Slot06C();  // 06C
    virtual void Slot06D();  // 06D
    virtual void Slot06E();  // 06E
    virtual void Slot06F();  // 06F
    virtual void Slot070();  // 070
    virtual bool Is3rdPersonVisible() const;  // 071
    virtual void Slot072();  // 072
    virtual void Slot073();  // 073
    virtual void Slot074();  // 074
    virtual void Slot075();  // 075
    virtual void Slot076();  // 076
    virtual void Slot077();  // 077
    virtual void Slot078();  // 078
    virtual void Slot079();  // 079
    virtual void Slot07A();  // 07A
    virtual void Slot07B();  // 07B
    virtual void Slot07C();  // 07C
    virtual void Slot07D();  // 07D
    virtual void Slot07E();  // 07E
    virtual void Slot07F();  // 07F
    virtual void Slot080();  // 080
    virtual void Slot081();  // 081
    virtual void Slot082();  // 082
    virtual void Slot083();  // 083
    virtual void Slot084();  // 084
    virtual void Slot085();  // 085
    virtual void Slot086();  // 086
    virtual void Slot087();  // 087
    virtual void Slot088();  // 088
    virtual void Slot089();  // 089
    virtual void Slot08A();  // 08A
    virtual void Slot08B();  // 08B
    virtual void Slot08C();  // 08C
    virtual void Slot08D();  // 08D
    virtual void Slot08E();  // 08E
    virtual void Slot08F();  // 08F
    virtual void Slot090();  // 090
    virtual void Slot091();  // 091
    virtual void Slot092();  // 092
    virtual void Slot093();  // 093
    virtual void Slot094();  // 094
    virtual void Slot095();  // 095
    virtual void Slot096();  // 096
    virtual void Slot097();  // 097
    virtual void Slot098();  // 098
    virtual void Slot099();  // 099
    virtual void Slot09A();  // 09A
    virtual void Slot09B();  // 09B
    virtual void Slot09C();  // 09C
    virtual void Slot09D();  // 09D
    virtual void Slot09E();  // 09E
    virtual void Slot09F();  // 09F
    virtual void Slot0A0();  // 0A0
    virtual void Slot0A1();  // 0A1

    void            Function300c60(TESTopic* a_topic);                 // callee at 0x300c60
    ObjectRefHandle CreateRefHandle();                                 // callee at 0x2f60c0
    void            SetCurrentSceneActionComplete(bool a_isComplete);  // callee at 0x2e6ab0

    // This reference as an actor, or null when it is something else.
    Actor* AsActor();

    OBJ_REFR       data;          // 40
    TESObjectCELL* parentCell;    // 60
    void*          loadedData;    // 68
    ExtraDataList  extraList;     // 70
    std::uint64_t  unk90;         // 90
    std::uint16_t  refScale;      // 98
    std::int8_t    modelState;    // 9A
    bool           preDestroyed;  // 9B
    std::uint32_t  unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

enum class ActorValue : std::int32_t
{
    kMood = 4
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                      // 00
    virtual float GetActorValue(ActorValue a_value);  // 01
};

class ActorState
{
public:
    virtual ~ActorState();  // 00

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// What the sound system last reported on the voice file of an actor.
enum SoundCallback68e150 : std::int8_t
{
    kSoundCallbackNone = -1,
    kSoundCallbackExtraItemDone = 0,
    kSoundCallbackLineDone = 1,
    kSoundCallbackLineFailed = 2,
    kSoundCallbackStarted = 3
};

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
    static constexpr std::uint32_t kSoundFileDoneBit = 7;
    static constexpr std::uint32_t kVoiceFileDoneBit = 8;
    static constexpr std::uint32_t kDoNotPadVoiceBit = 24;
    static constexpr std::uint32_t kSoundCallbackSuccessBit = 28;

    enum : std::uint32_t
    {
        kSoundFileDone = 1 << 7,
        kVoiceFileDone = 1 << 8
    };

    virtual void Slot0A2();  // 0A2
    virtual void Slot0A3();  // 0A3
    virtual void Slot0A4();  // 0A4
    virtual void Slot0A5();  // 0A5
    virtual void Slot0A6();  // 0A6
    virtual void Slot0A7();  // 0A7
    virtual void Slot0A8();  // 0A8
    virtual void Slot0A9();  // 0A9
    virtual void Slot0AA();  // 0AA
    virtual void Slot0AB();  // 0AB
    virtual void Slot0AC();  // 0AC
    virtual void Slot0AD();  // 0AD
    virtual void Slot0AE();  // 0AE
    virtual void Slot0AF();  // 0AF
    virtual void Slot0B0();  // 0B0
    virtual void Slot0B1();  // 0B1
    virtual void Slot0B2();  // 0B2
    virtual void Slot0B3();  // 0B3
    virtual void Slot0B4();  // 0B4
    virtual void Slot0B5();  // 0B5
    virtual void Slot0B6();  // 0B6
    virtual void Slot0B7();  // 0B7
    virtual void Slot0B8();  // 0B8
    virtual void Slot0B9();  // 0B9
    virtual void Slot0BA();  // 0BA
    virtual void Slot0BB();  // 0BB
    virtual void Slot0BC();  // 0BC
    virtual void Slot0BD();  // 0BD
    virtual void Slot0BE();  // 0BE
    virtual void Slot0BF();  // 0BF
    virtual void Slot0C0();  // 0C0
    virtual void Slot0C1();  // 0C1
    virtual void Slot0C2();  // 0C2
    virtual void Slot0C3();  // 0C3
    virtual void Slot0C4();  // 0C4
    virtual void Slot0C5();  // 0C5
    virtual void Slot0C6();  // 0C6
    virtual void Slot0C7();  // 0C7
    virtual void Slot0C8();  // 0C8
    virtual void Slot0C9();  // 0C9
    virtual void Slot0CA();  // 0CA
    virtual void Slot0CB();  // 0CB
    virtual void Slot0CC();  // 0CC
    virtual void Slot0CD();  // 0CD
    virtual void Slot0CE();  // 0CE
    virtual void Slot0CF();  // 0CF
    virtual void Slot0D0();  // 0D0
    virtual void Slot0D1();  // 0D1
    virtual void Slot0D2();  // 0D2
    virtual void Slot0D3();  // 0D3
    virtual void Slot0D4();  // 0D4
    virtual void Slot0D5();  // 0D5
    virtual void Slot0D6();  // 0D6
    virtual void Slot0D7();  // 0D7
    virtual void Slot0D8();  // 0D8
    virtual void Slot0D9();  // 0D9
    virtual void Slot0DA();  // 0DA
    virtual void Slot0DB();  // 0DB
    virtual void Slot0DC();  // 0DC
    virtual void Slot0DD();  // 0DD
    virtual void Slot0DE();  // 0DE
    virtual void Slot0DF();  // 0DF
    virtual void Slot0E0();  // 0E0
    virtual void Slot0E1();  // 0E1
    virtual void Slot0E2();  // 0E2
    virtual void Slot0E3();  // 0E3
    virtual void Slot0E4();  // 0E4
    virtual void Slot0E5();  // 0E5
    virtual void Slot0E6();  // 0E6
    virtual void Slot0E7();  // 0E7
    virtual void Slot0E8();  // 0E8
    virtual void Slot0E9();  // 0E9
    virtual void Slot0EA();  // 0EA
    virtual void Slot0EB();  // 0EB
    virtual void Slot0EC();  // 0EC
    virtual void Slot0ED();  // 0ED
    virtual void Slot0EE();  // 0EE
    virtual void Slot0EF();  // 0EF
    virtual void Slot0F0();  // 0F0
    virtual void Slot0F1();  // 0F1
    virtual void Slot0F2();  // 0F2
    virtual void Slot0F3();  // 0F3
    virtual void Slot0F4();  // 0F4
    virtual void Slot0F5();  // 0F5
    virtual void Slot0F6();  // 0F6
    virtual void Slot0F7();  // 0F7
    virtual void Slot0F8();  // 0F8
    virtual void Slot0F9();  // 0F9
    virtual void Slot0FA();  // 0FA
    virtual void Slot0FB();  // 0FB
    virtual void Slot0FC();  // 0FC
    virtual void Slot0FD();  // 0FD
    virtual void Slot0FE();  // 0FE
    virtual void Slot0FF();  // 0FF
    virtual void Slot100();  // 100
    virtual void Slot101();  // 101
    virtual void Slot102();  // 102
    virtual void Slot103();  // 103
    virtual void Slot104();  // 104
    virtual void Slot105();  // 105
    virtual void Slot106();  // 106
    virtual void Slot107();  // 107
    virtual void SetSpeakingDone(bool a_done);  // 108
    virtual void Slot109();  // 109
    virtual EmotionType GetEmotionType() const;  // 10A
    virtual void Slot10B();  // 10B
    virtual std::int32_t GetEmotionValue() const;  // 10C

    // Goes on with what the actor says after the sound system reported on the voice file.
    void UpdateSoundCallback();  // compared: 0x68e150

    ObjectRefHandle GetHeadingTarget();  // callee at 0x693b20

    bool Function672e00() const;  // callee at 0x672e00; whether the actor talks to the player

    bool IsSoundFileDone() const { return ((boolBits >> kSoundFileDoneBit) & 1) != 0; }
    bool IsVoiceFileDone() const { return ((boolBits >> kVoiceFileDoneBit) & 1) != 0; }
    // Whether both files of the line have ended.
    bool AreFilesDone() const { return IsVoiceFileDone() ? IsSoundFileDone() : false; }
    bool IsVoiceUnpadded() const { return ((boolBits >> kDoNotPadVoiceBit) & 1) != 0; }
    bool IsSoundCallbackSuccess() const { return ((boolBits >> kSoundCallbackSuccessBit) & 1) != 0; }

    std::uint32_t   boolBits;              // 0E8
    float           updateTargetTimer;     // 0EC
    std::uint32_t   criticalStage;         // 0F0
    std::uint32_t   unk0F4;                // 0F4
    AIProcess*      currentProcess;        // 0F8
    ObjectRefHandle dialogueItemTarget;    // 100
    ActorHandle     currentCombatTarget;   // 104
    ActorHandle     myKiller;              // 108
    float           checkMyDeadBodyTimer;  // 10C
    float           voiceTimer;            // 110
    std::uint32_t   unk114[89];            // 114
    std::int8_t     soundCallBackSet;      // 278, a SoundCallback68e150
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, dialogueItemTarget) == 0x100, "Actor::dialogueItemTarget offset");
static_assert(offsetof(Actor, voiceTimer) == 0x110, "Actor::voiceTimer offset");
static_assert(offsetof(Actor, soundCallBackSet) == 0x278, "Actor::soundCallBackSet offset");

class PlayerCharacter : public Actor
{
public:
    void ResetPlayerGreetFlag();  // callee at 0x74c2f0

    static void SpeakDoneCallback(void* a_unk, bool a_success);  // callee at 0x757da0
};

// Takes a line for a log that this build does not write.
void Function1b5300(const char* a_format, ...);  // callee at 0x1b5300
void Function98e5a0();                           // callee at 0x98e5a0

extern MenuTopicManager*               g_menuTopicManager31df408;              // data at 0x31df408
extern SubtitleManager*                g_subtitleManager21a05b0;               // data at 0x21a05b0
extern FaceManager*                    g_faceManager219e5e0;                   // data at 0x219e5e0
extern Actor*                          g_playerRef31df300;                     // data at 0x31df300
extern PlayerCharacter*                g_player3230778;                        // data at 0x3230778
extern SettingT<GameSettingCollection> g_waitForScriptCallbackSetting20a02d8;  // data at 0x20a02d8
extern SettingT<GameSettingCollection> g_defaultSpeechMultSetting20a0038;      // data at 0x20a0038
extern SettingT<GameSettingCollection> g_voiceFilePaddingSetting20a9f78;       // data at 0x20a9f78

inline MenuTopicManager* MenuTopicManager::GetSingleton()
{
    return g_menuTopicManager31df408;
}

inline SubtitleManager* SubtitleManager::GetSingleton()
{
    return g_subtitleManager21a05b0;
}

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

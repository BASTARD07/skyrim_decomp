// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDNotifications, HUDObject, TESFullName, TESWordOfPower, TESQuest, PlayerCharacter: EXE_RTTI STANDIN; partial views with the members and slots used here
// Update, ProcessMessage, RegisterHUDComponent, CleanUp, UIMessage, FxDelegateArgs, a_message, a_params, HUDNotifications::queue, HUDNotifications::objectives, HUDNotifications::time, HUDNotifications::levelPoints: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Notification, Notification::text, Notification::status, Notification::sound, Notification::objectives, Notification::type, Notification::quest, Notification::word, Notification::time: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kQuestStarted, kQuestFailed, kObjectiveStarted, kObjectiveFailed, kSkillIncrease, kWordOfPower1, kWordOfPower2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); values of HUDData::Type there
// InitializeDataComponent, ClearDataComponent, CopyComponent, GetFullNameLength, GetFullName, GFxMovieView, HUDObject::view, HUDObject::root, fullName, translation, GetLevel, skills: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Type: GUESS(low)
// questRoot, Objective, Objective::text, Objective::status, ObjectiveArray, Queue, Queue::Remove, a_position, IsQuest, IsObjective, IsProgress, kType26: GUESS(low)
// PlayerSkills, Function78dc60, GetSkills, a_experience, a_nextExperience, FormatText118990, a_buffer, a_size, a_format, ShowNotification991a30, a_text, a_sound, a_cancelIfAlreadyQueued: GUESS(low); as in merged units
// every unkNN and every global named after its address: GUESS(low)
// BSString, BSFixedString, BSTArray, BSTArrayIterator, RemoveAll, MoveItems, SettingT, GFxValue, TESForm, BaseFormComponent, ActorState, ActorValueOwner, BSTEventSink, IPostAnimationChannelUpdateFunctor, MagicTarget, TESObjectREFR: from the included headers, labelled there
// Actor, Character: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSString_10d710.h"
#include "bscore/BSTArray_ce0980.h"
#include "bsmain/SettingT.h"
#include "skyrim/interface/GFxValue_918c30.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/refs/TESObjectREFR_194880.h"

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

// The part of a form that has a name.
class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                            // 00
    void InitializeDataComponent() override;            // 01
    void ClearDataComponent() override;                 // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;    // 04
    virtual const char*   GetFullName() const;          // 05

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESQuest;

// A word of a shout.
class TESWordOfPower : public TESForm, public TESFullName
{
public:
    BSFixedString translation;  // 30
};
static_assert(offsetof(TESWordOfPower, translation) == 0x30, "TESWordOfPower::translation offset");

// The skills of the player and what they are worth for the next level.
class PlayerSkills
{
public:
    void Function78dc60(float* a_experience, float* a_nextExperience);  // callee at 0x78dc60
};

// A person or a creature. Partial view: the members of its own are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
};

// A person. Partial view.
class Character : public Actor
{
};

// The player; only what is used here.
class PlayerCharacter : public Character
{
public:
    std::uint16_t GetLevel() const;  // callee at 0x6797a0

    // The skills with their experience values.
    PlayerSkills* GetSkills() const { return skills; }

    std::uint64_t unk0E8[0x11B];  // 0E8
    PlayerSkills* skills;         // 9C0
};
static_assert(offsetof(PlayerCharacter, skills) == 0x9C0, "PlayerCharacter::skills offset");

class GameSettingCollection;

extern PlayerCharacter*                g_player3230778;           // rva: 0x3230778
extern std::uint32_t                   g_counterValue3275610;     // rva: 0x3275610, milliseconds
extern SettingT<GameSettingCollection> g_setting20abf58;          // rva: 0x20abf58; the words for a learned word of power
extern SettingT<GameSettingCollection> g_setting20aee80;          // rva: 0x20aee80; the time between two reminders, milliseconds
extern SettingT<GameSettingCollection> g_setting20aee98;          // rva: 0x20aee98; the text of the reminder
extern const char                      g_functionName1976d90[];  // rva: 0x1976d90
extern const char                      g_textFormat1976da8[];    // rva: 0x1976da8
extern const char                      g_functionName1976db8[];  // rva: 0x1976db8

int  FormatText118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);                    // callee at 0x118990
void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30

class UIMessage;
class FxDelegateArgs;
class GFxMovieView;

// A part of the display over the game.
class HUDObject
{
public:
    virtual ~HUDObject();                                         // 00
    virtual void Update();                                        // 01
    virtual bool ProcessMessage(UIMessage* a_message);            // 02
    virtual void RegisterHUDComponent(FxDelegateArgs& a_params);  // 03
    virtual void CleanUp();                                       // 04

    GFxMovieView* view;  // 08
    GFxValue      root;  // 10
};
static_assert(sizeof(HUDObject) == 0x28, "HUDObject size");

// The part that shows quest messages, learned skills and learned words of power.
class HUDNotifications : public HUDObject
{
public:
    // What a message is about.
    enum Type : std::uint32_t
    {
        kQuestStarted = 14,
        kQuestFailed = 16,
        kObjectiveStarted = 17,
        kObjectiveFailed = 19,
        kSkillIncrease = 20,
        kWordOfPower1 = 21,
        kWordOfPower2 = 22,
        kType26 = 26
    };

    // One line about a quest.
    struct Objective
    {
        BSString text;    // 00
        BSString status;  // 10
    };

    // The lines that belong to a message. CommonLibSSE-NG has a plain array here; the class name is a guess for the array with its own destructor.
    class ObjectiveArray : public BSTArray<Objective>
    {
    public:
        ~ObjectiveArray();  // callee at 0x93b810
    };

    // One message that waits to be shown.
    struct Notification
    {
        // Whether the message is about the state of a quest.
        bool IsQuest() const { return type >= kQuestStarted && type <= kQuestFailed; }
        // Whether the message is about an objective of a quest.
        bool IsObjective() const { return type >= kObjectiveStarted && type <= kObjectiveFailed; }
        // Whether the message is about what the player has learned.
        bool IsProgress() const { return type >= kSkillIncrease && type <= kWordOfPower2; }

        BSString            text;        // 00
        BSString            status;      // 10
        BSFixedString       sound;       // 20
        ObjectiveArray      objectives;  // 28
        std::uint32_t       type;        // 40
        TESQuest*           quest;       // 48
        TESWordOfPower*     word;        // 50
        std::uint32_t       time;        // 58
    };
    static_assert(offsetof(Notification, type) == 0x40, "Notification::type offset");
    static_assert(sizeof(Notification) == 0x60, "Notification size");

    // The messages that wait.
    class Queue : public BSTArray<Notification>
    {
    public:
        // Takes one message out and closes the gap.
        void Remove(BSTArrayIterator<Notification> a_position)
        {
            const std::uint32_t index = IndexOf(a_position);
            if (_size == 1) {
                RemoveAll();
            } else {
                data()[index].~Notification();
                MoveItems(_data, index, index + 1, _size - index - 1, sizeof(Notification));
                --_size;
            }
        }
    };

    void Update() override;  // 01; compared: 0x936de0

    Queue         queue;        // 28
    GFxValue      questRoot;    // 40
    GFxValue      objectives;   // 58
    std::uint32_t time;         // 70
    float         levelPoints;  // 74
};
static_assert(offsetof(HUDNotifications, levelPoints) == 0x74, "HUDNotifications::levelPoints offset");
static_assert(sizeof(HUDNotifications) == 0x78, "HUDNotifications size");

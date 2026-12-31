// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; run-time type information; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_5_o2.cpp:71
// PlayerCharacter, PlayerCharacter::ServePrisonTime, currentPrisonFaction, jailSentence, sleepSeconds, skills, PlayerSkills: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerFlags, playerFlags, travelUseDoor, fastTraveling, overAutoAimTarget, showQuestItems, hasQueuedEquipAnim, escaping, forceQuestTargetRepath, sleeping, greetingPlayer, aiControlledToPos, aiControlledFromPos, aiControlledPackage, returnToLastKnownGoodPosition, isBeingChased, isInThirdPersonMode, target3DDistant, isInCombat, attemptedYieldInCurrentCombat, isLoading, shouldUpdateCrosshair, healthTutorialShown, magickaTutorialShown, staminaTutorialShown, goToJailQueued, isSprinting, isSungazing, dragonRideTargetLocked, everModded, servingJailTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same bits as in the merged PlayerCharacter_73f670.h
// Actor, GetCrimeGoldValue, a_faction, AIProcess, currentProcess, TESObjectREFR, extraList, ExtraDataList, InventoryChanges, BGSLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESFaction, TESFullName, GetFullNameLength, GetFullName, fullName, FACTION_CRIME_DATA, crimeData, factionJailMarker, factionPlayerInventoryContainer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Main, ScriptEventSourceHolder, BSTEventSource, SendEvent, a_event, TESWaitStartEvent, Calendar, BGSSaveLoadManager, Sky, Sky::GetSingleton, Sky::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSStoryEventManager::AddEvent, T: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the template wrapper
// GetCurrentLocation, BGSServedTime, BGSServedTime::BGSServedTime, DaysJailed, DaysJailed::Event, days, PassTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AdvanceSleepWaitTick, Main::ToggleLoadingMenu, ExtraDataList::GetInventoryChanges, Calendar::GetGameDaysPassed, GetScriptEventSourceHolder, GetEventSource: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryEventManager, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent_Impl, a_index: CRASHLOGGER_PDB(59818@2026.10.24)
// BSsprintf, a_buffer, a_size, a_format, SendNotice, g_player3230778, g_calendar21a05d0, g_saveLoadManager3223e60, g_servedTimeIndex_20b3ac0, g_lineEnd1b580c4: GUESS(low); the names the merged units use
// Function23b540, Function238290, Function75aa50, Function623160, Function78e5a0, a_source, a_target, a_actor, a_end, a_leave, a_crimeGold: GUESS(low)
// BGSServedTime::location, BGSServedTime::faction, BGSServedTime::crimeGold, GetIndex, a_location, a_days, a_open, a_arg3, a_arg4: GUESS(low) STANDIN
// waitStartTime, desiredWaitEndTime, waitStartSource, kUnkFlag5, kHoursPerDay, kSecondsPerHour, a_hours, kTextSize: GUESS(low)
// s_restInterrupted3244c85, s_restFinished20b7468: GUESS(low); as g_restInterrupted3244c85 and g_restFinished20b7468 in the merged PlayerCharacter_7415a0.h
// data, presence, lockOwner, lockCount: GUESS(low); as in the merged Actor_683c70.h
// g_saveOnWait20bc7a0: GUESS(low); the setting that saves the game before a wait, named after its own name in the image
// Slot3B to SlotB9, the unk members: GUESS(low) STANDIN
// UI, UI::IsMenuOpen, InterfaceStrings, loadingMenu, g_ui219e5c0, g_interfaceStrings21a05c8: from skyrim/interface/UIMessage.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_3_f4.cpp:1096 resembles BGSStoryEventManager::AddEvent (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSStoryEventManager::AddEvent from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h:26 (MIT).
// BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
// Character: STANDIN EXE_RTTI; it adds no member
// AIProcess::EndAlarm: GUESS(low); as in the merged skyrim/ai/Actor.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_116fda0.h"
#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../skyrim/interface/UIMessage.h"
#include "../refs/BSHandleRefObject.h"
#include "../forms/TESForm.h"

class Actor;
class BGSLocation;
class TESObjectREFR;

class InventoryChanges
{
public:
    void Function23b540(TESObjectREFR* a_source, TESObjectREFR* a_target);  // callee at 0x23b540
    void Function238290(Actor* a_actor);                                    // callee at 0x238290
};

class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges();  // callee at 0x164c20

    void*         data;       // 00
    void*         presence;   // 08
    std::uint32_t lockOwner;  // 10
    std::uint32_t lockCount;  // 14
};

// A placed object. Partial view.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    ~TESObjectREFR() override;  // 00
    virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69();
    virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73();
    virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D();
    virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87();
    virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91();
    virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B();
    virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0();
    virtual void SlotA1();

    BGSLocation* GetCurrentLocation() const;  // callee at 0x2f3b70

    std::uint8_t  unk040[0x30];   // 040
    ExtraDataList extraList;      // 070
    std::uint8_t  unk088[0x18];   // 088
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

struct FACTION_CRIME_DATA
{
    TESObjectREFR* factionJailMarker;                // 00
    std::uint8_t   unk08[0x10];                      // 08
    TESObjectREFR* factionPlayerInventoryContainer;  // 18
};
static_assert(offsetof(FACTION_CRIME_DATA, factionPlayerInventoryContainer) == 0x18, "factionPlayerInventoryContainer offset");

// The name of a form. The first four virtual functions are those of the base class.
class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    const char* fullName;  // 08
};

// A faction. Partial view: its last base lies in unk30.
class TESFaction : public TESForm, public TESFullName
{
public:
    std::uint8_t       unk30[0x30];  // 30
    FACTION_CRIME_DATA crimeData;    // 60
};
static_assert(offsetof(TESFaction, crimeData) == 0x60, "crimeData offset");

class AIProcess
{
public:
    void EndAlarm(bool a_end);  // callee at 0x6eb4f0
};

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6();
    virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB();
    virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0();
    virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7();
    virtual std::uint32_t GetCrimeGoldValue(const TESFaction* a_faction) const;  // B8
    virtual void SlotB9();
    virtual void ServePrisonTime();  // BA

    void AdvanceSleepWaitTick();  // callee at 0x749560

    std::uint8_t unk0A0[0x58];    // 0A0
    AIProcess*   currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");

class PlayerSkills
{
public:
    void Function78e5a0(std::uint32_t a_crimeGold);  // callee at 0x78e5a0
};

// The switches of the player, one bit each.
struct PlayerFlags
{
    bool travelUseDoor : 1;                  // 0:0
    bool fastTraveling : 1;                  // 0:1
    bool overAutoAimTarget : 1;              // 0:2
    bool showQuestItems : 1;                 // 0:3
    bool unk0_4 : 1;                         // 0:4
    bool hasQueuedEquipAnim : 1;             // 0:5
    bool escaping : 1;                       // 0:6
    bool forceQuestTargetRepath : 1;         // 0:7
    bool unk1_0 : 1;                         // 1:0
    bool unk1_1 : 1;                         // 1:1
    bool sleeping : 1;                       // 1:2
    bool unk1_3 : 1;                         // 1:3
    bool unk1_4 : 1;                         // 1:4
    bool unk1_5 : 1;                         // 1:5
    bool greetingPlayer : 1;                 // 1:6
    bool unk1_7 : 1;                         // 1:7
    bool unk2_0 : 1;                         // 2:0
    bool aiControlledToPos : 1;              // 2:1
    bool aiControlledFromPos : 1;            // 2:2
    bool aiControlledPackage : 1;            // 2:3
    bool returnToLastKnownGoodPosition : 1;  // 2:4
    bool isBeingChased : 1;                  // 2:5
    bool unk2_6 : 1;                         // 2:6
    bool unk2_7 : 1;                         // 2:7
    bool isInThirdPersonMode : 1;            // 3:0
    bool unk3_1 : 1;                         // 3:1
    bool unk3_2 : 1;                         // 3:2
    bool unk3_3 : 1;                         // 3:3
    bool target3DDistant : 1;                // 3:4
    bool isInCombat : 1;                     // 3:5
    bool attemptedYieldInCurrentCombat : 1;  // 3:6
    bool unk3_7 : 1;                         // 3:7
    bool isLoading : 1;                      // 4:0
    bool shouldUpdateCrosshair : 1;          // 4:1
    bool unk4_2 : 1;                         // 4:2
    bool healthTutorialShown : 1;            // 4:3
    bool magickaTutorialShown : 1;           // 4:4
    bool staminaTutorialShown : 1;           // 4:5
    bool goToJailQueued : 1;                 // 4:6
    bool unk4_7 : 1;                         // 4:7
    bool isSprinting : 1;                    // 5:0
    bool isSungazing : 1;                    // 5:1
    bool dragonRideTargetLocked : 1;         // 5:2
    bool everModded : 1;                     // 5:3
    bool servingJailTime : 1;                // 5:4
};

class Character : public Actor
{
};

// The player. Partial view: the event bases lie in unk100.
class PlayerCharacter : public Character
{
public:
    void ServePrisonTime() override;  // BA, compared: 0x75a390

    static constexpr std::size_t  kTextSize = 127;
    static constexpr std::int32_t kHoursPerDay = 24;
    static constexpr std::int32_t kSecondsPerHour = 3600;

    // Lets the given number of hours pass as if the player had waited for them.
    void PassTime(std::int32_t a_hours);

    void Function75aa50(bool a_leave);  // callee at 0x75aa50

    std::uint8_t  unk100[0x628];         // 100
    TESFaction*   currentPrisonFaction;  // 728
    std::int32_t  jailSentence;          // 730
    std::uint8_t  unk734[0x1C0];         // 734
    std::uint32_t sleepSeconds;          // 8F4
    std::uint8_t  unk8F8[0xC8];          // 8F8
    PlayerSkills* skills;                // 9C0
    std::uint8_t  unk9C8[0x220];         // 9C8
    PlayerFlags   playerFlags;           // BE8
};
static_assert(offsetof(PlayerCharacter, currentPrisonFaction) == 0x728, "currentPrisonFaction offset");
static_assert(offsetof(PlayerCharacter, sleepSeconds) == 0x8F4, "sleepSeconds offset");
static_assert(offsetof(PlayerCharacter, skills) == 0x9C0, "skills offset");
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "playerFlags offset");

class Main
{
public:
    static void ToggleLoadingMenu(bool a_open, BGSLocation* a_location, bool a_arg3, bool a_arg4);  // callee at 0x1a6540
};

// Tells the story manager that the player has served a sentence.
class BGSServedTime
{
public:
    BGSServedTime(std::uint32_t a_crimeGold, TESFaction* a_faction, BGSLocation* a_location, std::int32_t a_days);  // callee at 0x530c90

    static std::uint32_t GetIndex();

    BGSLocation*  location;   // 00
    TESFaction*   faction;    // 08
    std::uint32_t crimeGold;  // 10
    std::int32_t  days;       // 14
};
static_assert(sizeof(BGSServedTime) == 0x18, "BGSServedTime size");

extern std::uint32_t g_servedTimeIndex_20b3ac0;  // data at 0x20b3ac0

inline std::uint32_t BGSServedTime::GetIndex()
{
    return g_servedTimeIndex_20b3ac0;
}

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();  // callee at 0x36dc90

    template <class T>
    std::uint32_t AddEvent(const T& a_event)
    {
        return AddEvent_Impl(T::GetIndex(), &a_event);
    }

    std::uint32_t AddEvent_Impl(std::uint32_t a_index, const void* a_event);  // callee at 0x5339b0
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x76b910 for DaysJailed::Event, at 0x76e430 for TESWaitStartEvent
};

namespace DaysJailed
{
    struct Event
    {
        // Tells the listeners how many days the player was jailed.
        static void SendNotice(std::int32_t a_days);

        std::int32_t days;  // 0
    };
}

template <class Event>
BSTEventSource<Event>* GetEventSource();  // callee at 0x76e9d0 for DaysJailed::Event

inline void DaysJailed::Event::SendNotice(std::int32_t a_days)
{
    const Event event = { a_days };
    GetEventSource<Event>()->SendEvent(&event);
}

// Tells when the player starts to wait and when the wait is meant to end, both in days.
struct TESWaitStartEvent
{
    float waitStartTime;       // 0
    float desiredWaitEndTime;  // 4
};

class ScriptEventSourceHolder
{
public:
    std::uint8_t                      unk0000[0x1130];  // 0000
    BSTEventSource<TESWaitStartEvent> waitStartSource;  // 1130
};
static_assert(offsetof(ScriptEventSourceHolder, waitStartSource) == 0x1130, "waitStartSource offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

class Calendar
{
public:
    float GetGameDaysPassed() const;  // callee at 0x646020
};

class BGSSaveLoadManager
{
public:
    void Function623160();  // callee at 0x623160
};

class Sky
{
public:
    static constexpr std::uint32_t kUnkFlag5 = 1 << 5;

    static Sky* GetSingleton();  // callee at 0x1c7d00

    std::uint8_t  unk000[0x1DC];  // 000
    std::uint32_t flags;          // 1DC
};
static_assert(offsetof(Sky, flags) == 0x1DC, "Sky::flags offset");

int BSsprintf(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

extern PlayerCharacter*    g_player3230778;            // data at 0x3230778
extern Calendar*           g_calendar21a05d0;          // data at 0x21a05d0
extern BGSSaveLoadManager* g_saveLoadManager3223e60;   // data at 0x3223e60
extern Setting             g_saveOnWait20bc7a0;        // data at 0x20bc7a0
extern const char          g_lineEnd1b580c4[];         // rva: 0x1b580c4

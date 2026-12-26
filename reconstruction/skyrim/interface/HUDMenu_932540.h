// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations after the community headers and the sources labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// HUDMenu, ActorValueMeter, ShoutMeter, EnemyHealth, Compass, HUDNotifications, StealthMeter, HUDChargeMeter, FloatingQuestMarker: EXE_RTTI STANDIN; the declarations of these classes in main each stand on a HUDObject or IMenu without the members the constructor fills
// ActorValue, ActorValue::kHealth, ActorValue::kMagicka, ActorValue::kStamina, ActorValueMeter::actorValue, ShoutMeter::cooldown: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDNotifications::Notification, HUDNotifications::queue, HUDNotifications::questRoot, HUDNotifications::objectives, HUDNotifications::time, HUDNotifications::levelPoints: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community name of questRoot is root, like the member of the base
// StealthMeter::stealthMeter, StealthMeter::sneakAnim, StealthMeter::sneakTextHolder, StealthMeter::sneakText, StealthMeter::unk88, StealthMeter::unk8C, StealthMeter::unk90, StealthMeter::unk91: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDMenu::objects, HUDMenu::health, HUDMenu::stamina, HUDMenu::magicka, HUDMenu::shout, HUDMenu::root, HUDMenu::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UserEventEnabledEvent, BSRemoteGamepadEvent, BSTEventSource, BSTEventSink, BSEventNotifyControl, kContinue, AddEventSink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bscore/BSTEventSource.h only names the sink class and does not define it
// ControlMap, BSInputDeviceManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the ControlMap of bsscript/Actor_6c98f0.h comes with that unit's own player class
// IOManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the IOManager of bscore/IOManager.h comes with an array class of its own
// BSScaleformManager, LoadMovie: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the BSScaleformManager of bsscaleform/BSScaleformManager_116fda0.h comes with the physics headers of that unit
// IOManager::Functionfc7090, IOManager::Functionfc70d0, FloatingQuestMarker::Function939b00, unk00, unk28, unk2C, unk30, unk34, unk38, unk4C, unk50, unk68, unk80, unk88, unkA0, unk90, pad4C, userEventSource, remoteGamepadSource: GUESS(low)
// g_scaleformManager369b060, g_ioManager331f570, g_controlMap31a5690, g_inputDeviceManager3204b30, g_marker32566c0, kText_1976990, kText_1976998: GUESS(low)
// g_healthSetPct3256718, g_magickaSetPct3256720, g_staminaSetPct3256728, g_shoutSetPct3256730, g_shoutSetBlinking3256738, g_magickaSetBlinking3256740, g_staminaSetBlinking3256748, g_staminaFadeOut3256750: GUESS(low); named after the members they fill
// kInterfaceContext, kPartCount, kScaleMode, kDepthPriority: GUESS(low)
// a_view, a_value, a_event, a_sender, a_sink, a_menu, a_viewOut, a_fileName, a_scaleMode, a_backgroundAlpha: GUESS(low)
// HUDObject, HUDMeter, IMenu, GPtr, GFxValue, GFxMovieView, BSTArray, BSFixedString, RefHandle, PlayerCharacter, HUDData, UIMessageQueue, InterfaceStrings: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_73c7e0.h"
#include "bsscaleform/GFxMovieView_907130.h"
#include "skyrim/interface/HUDMeter_937ba0.h"
#include "skyrim/interface/IMenu_99bbf0.h"
#include "skyrim/interface/SendHUDMessage_934f90.h"

struct BSRemoteGamepadEvent;
class UserEventEnabledEvent;

enum class BSEventNotifyControl
{
    kContinue = 0
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_sender) = 0;  // 01
};

template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);

    std::uint8_t unk00[0x58];  // 00
};

class ControlMap
{
public:
    std::uint64_t                         unk00;            // 00
    BSTEventSource<UserEventEnabledEvent> userEventSource;  // 08; AddEventSink at 0x771060
};

class BSInputDeviceManager
{
public:
    std::uint8_t                         unk00[0x98];          // 00
    BSTEventSource<BSRemoteGamepadEvent> remoteGamepadSource;  // 98; AddEventSink at 0x93c990
};

class IOManager
{
public:
    void Functionfc7090();  // callee at 0xfc7090
    void Functionfc70d0();  // callee at 0xfc70d0
};

class BSScaleformManager
{
public:
    // Loads a movie file for a menu; tells whether that worked. callee at 0x116fda0
    bool LoadMovie(IMenu* a_menu, GPtr<GFxMovieView>& a_viewOut, const char* a_fileName, std::uint32_t a_scaleMode, float a_backgroundAlpha);
};

enum class ActorValue : std::uint32_t
{
    kHealth = 24,
    kMagicka = 25,
    kStamina = 26
};

// The bar of one value of the player.
class ActorValueMeter : public HUDMeter
{
public:
    ActorValueMeter(GPtr<GFxMovieView>& a_view, ActorValue a_value) :
        HUDMeter(a_view),
        actorValue(a_value)
    {}
    ~ActorValueMeter() override;  // 00

    ActorValue    actorValue;  // 48
    std::uint32_t pad4C;       // 4C
};
static_assert(sizeof(ActorValueMeter) == 0x50, "ActorValueMeter size");

// The bar that shows when the next shout is ready.
class ShoutMeter : public HUDMeter
{
public:
    explicit ShoutMeter(GPtr<GFxMovieView>& a_view) :
        HUDMeter(a_view),
        cooldown(0.0f)
    {}
    ~ShoutMeter() override;  // 00

    float         cooldown;  // 48
    std::uint32_t unk4C;     // 4C
};
static_assert(sizeof(ShoutMeter) == 0x50, "ShoutMeter size");

// The name and health of the enemy.
class EnemyHealth : public HUDObject
{
public:
    explicit EnemyHealth(GPtr<GFxMovieView>& a_view) :
        unk28(g_invalidHandle219e55c),
        unk2C(0),
        unk30(0),
        unk34(0),
        unk80(false)
    {
        view = a_view;
    }
    ~EnemyHealth() override;  // 00

    RefHandle<TESObjectREFR> unk28;  // 28
    std::uint32_t            unk2C;  // 2C
    std::uint32_t            unk30;  // 30
    std::uint32_t            unk34;  // 34
    GFxValue                 unk38;  // 38
    GFxValue                 unk50;  // 50
    GFxValue                 unk68;  // 68
    bool                     unk80;  // 80
};
static_assert(sizeof(EnemyHealth) == 0x88, "EnemyHealth size");

class Compass : public HUDObject
{
public:
    explicit Compass(GPtr<GFxMovieView>& a_view) { view = a_view; }
    ~Compass() override;  // 00

    GFxValue unk28;  // 28
};
static_assert(sizeof(Compass) == 0x40, "Compass size");

// The messages about quests, places and level progress.
class HUDNotifications : public HUDObject
{
public:
    struct Notification;

    explicit HUDNotifications(GPtr<GFxMovieView>& a_view) :
        time(0),
        levelPoints(0.0f)
    {
        view = a_view;
    }
    ~HUDNotifications() override;  // 00

    BSTArray<Notification> queue;        // 28
    GFxValue               questRoot;    // 40
    GFxValue               objectives;   // 58
    std::uint32_t          time;         // 70
    float                  levelPoints;  // 74
};
static_assert(sizeof(HUDNotifications) == 0x78, "HUDNotifications size");

// The eye that tells whether somebody sees the player.
class StealthMeter : public HUDObject
{
public:
    explicit StealthMeter(GPtr<GFxMovieView>& a_view) :
        unk88(0),
        unk8C(0),
        unk90(0),
        unk91(0)
    {
        view = a_view;
        ClearRoot();
    }
    ~StealthMeter() override;  // 00

    GFxValue      stealthMeter;     // 28
    GFxValue      sneakAnim;        // 40
    GFxValue      sneakTextHolder;  // 58
    GFxValue      sneakText;        // 70
    std::uint32_t unk88;            // 88
    std::uint32_t unk8C;            // 8C
    std::uint8_t  unk90;            // 90
    std::uint8_t  unk91;            // 91
};
static_assert(sizeof(StealthMeter) == 0x98, "StealthMeter size");

// The charge of the enchanted weapons in both hands.
class HUDChargeMeter : public HUDObject
{
public:
    explicit HUDChargeMeter(GPtr<GFxMovieView>& a_view)
    {
        view = a_view;
        unk28 = 100.0f;
        unk2C = 100.0f;
    }
    ~HUDChargeMeter() override;  // 00

    float unk28;  // 28
    float unk2C;  // 2C
};
static_assert(sizeof(HUDChargeMeter) == 0x30, "HUDChargeMeter size");

// The markers that float above the goals of a quest.
class FloatingQuestMarker : public HUDObject
{
public:
    explicit FloatingQuestMarker(GPtr<GFxMovieView>& a_view)
    {
        view = a_view;
        ClearRoot();
    }
    ~FloatingQuestMarker() override;  // 00

    void Function939b00();  // callee at 0x939b00

    std::uint8_t    unk28[0x60];  // 28
    GFxValue        unk88;        // 88
    BSTArray<void*> unkA0;        // A0
};
static_assert(sizeof(FloatingQuestMarker) == 0xB8, "FloatingQuestMarker size");

// The head-up display with all its parts.
class HUDMenu : public IMenu, public BSTEventSink<UserEventEnabledEvent>, public BSTEventSink<BSRemoteGamepadEvent>
{
public:
    HUDMenu();  // compared: 0x932540
    ~HUDMenu() override;
    BSEventNotifyControl ProcessEvent(const UserEventEnabledEvent* a_event, BSTEventSource<UserEventEnabledEvent>* a_sender) override;
    BSEventNotifyControl ProcessEvent(const BSRemoteGamepadEvent* a_event, BSTEventSource<BSRemoteGamepadEvent>* a_sender) override;

    BSTArray<HUDObject*> objects;  // 40
    ActorValueMeter*     health;   // 58
    ActorValueMeter*     stamina;  // 60
    ActorValueMeter*     magicka;  // 68
    ShoutMeter*          shout;    // 70
    GFxValue             root;     // 78
    bool                 unk90;    // 90
};
static_assert(offsetof(HUDMenu, objects) == 0x40, "HUDMenu::objects offset");
static_assert(sizeof(HUDMenu) == 0x98, "HUDMenu size");

extern BSScaleformManager*   g_scaleformManager369b060;    // data at 0x369b060
extern IOManager*            g_ioManager331f570;           // data at 0x331f570
extern ControlMap*           g_controlMap31a5690;          // data at 0x31a5690
extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // data at 0x3204b30
extern void*                 g_marker32566c0;              // data at 0x32566c0

// The script functions that the meters call.
extern BSFixedString g_healthSetPct3256718;        // data at 0x3256718
extern BSFixedString g_magickaSetPct3256720;       // data at 0x3256720
extern BSFixedString g_staminaSetPct3256728;       // data at 0x3256728
extern BSFixedString g_shoutSetPct3256730;         // data at 0x3256730
extern BSFixedString g_shoutSetBlinking3256738;    // data at 0x3256738
extern BSFixedString g_magickaSetBlinking3256740;  // data at 0x3256740
extern BSFixedString g_staminaSetBlinking3256748;  // data at 0x3256748
extern BSFixedString g_staminaFadeOut3256750;      // data at 0x3256750

extern const char kText_1976990[];  // the name of the movie file (text not reproduced)
extern const char kText_1976998[];  // the script function that hands the parts their clips (text not reproduced)

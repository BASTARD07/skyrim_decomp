// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information).
// Code origin: drafted from the pinned image listing, except the body named under Adapted bodies; the cited sibling bodies were read before the draft, and names from them are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140510000_6_o2.cpp:570
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e01630.cpp:1165
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp:300 resembles Actor::GetProcessLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESImageSpaceModifier::GetGetHit, Rumble, RUMBLE_TYPE, AddDiscreteRumble: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// data, TESBoundObject, NiAVObject, NiPoint3, x, y, z, IsDead, a_notEssential: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kReanimate, kNormal, kHigh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpaceModifier, ImageSpaceModifierInstanceForm, ImageSpaceModifierInstanceForm::Trigger, a_imod, a_strength, a_target, UI::GameIsPaused, VATS, VATS_MODE, VATSMode, UI, numPausesGame, TaskQueueInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting, Setting::~Setting, Setting::Unk_01, Setting::Data, b, f, i, s, u, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// Manager817110, Manager817110::Function817110, a_actor, a_flag, a_team, a_eventType, a_flag2, a_extra: GUESS(low); as in the merged PlayerCharacter_75ac60.h
// Actor::Function69bc90, Actor::GetProcessLevel, TaskQueueInterface::Function668d60, AIProcess::Function7025a0, AIProcess::Function702580, kRumble1, a_playLine, a_showHit, a_time, a_ref, a_type, a_duration: GUESS(low)
// g_actor31df300, g_taskQueue3242650, g_vats31a5720, g_ui219e5c0, g_manager32543f0, g_getHitModifier31a5818, g_dataLoaded207b7e1, g_setting20a9720, g_setting20a6ba0, g_setting20a9738, g_setting20a9750, unk*, Slot*: GUESS(low)
// Adapted bodies: TESImageSpaceModifier::GetGetHit, after the lookup at f4blk_140510000_6_o2.cpp, with its name from f4g_140e01630.cpp.
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Slot*, TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// LookupByID, a_formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares it on TESForm, declared here because the merged TESForm.h has none
// AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, AIProcess::lowProcessFlags, AIProcess::processLevel, MiddleLowProcessData, MiddleHighProcessData, HighProcessData, AIProcess::unk130, AIProcess::unk134: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PROCESS_TYPE, Actor::lastUpdate, PROCESS_TYPE::kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, TESForm, BSHandleRefObject: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class NiAVObject;
class TESBoundObject;
class TESObjectCELL;
class TESObjectREFR;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

TESForm* LookupByID(FormID a_formID);  // callee at 0x1e5860

struct LOADED_REF_DATA;
struct BSAnimationGraphEvent;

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
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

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

class TESImageSpaceModifier : public TESForm
{
public:
    static TESImageSpaceModifier* GetGetHit();
};

// Partial view: the base ImageSpaceModifierInstance and the members are left out.
class ImageSpaceModifierInstanceForm
{
public:
    static ImageSpaceModifierInstanceForm* Trigger(TESImageSpaceModifier* a_imod, float a_strength, NiAVObject* a_target);  // callee at 0x2a3940; TESImageSpaceModifier::Apply in the merged unit of that address, which records this name too
};

enum class PROCESS_TYPE : std::int32_t
{
    kNone = -1,
    kHigh = 0
};

struct MiddleLowProcessData;
struct MiddleHighProcessData;
struct HighProcessData;

// Partial view: the members after the last one here are left out.
class AIProcess
{
public:
    float Function7025a0() const;         // callee at 0x7025a0
    void  Function702580(float a_time);   // callee at 0x702580

    MiddleLowProcessData*  middleLow;        // 000
    MiddleHighProcessData* middleHigh;       // 008
    HighProcessData*       high;             // 010
    std::uint64_t          unk018[35];       // 018
    std::uint32_t          unk130;           // 130
    std::uint16_t          unk134;           // 134
    std::uint8_t           lowProcessFlags;  // 136
    std::uint8_t           processLevel;     // 137
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kReanimate = 4
};

enum class KNOCK_STATE_ENUM : std::uint32_t
{
    kNormal = 0
};

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
enum class ATTACK_STATE_ENUM : std::uint32_t;
enum class FLY_STATE : std::uint32_t;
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
    void Function69bc90(bool a_playLine, bool a_showHit);  // compared: 0x69bc90
    // The process level, or none without a process.
    PROCESS_TYPE GetProcessLevel() const
    {
        return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone;
    }

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
    std::uint64_t unk100[0x2C];       // 100
    float         lastUpdate;         // 260
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

bool IsTaskPoolRequired();  // callee at 0x6e49e0

class TaskQueueInterface
{
public:
    void Function668d60(Actor* a_ref, bool a_playLine, bool a_showHit);  // callee at 0x668d60
};

enum class VATS_MODE : std::uint32_t
{
    kNone = 0
};

// Partial view: the slow motion targeting state.
class VATS
{
public:
    std::uint64_t unk00[4];  // 00
    VATS_MODE     VATSMode;  // 20
};

// Partial view: the menu stack's counters.
class UI
{
public:
    // Whether an open menu stops the game.
    bool GameIsPaused() const { return numPausesGame > 0; }

    std::uint64_t unk000[0x2C];   // 000
    std::uint32_t numPausesGame;  // 160
};
static_assert(offsetof(UI, numPausesGame) == 0x160, "UI::numPausesGame offset");

namespace Rumble
{
    enum RUMBLE_TYPE : std::int32_t
    {
        kRumble1 = 1
    };

    void AddDiscreteRumble(RUMBLE_TYPE a_type, float a_strength, float a_duration);  // callee at 0xcee260
}

class Manager817110
{
public:
    void Function817110(Actor* a_actor, bool a_flag, std::int32_t a_team, std::int32_t a_eventType, bool a_flag2, void* a_extra);  // callee at 0x817110
};

// One game setting.
class Setting
{
public:
    union Data
    {
        bool          b;
        float         f;
        std::int32_t  i;
        char*   s;
        std::uint32_t u;
    };

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    Data        data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Actor*                 g_actor31df300;          // data at 0x31df300
extern TaskQueueInterface*    g_taskQueue3242650;       // data at 0x3242650
extern VATS*                  g_vats31a5720;            // data at 0x31a5720
extern UI*                    g_ui219e5c0;              // data at 0x219e5c0
extern Manager817110*         g_manager32543f0;         // data at 0x32543f0
extern TESImageSpaceModifier* g_getHitModifier31a5818;  // data at 0x31a5818
extern bool                   g_dataLoaded207b7e1;      // data at 0x207b7e1
extern Setting                g_setting20a9720;         // data at 0x20a9720; how long to wait between two calls
extern Setting                g_setting20a6ba0;         // data at 0x20a6ba0; the modifier's strength
extern Setting                g_setting20a9738;         // data at 0x20a9738; the rumble's length
extern Setting                g_setting20a9750;         // data at 0x20a9750; the rumble's strength

constexpr std::uint32_t kGetHitModifierID = 0x162;

// The screen effect for a hit on the player, looked up once; null while the game data is not loaded.
inline TESImageSpaceModifier* TESImageSpaceModifier::GetGetHit()
{
    if (!g_dataLoaded207b7e1) {
        return nullptr;
    }
    if (!g_getHitModifier31a5818) {
        g_getHitModifier31a5818 = dynamic_cast<TESImageSpaceModifier*>(LookupByID(kGetHitModifierID));
    }
    return g_getHitModifier31a5818;
}

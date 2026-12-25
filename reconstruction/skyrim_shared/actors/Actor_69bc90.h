// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing, except the body named under Adapted bodies; the cited sibling bodies were read before the draft, and names from them are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140510000_6_o2.cpp:570
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e01630.cpp:1165
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp:300 resembles Actor::GetProcessLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESImageSpaceModifier::GetGetHit, Rumble, RUMBLE_TYPE, AddDiscreteRumble: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, TESForm, TESForm::~TESForm, formFlags, formID, LookupByID, a_formID, TESObjectREFR, OBJ_REFR, objectReference, angle, location, data, parentCell, TESObjectCELL, TESBoundObject, NiAVObject, NiPoint3, x, y, z, IsDead, a_notEssential: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_LIFE_STATE, kReanimate, KNOCK_STATE_ENUM, kNormal, ActorState1, lifeState, knockState, meleeAttackState, actorState1, actorState2, currentProcess, lastUpdate, PROCESS_TYPE, kNone, kHigh, AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpaceModifier, ImageSpaceModifierInstanceForm, ImageSpaceModifierInstanceForm::Trigger, a_imod, a_strength, a_target, UI::GameIsPaused, VATS, VATS_MODE, VATSMode, UI, numPausesGame, TaskQueueInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting, Setting::~Setting, Setting::Unk_01, Setting::Data, b, f, i, s, u, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// processLevel, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// Manager817110, Manager817110::Function817110, a_actor, a_flag, a_team, a_eventType, a_flag2, a_extra: GUESS(low); as in the merged PlayerCharacter_75ac60.h
// Actor::Function69bc90, Actor::GetProcessLevel, TaskQueueInterface::Function668d60, AIProcess::Function7025a0, AIProcess::Function702580, kRumble1, a_playLine, a_showHit, a_time, a_ref, a_type, a_duration: GUESS(low)
// g_actor31df300, g_taskQueue3242650, g_vats31a5720, g_ui219e5c0, g_manager32543f0, g_getHitModifier31a5818, g_dataLoaded207b7e1, g_setting20a9720, g_setting20a6ba0, g_setting20a9738, g_setting20a9750, unk*, Slot*: GUESS(low)
// Adapted bodies: TESImageSpaceModifier::GetGetHit, after the lookup at f4blk_140510000_6_o2.cpp, with its name from f4g_140e01630.cpp.
#pragma once

#include <cstddef>
#include <cstdint>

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

// Partial view: the form header.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E();
    virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31();
    virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A();

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint32_t unk18;      // 18
    std::uint32_t unk1C;      // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// What a reference places in the world, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: a reference in the world; the bases between the form and the object are left as words.
class TESObjectREFR : public TESForm
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D();
    virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B();
    virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79();
    virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87();
    virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95();
    virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0();
    virtual void SlotA1();

    std::uint64_t  unk20[4];    // 20
    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68[7];    // 68
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class TESImageSpaceModifier : public TESForm
{
public:
    static TESImageSpaceModifier* GetGetHit();
};

class ImageSpaceModifierInstanceForm
{
public:
    static ImageSpaceModifierInstanceForm* Trigger(TESImageSpaceModifier* a_imod, float a_strength, NiAVObject* a_target);  // callee at 0x2a3940
};

enum class PROCESS_TYPE : std::int32_t
{
    kNone = -1,
    kHigh = 0
};

// Partial view: an actor's process up to its level.
class AIProcess
{
public:
    float Function7025a0() const;         // callee at 0x7025a0
    void  Function702580(float a_time);   // callee at 0x702580

    std::uint64_t unk00[0x26];   // 000
    std::uint32_t unk130;        // 130
    std::uint16_t unk134;        // 134
    std::uint8_t  unk136;        // 136
    std::uint8_t  processLevel;  // 137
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

struct ActorState1
{
    std::uint32_t    unk00 : 21;
    ACTOR_LIFE_STATE lifeState : 4;
    KNOCK_STATE_ENUM knockState : 3;
    std::uint32_t    meleeAttackState : 4;
};

// Partial view: an actor up to the time of its last update; the bases behind the reference are left as words.
class Actor : public TESObjectREFR
{
public:
    void Function69bc90(bool a_playLine, bool a_showHit);  // compared: 0x69bc90

    // The process level, or none without a process.
    PROCESS_TYPE GetProcessLevel() const
    {
        return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone;
    }

    std::uint64_t unkA0[5];        // A0
    ActorState1   actorState1;     // C8
    std::uint32_t actorState2;     // CC
    std::uint64_t unkD0[5];        // D0
    AIProcess*    currentProcess;  // F8
    std::uint64_t unk100[0x2C];    // 100
    float         lastUpdate;      // 260
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, lastUpdate) == 0x260, "Actor::lastUpdate offset");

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
        const char*   s;
        std::uint32_t u;
    };

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    Data        data;  // 08
    const char* name;  // 10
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
        g_getHitModifier31a5818 = dynamic_cast<TESImageSpaceModifier*>(TESForm::LookupByID(kGetHitModifierID));
    }
    return g_getHitModifier31a5818;
}

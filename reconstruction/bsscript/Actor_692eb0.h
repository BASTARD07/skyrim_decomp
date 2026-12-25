// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::SetRotationX (mobileobject.cpp:850 and f4blk_140d90000_8_f4.cpp:104)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/mobileobject.cpp:850
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_8_f4.cpp:104
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:197 resembles ActorState::GetFlyState (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_d_f4.cpp:127 resembles ActorState::GetWeaponState (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPointer comes from the merged skyrim_shared/refs/BSPointerHandleLookup.h.
// Actor::SetRotationX, Actor::IsOnFlyingMount, TESObjectREFR::SetRotationX: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESForm::~TESForm, TESForm::formFlags, TESForm::formID, TESForm::formType, TESBoundObject, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3, x, y, z, TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, MagicTarget, ActorValueOwner, Actor, Actor::GetMountedBy, Actor::currentProcess, PlayerCharacter, a_angle, a_outRider: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorState, ActorState::ActorState1, ActorState::ActorState2, ActorState::actorState1, ActorState::actorState2, ActorState1::sitSleepState, ActorState1::flyState, ActorState2::weaponState, ActorState::GetSitSleepState, ActorState::GetFlyState, ActorState::GetWeaponState, ActorState::IsFlying, ActorState::IsWeaponDrawn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SIT_SLEEP_STATE, SIT_SLEEP_STATE::kNormal, SIT_SLEEP_STATE::kWantToStand, FLY_STATE, FLY_STATE::kNone, FLY_STATE::kPerching, WEAPON_STATE, WEAPON_STATE::kDrawn, WEAPON_STATE::kSheathing, Setting, Setting::~Setting, Setting::Data, Setting::data, Setting::name, b, i, u, f, s: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fMountedMaxLookingDown, fHorseMaxUpwardPitch, fSittingMaxLookingDown: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); guess: that these are the same settings, matched by their use only
// WEAPON_STATE::WEAPON_STATE_COUNT: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from src/f4staging/f4blk_140ab0000_c_o2.cpp:1296; read after the match
// maxAngle, minAngle, rider, ActorState::IsSittingDownOrUp, ActorProcess, ActorProcess::Function723430, a_value, g_actor31df300, g_player3230778, g_setting20a0470, g_setting20b3ec8, kDegreesToRadians, kQuarterTurn: GUESS(low)
// unk00, unk08, unk10, unk18, unk21, unk30, unk38, unk68, unkD0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

enum class SIT_SLEEP_STATE
{
    kNormal = 0,
    kWantToStand = 4
};

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kPerching = 5
};

enum class WEAPON_STATE : std::uint32_t
{
    kDrawn = 3,
    kSheathing = 5,
    WEAPON_STATE_COUNT = 6
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    std::uint8_t  formType;   // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;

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
    void SetRotationX(float a_angle);  // callee at 0x2f0d20

    std::uint64_t unk30;       // 30
    std::uint64_t unk38;       // 38
    OBJ_REFR      data;        // 40
    void*         parentCell;  // 60
    std::uint64_t unk68[7];    // 68
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t unk00 : 14;         // 0:00
        std::uint32_t sitSleepState : 4;  // 0:14
        std::uint32_t flyState : 3;       // 0:18
        std::uint32_t unk21 : 11;         // 0:21
    };

    struct ActorState2
    {
        std::uint32_t unk00 : 5;        // 0:00
        std::uint32_t weaponState : 3;  // 0:05
        std::uint32_t unk08 : 24;       // 0:08
    };

    virtual ~ActorState();  // 00

    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(actorState1.sitSleepState); }
    FLY_STATE GetFlyState() const { return static_cast<FLY_STATE>(actorState1.flyState); }
    WEAPON_STATE GetWeaponState() const { return static_cast<WEAPON_STATE>(actorState2.weaponState); }

    // Whether the actor is in the air; a perching one is not.
    bool IsFlying() const { return GetFlyState() != FLY_STATE::kNone && GetFlyState() != FLY_STATE::kPerching; }

    // Whether the weapon is out, one being put away included.
    bool IsWeaponDrawn() const { return GetWeaponState() >= WEAPON_STATE::kDrawn && GetWeaponState() < WEAPON_STATE::WEAPON_STATE_COUNT; }

    // Whether the actor sits, or is about to sit down or stand up.
    bool IsSittingDownOrUp() const { return GetSitSleepState() > SIT_SLEEP_STATE::kNormal && GetSitSleepState() <= SIT_SLEEP_STATE::kWantToStand; }

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// No data members: partial view.
class ActorProcess
{
public:
    void Function723430(float a_value);  // callee at 0x723430
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    void SetRotationX(float a_angle);  // compared: 0x692eb0

    bool GetMountedBy(NiPointer<Actor>& a_outRider);  // callee at 0x6d33d0
    bool IsOnFlyingMount() const;                     // callee at 0x6abb10

    std::uint64_t unkD0[5];        // D0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor {};

extern Actor* g_actor31df300;             // rva: 0x31df300
extern PlayerCharacter* g_player3230778;  // rva: 0x3230778

// A named number that a setting file can change. Partial view: only the value is named.
class Setting
{
public:
    union Data
    {
        bool          b;
        std::int32_t  i;
        std::uint32_t u;
        float         f;
        char*         s;
    };

    virtual ~Setting();  // 00

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

// The limits, in degrees. guess: the first three are the settings the sibling uses in the same places; the image's own names were not read.
extern Setting fMountedMaxLookingDown;  // rva: 0x20a0458
extern Setting fHorseMaxUpwardPitch;    // rva: 0x20ba3b8
extern Setting fSittingMaxLookingDown;  // rva: 0x20a0488
extern Setting g_setting20a0470;        // rva: 0x20a0470
extern Setting g_setting20b3ec8;        // rva: 0x20b3ec8

constexpr float kDegreesToRadians = 0.01745329238474369f;
constexpr float kQuarterTurn = 1.5707963705062866f;

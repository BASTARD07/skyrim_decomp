// Source exposure: mixed (community declarations; CrashLogger names; the executable's run-time type information; the pinned image listing; the sources the included headers name, among them the public Fallout 4 sibling decompilation).
// Code origin: written from the pinned image listing; the part about looking into the sun follows this project's merged unmapped/support/FreeFunction_761b60.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_c_o2.cpp:599 resembles Actor::IsGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_1_f2.cpp:20 resembles Unitize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140940000_9_f2_mnipoint3.cpp:51 resembles Unitize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: PlayerCharacter::UpdateSunGaze, from Function761b60 in unmapped/support/FreeFunction_761b60.cpp of this project (CC0-1.0); Unitize, from Vec3_761b60::Unitize there
// TESForm, BSTArray, BSTArrayHeapAllocator, BSTEventSink, Setting, NiPoint3, NiMatrix3, BSPointerHandle, BSPointerHandleManagerInterface, ActorHandle, ActorRefPtr, ActorState, ActorValueOwner, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, MagicTarget, NiPointer, OBJ_REFR: from the included headers, labelled there
// PlayerCharacter, Actor, TESObjectREFR, AIProcess, TESImageSpaceModifier, CombatManager, MenuTopicManager, TES, Sky, Sun, ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views of what the compared code uses
// boolBits, currentProcess, actionValue, timerOnAction, stealWarningTimer, numberofPickpocketWarnings, pickPocketWarningTimer, powerAttackTimer, sortActorDistanceTimer, chaseTimer, sunGazeTimer, sunGazeImageModifierSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk1_0, unk1_1, sleeping, unk1_3, unk1_4, unk1_5, greetingPlayer, unk1_7, unk2_0, aiControlledToPos, aiControlledFromPos, aiControlledPackage, returnToLastKnownGoodPosition, isBeingChased, unk2_6, unk2_7, isSprinting, isSungazing: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWeightInContainer, IsGuard, Sky::sun, Sky::mode, Mode, kFull, glareScale, TES::sky, GetHeading, kImagespaceLowHealth: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetEulerAnglesZXY, GetSunPositionData, IsSunVisible, GetRotationX, RefreshActorExtra, CollectMembers, UpdateNearbyActors, Unitize: GUESS(low); the names of the merged units of those functions
// ActorHandleList, ActorHandleList::Free: GUESS(low); as in skyrim_shared/actors/PlayerCharacter_7756b0.h
// GetDetectionModifierTimer, SetDetectionModifier, MenuTopicManager::menuOpen: CRASHLOGGER_PDB(59818@2026.10.24)
// TESImageSpaceModifier::Apply: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged bsscript/GameFunctions_35ece0.h. The merged skyrim_shared/world/ImageSpaceModifierInstance.h calls it ImageSpaceModifierInstanceForm::Trigger
// MenuOpenCloseEvent, PositionPlayerEvent: EXE_RTTI; named only, for the bases of MenuTopicManager
// parentCell, TESBoundObject, TESObjectCELL, NiAVObject, ImageSpaceModifierInstanceForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk8E4, MenuTopicManager::unk10: GUESS(low)
// a_strength, a_target, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function75fa50, Function75c770, Function679b50, Function6fec30, Function728ec0, UpdateSunGaze, UpdateBeingChased, GetDefaultObject154440: GUESS(low)
// g_player3230778, g_combatManager3254a78, g_menuTopicManager31df408, g_processLists219e570, g_tes32303b8, g_flag3244a94, g_skipFlag32303b3, g_flag32303b2, g_secondsSinceLastFrame3275608: GUESS(low); as in the merged units that read them
// g_lowHealthModifier3244a98, g_lowHealthTimer20b7164, g_chaseInterval20a8fd0, g_sortInterval20a0728, g_heartbeatSlow20a86b8, g_heartbeatFast20a86d0, g_lowHealthStrongest20b7688, g_lowHealthWeakest20b7670: GUESS(low)
// g_lowHealthInterval20b7658, g_sunGazeDot20b76e8, g_sunGazeDelay20b76d0, unk, a_time, a_value, a_modifier, a_handles, a_processLists, a_index, a_out, a_point: GUESS(low)
// length, inverse, direction, rotation, dot, player, attackers, attacker, health, hasRange, slope, strength, ratio, i: GUESS(low)
// Character, SkyObject: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// BSAnimationGraphEvent, BSTransformDeltaEvent, LOADED_REF_DATA, NiNode, bhkCharacterMoveFinishEvent, data, loadedData, root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk070: GUESS(low)
#pragma once

#include <algorithm>
#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTEventSink.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiTransform_73c5c0.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"

class Actor;
class BSTransformDeltaEvent;
class ImageSpaceModifierInstanceForm;
class MenuOpenCloseEvent;
class NiAVObject;
class NiNode;
class ProcessLists;
class TESBoundObject;
class TESObjectCELL;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;
struct PositionPlayerEvent;

class AIProcess
{
public:
    float GetDetectionModifierTimer();                      // callee at 0x6fec60
    void  Function6fec30();                                 // callee at 0x6fec30
    void  SetDetectionModifier(float a_modifier);           // callee at 0x6f6f30
    void  RefreshActorExtra(Actor* a_actor, bool a_value);  // callee at 0x728030
    void  Function728ec0(Actor* a_actor, float a_time);     // callee at 0x728ec0
};

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    float GetWeightInContainer();  // callee at 0x2e8690

    OBJ_REFR         data;        // 040
    TESObjectCELL*   parentCell;  // 060
    LOADED_REF_DATA* loadedData;  // 068
    std::uint64_t    unk070[6];   // 070
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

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
    float Function679b50();      // callee at 0x679b50
    float GetRotationX() const;  // callee at 0x692ea0
    float GetHeading() const;    // callee at 0x6add10

    // Tells whether the actor is a guard.
    bool IsGuard() const { return (boolBits >> 30) & 1; }

    std::uint32_t boolBits;        // 0E8
    std::uint32_t unk0EC;          // 0EC
    std::uint64_t unk0F0;          // 0F0
    AIProcess*    currentProcess;  // 0F8
    std::uint8_t  unk100[0x1C];    // 100
    std::int32_t  actionValue;     // 11C
    float         timerOnAction;   // 120
    std::uint32_t unk124;          // 124
};
static_assert(offsetof(Actor, timerOnAction) == 0x120, "Actor::timerOnAction offset");

// An array of actor handles that gives its storage back.
class ActorHandleList : public BSTArray<ActorHandle, BSTArrayHeapAllocator>
{
public:
    ~ActorHandleList()
    {
        if (QBuffer()) {
            Free();
            iSize = 0;
        }
    }

    void Free();  // callee at 0xce0ed0
};

class CombatManager
{
public:
    std::uint32_t CollectMembers(Actor* a_actor, ActorHandleList& a_handles);  // callee at 0x852300
};

class MenuTopicManager :
    public BSTEventSink<MenuOpenCloseEvent>,  // 00
    public BSTEventSink<PositionPlayerEvent>  // 08
{
public:
    std::uint8_t unk10[0xA1];  // 10
    bool         menuOpen;     // B1
};
static_assert(offsetof(MenuTopicManager, menuOpen) == 0xB1, "MenuTopicManager::menuOpen offset");

class TESImageSpaceModifier : public TESForm
{
public:
    ImageSpaceModifierInstanceForm* Apply(float a_strength, NiAVObject* a_target);  // callee at 0x2a3940
};

// The default object that holds the image effect of low health.
constexpr std::uint32_t kImagespaceLowHealth = 132;

TESForm* GetDefaultObject154440(std::uint32_t a_index);  // callee at 0x154440

// Something in the sky. Partial view: only its first slot is here.
class SkyObject
{
public:
    virtual ~SkyObject();  // 00

    NiPointer<NiNode> root;  // 08
};

class Sun : public SkyObject
{
public:
    void GetSunPositionData(NiPoint3* a_out);  // callee at 0x41cbb0

    std::uint8_t unk10[0x38];  // 10
    float        glareScale;   // 48
};

class Sky
{
public:
    enum class Mode : std::uint32_t
    {
        kFull = 3
    };

    bool IsSunVisible();  // callee at 0x4115b0

    std::uint8_t unk000[0x80];   // 000
    Sun*         sun;            // 080
    std::uint8_t unk088[0x134];  // 088
    Mode         mode;           // 1BC
};
static_assert(offsetof(Sky, mode) == 0x1BC, "Sky::mode offset");

class TES
{
public:
    std::uint8_t unk000[0x100];  // 000
    Sky*         sky;            // 100
};

// A person. Partial view.
class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    void Function75fa50(float a_time);  // compared: 0x75fa50
    void Function75c770();              // callee at 0x75c770

    void UpdateSunGaze(float a_time);

    static void UpdateBeingChased();

    std::uint8_t           unk128[0x5B4];              // 128
    float                  stealWarningTimer;          // 6DC
    std::uint32_t          numberofPickpocketWarnings; // 6E0
    float                  pickPocketWarningTimer;     // 6E4
    std::uint8_t           unk6E8[0x1FC];              // 6E8
    float                  unk8E4;                     // 8E4
    std::uint8_t           unk8E8[0x2C];               // 8E8
    float                  powerAttackTimer;           // 914
    std::uint8_t           unk918[0x14];               // 918
    float                  sortActorDistanceTimer;     // 92C
    std::uint8_t           unk930[0xF4];               // 930
    float                  chaseTimer;                 // A24
    std::uint8_t           unkA28[0xC4];               // A28
    float                  sunGazeTimer;               // AEC
    TESImageSpaceModifier* sunGazeImageModifierSpace;  // AF0
    std::uint8_t           unkAF8[0xF0];               // AF8
    std::uint8_t           unkBE8;                     // BE8
    bool                   unk1_0 : 1;                 // BE9
    bool                   unk1_1 : 1;
    bool                   sleeping : 1;
    bool                   unk1_3 : 1;
    bool                   unk1_4 : 1;
    bool                   unk1_5 : 1;
    bool                   greetingPlayer : 1;
    bool                   unk1_7 : 1;
    bool                   unk2_0 : 1;  // BEA
    bool                   aiControlledToPos : 1;
    bool                   aiControlledFromPos : 1;
    bool                   aiControlledPackage : 1;
    bool                   returnToLastKnownGoodPosition : 1;
    bool                   isBeingChased : 1;
    bool                   unk2_6 : 1;
    bool                   unk2_7 : 1;
    std::uint8_t           unkBEB[2];        // BEB
    bool                   isSprinting : 1;  // BED
    bool                   isSungazing : 1;
};
static_assert(offsetof(PlayerCharacter, sunGazeTimer) == 0xAEC, "PlayerCharacter::sunGazeTimer offset");
static_assert(offsetof(PlayerCharacter, unkBE8) == 0xBE8, "PlayerCharacter::unkBE8 offset");

void UpdateNearbyActors(ProcessLists* a_processLists);  // callee at 0x77e220

extern PlayerCharacter*       g_player3230778;               // data at 0x3230778
extern CombatManager*         g_combatManager3254a78;        // data at 0x3254a78
extern MenuTopicManager*      g_menuTopicManager31df408;     // data at 0x31df408
extern ProcessLists*          g_processLists219e570;         // data at 0x219e570
extern TES*                   g_tes32303b8;                  // data at 0x32303b8
extern TESImageSpaceModifier* g_lowHealthModifier3244a98;    // data at 0x3244a98
extern bool                   g_flag3244a94;                 // data at 0x3244a94
extern bool                   g_skipFlag32303b3;             // data at 0x32303b3
extern bool                   g_flag32303b2;                 // data at 0x32303b2
extern float                  g_secondsSinceLastFrame3275608;  // data at 0x3275608
extern float                  g_lowHealthTimer20b7164;       // data at 0x20b7164
extern Setting                g_chaseInterval20a8fd0;  // data at 0x20a8fd0
extern Setting                g_sortInterval20a0728;  // data at 0x20a0728
extern Setting                g_heartbeatSlow20a86b8;  // data at 0x20a86b8
extern Setting                g_heartbeatFast20a86d0;  // data at 0x20a86d0
extern Setting                g_lowHealthStrongest20b7688;  // data at 0x20b7688
extern Setting                g_lowHealthWeakest20b7670;  // data at 0x20b7670
extern Setting                g_lowHealthInterval20b7658;  // data at 0x20b7658
extern Setting                g_sunGazeDot20b76e8;  // data at 0x20b76e8
extern Setting                g_sunGazeDelay20b76d0;  // data at 0x20b76d0

// Scales a vector to unit length; one that is too short becomes zero.
inline float Unitize(NiPoint3& a_point)
{
    float length = sqrtf(a_point.x * a_point.x + a_point.y * a_point.y + a_point.z * a_point.z);
    if (length > 1e-06f) {
        const float inverse = 1.0f / length;
        a_point.x *= inverse;
        a_point.y *= inverse;
        a_point.z *= inverse;
    } else {
        a_point.x = 0.0f;
        a_point.y = 0.0f;
        a_point.z = 0.0f;
        length = 0.0f;
    }
    return length;
}

// Looks again whether a guard fights the player.
inline void PlayerCharacter::UpdateBeingChased()
{
    g_player3230778->isBeingChased = false;
    ActorHandleList attackers;
    if (g_combatManager3254a78->CollectMembers(g_player3230778, attackers)) {
        for (std::uint32_t i = 0; i < attackers.QSize(); ++i) {
            ActorRefPtr attacker(attackers[i]);
            if (attacker && attacker->IsGuard()) {
                g_player3230778->isBeingChased = true;
                break;
            }
        }
    }
}

// Counts down while the player looks into the sun, and then blinds him.
inline void PlayerCharacter::UpdateSunGaze(float a_time)
{
    Sky* const sky = g_tes32303b8->sky;
    if (!sky || sky->mode != Sky::Mode::kFull) {
        return;
    }
    Sun* const sun = sky->sun;
    if (sun && sky->IsSunVisible() && sun->glareScale >= 1.0f) {
        NiPoint3 direction(0.0f, 0.0f, 0.0f);
        sun->GetSunPositionData(&direction);
        Unitize(direction);

        const PlayerCharacter* const player = g_player3230778;
        NiMatrix3                    rotation;
        rotation.SetEulerAnglesZXY(player->GetHeading(), player->GetRotationX(), 0.0f);
        const float dot = rotation.entry[0][1] * direction.x + rotation.entry[1][1] * direction.y + rotation.entry[2][1] * direction.z;
        if (dot > g_sunGazeDot20b76e8.GetFloat()) {
            if (!isSungazing) {
                sunGazeTimer = g_sunGazeDelay20b76d0.GetFloat();
                isSungazing = true;
            } else if (sunGazeTimer > 0.0f) {
                sunGazeTimer -= a_time;
                if (sunGazeTimer <= 0.0f) {
                    sunGazeImageModifierSpace->Apply(1.0f, nullptr);
                    sunGazeTimer = 0.0f;
                }
            }
            return;
        }
    }
    isSungazing = false;
    sunGazeTimer = 0.0f;
}

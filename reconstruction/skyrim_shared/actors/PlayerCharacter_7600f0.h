// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; the public Fallout 4 sibling decompilation; CrashLogger names through merged units).
// Code origin: written from the pinned image listing; the order of the steps was read from the sibling function named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_d_f4.cpp:434 (PlayerCharacter::UpdateWhenAIControlledOrDead and the two setters at :383 and :396)
// PlayerCharacter, Character, Actor, AIProcess, ActorState, TESCamera, PlayerCamera, Main: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views of what the function reads
// IMovementState, MessageBoxMenu: EXE_RTTI STANDIN; partial views
// TESFullName: EXE_RTTI STANDIN
// BSGamerProfileEvent, PositionPlayerEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; only named
// ActorState1, actorState1, actorState2, DoGetMovementSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeDataComponent, ClearDataComponent, CopyComponent, GetFullNameLength, GetFullName, fullName, a_rhs, quitGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, BaseFormComponent, NiNode, NiAVObject, TESObjectREFR, TESForm, MagicTarget, ActorValueOwner, IPostAnimationChannelUpdateFunctor, IMovementInterface, BSTEventSink, NiPointer, Setting: from the included headers, labelled there
// UpdateWhenAIControlledOrDead, SetAIControlledToPosition, SetAIControlledFromPosition, HandleFailedInteractionPackage, UpdateCamera, IsPackageDone, ClearRunOncePackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the actor is handed to IsPackageDone here, the merged skyrim/ai/ActorProcess_6e98f0.h has it without a parameter because its body does not read one
// g_fTimerForPlayerFurnitureEnter20aa380, g_fPlayerDeathReloadTime20a0548, g_sMiscPlayerDeadMessage20acc30, g_sMiscPlayerDeadLoadOption20acc48, g_sMiscPlayerDeadMenuOption20acc60: GUESS(low); the setting names are those of the sibling function, each with its address here
// KillSubtitles, AttachObjectToMultibounds, Process: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// sitSleepState, flyState, lifeState, GetSitSleepState, GetFlyState, GetLifeState, SIT_SLEEP_STATE, FLY_STATE, ACTOR_LIFE_STATE, kNormal, kIsSitting, kIsSleeping, kNone, kAlive, kDying, kDead, GetMount, currentProcess, DetachCharController, Update, a_delta, a_mount, a_set, a_callback, SetAvoidanceDisabled, boolBits, kEvpBuffered, playerFlags, PlayerFlags, a_actor, a_value, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// aiControlledToPos, aiControlledFromPos, aiControlledPackage, sleepSeconds, currentState, cameraStates, kPCTransition, resetGame, TESCameraState, TESPackage, SubtitleManager, BGSSaveLoadManager, ShadowSceneNode, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_ref, a_forceRoomTest, a_multipleRoomTest: GUESS(low); as in the merged skyrim_shared/world/TESObjectCELL_2d94b0.h
// StopInteractingQuick, GetPackageThatIsRunning: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim/ai/AIProcess_6f1bf0.h
// AttachObjectToList: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bsshader/ShadowSceneNode_Tls.cpp
// Function673b40, Function6d7850, Function7544b0, Function8f9710, Function624d50, Function625850: GUESS(low); as in the merged units that call them
// g_playerCamera31a5478, g_subtitleManager21a05b0, g_saveLoadManager3223e60, g_main3230530, g_shadowSceneNode20d68b0, g_flag3244d00, CreateMessage: GUESS(low); as in the merged units that use them
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:197 resembles ActorState::GetFlyState (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_f4.cpp:902 resembles ActorState::GetLifeState (not opened while drafting; nothing was adapted from it; CC0-1.0)
// kAIControlled, movement: GUESS(low); as in the merged skyrim_shared/actors/PlayerCharacter_73f670.h
// g_reloadTimer20b746c, SlotXX, Slot11, UpdateAvoidance, unkXX members, a_controlled, a_quick, a_flag, a_flags, a_secondary, a_text, a_unk3, a_type, a_unk5, a_button, CameraState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bsmain/Setting_116fda0.h"
#include "declarations/NiNode.h"
#include "skyrim/ai/movement/IMovementInterface.h"
#include "skyrim_shared/actors/ActorValueOwner_675110.h"
#include "skyrim_shared/actors/IPostAnimationChannelUpdateFunctor_73c5c0.h"
#include "skyrim_shared/actors/MagicTarget_73c5c0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/refs/TESObjectREFR_2e6f30.h"

class Actor;
class BSTransformDeltaEvent;
class TESCameraState;
class bhkCharacterMoveFinishEvent;
struct BSGamerProfileEvent;
struct PositionPlayerEvent;

// The int underlying type is a guess, as in the merged skyrim/controls/WeaponRightSwingHandler.h; CommonLibSSE-NG declares std::uint32_t.
enum class SIT_SLEEP_STATE : int
{
    kNormal = 0,
    kIsSitting = 3,
    kIsSleeping = 7
};

enum class FLY_STATE : std::uint32_t
{
    kNone = 0
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kAlive = 0,
    kDying = 1,
    kDead = 2
};

// The name of a form.
class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char*   GetFullName() const;              // 05

    BSFixedString fullName;  // 08
};

// Partial view: only the method called here is declared.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    void AttachObjectToMultibounds(TESObjectREFR* a_ref, bool a_forceRoomTest, bool a_multipleRoomTest);  // callee at 0x2ca230
};

// What keeps an actor busy. Partial view without its members.
class AIProcess
{
public:
    bool        IsPackageDone(Actor* a_actor);        // callee at 0x6e98f0
    TESPackage* GetPackageThatIsRunning();            // callee at 0x6e9a80
    void        ClearRunOncePackage(Actor* a_actor);  // callee at 0x722000
};

// What moves: where it is and how it goes there.
struct IMovementState : public IMovementInterface
{
    virtual void Slot01() const;  // 01
    virtual void Slot02() const;  // 02
    virtual void Slot03() const;  // 03
    virtual void Slot04() const;  // 04
    virtual float DoGetMovementSpeed() const;  // 05
    virtual void Slot06() const;  // 06
    virtual void Slot07() const;  // 07
    virtual void Slot08() const;  // 08
    virtual void Slot09() const;  // 09
    virtual void Slot0A() const;  // 0A
    virtual void Slot0B() const;  // 0B
    virtual void Slot0C() const;  // 0C
    virtual void Slot0D() const;  // 0D
    virtual void Slot0E() const;  // 0E
    virtual void Slot0F() const;  // 0F
    virtual void Slot10() const;  // 10
    virtual std::uint32_t Slot11() const;  // 11
    virtual void Slot12() const;  // 12
    virtual void Slot13() const;  // 13
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    struct ActorState1
    {
        std::uint32_t unk00 : 14;         // 0:00
        std::uint32_t sitSleepState : 4;  // 0:14
        std::uint32_t flyState : 3;       // 0:18
        std::uint32_t lifeState : 4;      // 0:21
        std::uint32_t unk25 : 7;          // 0:25
    };

    SIT_SLEEP_STATE  GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(actorState1.sitSleepState); }
    FLY_STATE        GetFlyState() const { return static_cast<FLY_STATE>(actorState1.flyState); }
    ACTOR_LIFE_STATE GetLifeState() const { return static_cast<ACTOR_LIFE_STATE>(actorState1.lifeState); }

    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// A person or creature. Partial view: the slots after A7 and most members are left out.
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
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SetAvoidanceDisabled(bool a_set);  // A5
    virtual void SlotA6();  // A6
    virtual void DetachCharController();  // A7

    bool GetMount(NiPointer<Actor>& a_mount);      // callee at 0x6d32c0
    bool Function673b40();                         // callee at 0x673b40
    void Process(float a_delta);                   // callee at 0x679d50
    void Update(float a_delta);                    // callee at 0x67a7e0
    void StopInteractingQuick(bool a_quick);       // callee at 0x6d2a40
    void HandleFailedInteractionPackage();         // callee at 0x6d3ad0
    void Function6d7850(float a_value);            // callee at 0x6d7850

    static constexpr std::uint32_t kEvpBuffered = 1u << 16;  // in boolBits

    std::uint32_t boolBits;        // 0E8
    std::uint32_t unk0EC[3];       // 0EC
    AIProcess*    currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
};

// The single bits of the player. Partial view: only the third byte has names.
struct PlayerFlags
{
    static constexpr std::uint8_t kAIControlled = 0x0E;  // the three named bits of the third byte

    std::uint8_t unk00;  // 0
    std::uint8_t unk01;  // 1
    union
    {
        struct
        {
            bool unk2_0 : 1;               // 2:0
            bool aiControlledToPos : 1;    // 2:1
            bool aiControlledFromPos : 1;  // 2:2
            bool aiControlledPackage : 1;  // 2:3
        };
        std::uint8_t movement;  // 2: the bits of 2:0 to 2:7 as one byte
    };
};

// The player. Partial view: the event bases after the first base stand among the unnamed bytes.
class PlayerCharacter : public Character
{
public:
    void UpdateWhenAIControlledOrDead(float a_delta);  // compared: 0x7600f0
    void UpdateCamera();                               // callee at 0x7468b0

    static void Function7544b0(std::uint8_t a_button);  // callee at 0x7544b0

    // He avoids others only while the game moves him.
    void UpdateAvoidance()
    {
        if (playerFlags.movement & PlayerFlags::kAIControlled) {
            SetAvoidanceDisabled(false);
        } else {
            SetAvoidanceDisabled(true);
        }
    }

    // Notes whether the game moves the player to a place; its own copy is the merged PlayerCharacter_756ba0.cpp.
    void SetAIControlledToPosition(bool a_controlled)
    {
        if (a_controlled) {
            boolBits &= ~kEvpBuffered;
        }
        playerFlags.aiControlledToPos = a_controlled;
        UpdateAvoidance();
    }

    // The same for the way back from that place; its own copy is the merged PlayerCharacter_756c10.cpp.
    void SetAIControlledFromPosition(bool a_controlled)
    {
        playerFlags.aiControlledFromPos = a_controlled;
        if (a_controlled) {
            boolBits &= ~kEvpBuffered;
        }
        UpdateAvoidance();
    }

    std::uint8_t  unk100[0x7F4];  // 100
    std::uint32_t sleepSeconds;   // 8F4
    std::uint8_t  unk8F8[0x2F0];  // 8F8
    PlayerFlags   playerFlags;    // BE8
};
static_assert(offsetof(PlayerCharacter, sleepSeconds) == 0x8F4, "PlayerCharacter::sleepSeconds offset");
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");

// Partial view.
class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    std::uint64_t   unk08[4];      // 08
    TESCameraState* currentState;  // 28
    std::uint64_t   unk30;         // 30
};

// Partial view.
class PlayerCamera : public TESCamera
{
public:
    enum CameraState : std::uint32_t
    {
        kPCTransition = 6,
        kTotal = 13
    };

    void Function8f9710(bool a_flag);  // callee at 0x8f9710

    std::uint64_t   unk38[16];             // 38
    TESCameraState* cameraStates[kTotal];  // B8
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");

class SubtitleManager
{
public:
    void KillSubtitles();  // callee at 0x984290
};

// Partial view without its bases.
class BGSSaveLoadManager
{
public:
    bool Function624d50();                       // callee at 0x624d50; tells whether there is a saved game to go back to
    void Function625850(std::uint32_t a_flags);  // callee at 0x625850
};

// Partial view.
class Main : public BSTEventSink<PositionPlayerEvent>, public BSTEventSink<BSGamerProfileEvent>
{
public:
    bool quitGame;   // 10
    bool resetGame;  // 11
};
static_assert(offsetof(Main, resetGame) == 0x11, "Main::resetGame offset");

// Partial view.
class ShadowSceneNode : public NiNode
{
public:
    void AttachObjectToList(NiAVObject* a_object, bool a_secondary);  // callee at 0x150e780
};

// Partial view without its base.
class MessageBoxMenu
{
public:
    // Shows a message with buttons; a null ends the list of their texts. False when the message is refused.
    static bool CreateMessage(const char* a_text, void (*a_callback)(std::uint8_t), bool a_unk3, std::uint32_t a_type, std::uint32_t a_unk5, const char* a_button, ...);  // callee at 0x9625f0
};

extern Setting             g_fTimerForPlayerFurnitureEnter20aa380;  // data at 0x20aa380
extern Setting             g_fPlayerDeathReloadTime20a0548;         // data at 0x20a0548
extern Setting             g_sMiscPlayerDeadMessage20acc30;         // data at 0x20acc30
extern Setting             g_sMiscPlayerDeadLoadOption20acc48;      // data at 0x20acc48
extern Setting             g_sMiscPlayerDeadMenuOption20acc60;      // data at 0x20acc60
extern float               g_reloadTimer20b746c;                    // data at 0x20b746c; below zero while it does not run
extern bool                g_flag3244d00;                           // data at 0x3244d00; set once the message about the death was shown
extern PlayerCamera*       g_playerCamera31a5478;                   // data at 0x31a5478
extern SubtitleManager*    g_subtitleManager21a05b0;                // data at 0x21a05b0
extern BGSSaveLoadManager* g_saveLoadManager3223e60;                // data at 0x3223e60
extern Main*               g_main3230530;                           // data at 0x3230530
extern ShadowSceneNode*    g_shadowSceneNode20d68b0;                // data at 0x20d68b0

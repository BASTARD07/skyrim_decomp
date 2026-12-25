// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units; sibling sources).
// Code origin: adapted from the sibling body cited below and corrected to the pinned image listing; the action record follows the merged skyrim_shared/actors/PlayerCharacter_5c2bf0.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::Jump from the sibling line below; the constructors of BGSActionData and TESActionData from the merged unit named above; BGSDefaultObjectManager::GetObject after the merged bsscript/Actor_a03a30.h; TestBit from the merged skyrim_shared/refs/TESObjectREFR.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_3_f5.cpp:159
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: BGSDefaultObjectManager::GetObject resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT) and powerof3/CommonLibSSE@654e55f include/RE/B/BGSDefaultObjectManager.h:476 (GPL-3.0); those bodies were not opened while drafting
// BSHandleRefObject, NiPointer: declared and labelled in skyrim_shared/refs/BSPointerHandleLookup.h
// Actor::Jump: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::GetControllingActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); other merged units call this callee GetMount, a name CrashLogger gives to 0x6d32c0
// Actor, TESObjectREFR, TESObjectREFR::GetScale, TESForm, PlayerCharacter, BGSAction, PlayerControls, BGSDefaultObjectManager, BGSDefaultObjectManager::GetSingleton, GetObject, objects, objectInit, currentProcess, boolFlags, AIProcess, bhkCharacterController, context, hkpCharacterContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSFixedString, ActionInput, ActionOutput, BGSActionData, TESActionData, Process, source, target, action, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, flags, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit named above
// AIProcess::GetCharacterController_14067BDF0: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCharacterController::Jump, bhkCharacterController::GetState, canJump, height, baseHeight, controller: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkpCharacterContext::Functionb97880, PlayerControls::Function7ae440, TESForm::Slot00, ActionInput::Slot01, ActionInput::Slot02, ActionInput::Slot03, BGSActionData::Slot04, a_index, a_second, a_unk20, a_source, a_action, a_target, a_out, a_height, a_object, unk000, unk00, unk08, unk20, unk24, unk14, unk2C, unk30, unk5C, unk100, kObjectCount, kActionType2, kControlMode, kState5, jumper, actionData, TestBit, a_flags, a_bit: GUESS(low)
// kActionJump, kGettingOnOffMountBit: GUESS(low); after the enumerators kActionJump and kGettingOnOffMount of CommonLibSSE-NG (MIT)
// g_player31df300, g_playerControls31a5698, g_jumpsBlocked20b6898, g_jumpHeight20a8960, g_state5JumpFactor20a8978: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* data;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSAction : public TESForm
{
};

// A placed reference; partial view.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    float GetScale() const;  // callee at 0x2e6f30

    std::uint64_t unk30[0x19];  // 030
};
static_assert(sizeof(TESObjectREFR) == 0xF8, "the part before Actor::currentProcess");

class hkpCharacterContext
{
public:
    std::int32_t Functionb97880() const;  // callee at 0xb97880
};

// Moves a character through the physics world; partial view.
class bhkCharacterController
{
public:
    // The state the character moves in.
    std::int32_t GetState() const { return context.Functionb97880(); }

    void Jump(float a_height);  // callee at 0x10645e0

    std::uint8_t        unk000[0x1E0];  // 000
    hkpCharacterContext context;        // 1E0
};
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "context offset");

class AIProcess
{
public:
    bhkCharacterController* GetCharacterController_14067BDF0();  // callee at 0x722110
};

// Tests one bit of a flag word taken by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kGettingOnOffMountBit = 3;

    void Jump();                                        // compared: 0x675110
    bool GetControllingActor(NiPointer<Actor>& a_out);  // callee at 0x6d3890

    AIProcess*    currentProcess;  // 0F8
    std::uint8_t  unk100[0x104];   // 100
    std::uint32_t boolFlags;       // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "boolFlags offset");

class PlayerCharacter : public Actor
{
};

class PlayerControls
{
public:
    bool Function7ae440(std::uint32_t a_object, std::uint32_t a_second);  // callee at 0x7ae440
};

// The forms the game looks up by a fixed number.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::uint32_t kObjectCount = 372;
    static constexpr std::uint32_t kActionJump = 56;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // The form with the given number, or null when it was never set.
    TESForm* GetObject(std::uint32_t a_index) { return objectInit[a_index] ? objects[a_index] : nullptr; }

    TESForm* objects[kObjectCount];     // 020
    bool     objectInit[kObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "objectInit offset");

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();                                                                                    // 00, callee at 0x1f3900
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0

    BSFixedString animEvent;        // 00
    BSFixedString targetAnimEvent;  // 08
    std::int32_t  result;           // 10
    std::uint32_t unk14;            // 14
    void*         sequence;         // 18
    const void*   animObjIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
    std::uint32_t unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Builds the input part and clears the flags.
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target),
        flags(0)
    {}
    // Nothing of its own to release; the bases clean up.
    ~BGSActionData() override {}
    virtual void Slot04();
    virtual bool Process();  // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Builds the action record through its base.
    TESActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_unk20, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, callee at 0x78db80
};

extern PlayerCharacter* g_player31df300;
extern PlayerControls*  g_playerControls31a5698;
extern bool             g_jumpsBlocked20b6898;   // guess: set while nobody may jump
extern float            g_jumpHeight20a8960;     // guess: the height of a jump at normal size
extern float            g_state5JumpFactor20a8978;  // guess: scales a jump made in movement state five

// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; the executable's run-time type information).
// Code origin: adapted from the cited sibling body; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_4_f2.cpp:119
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_3_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:327
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:697
// FirstPersonState::UpdateSittingRotation, BSClamp, arValue, aMin, aMax: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FirstPersonState, sittingRotation, PlayerCharacter, ActorState1, sitSleepState, GetSitSleepState, actorState1, SIT_SLEEP_STATE, kNormal, kIsSitting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ControlMap, ControlMap::enabledControls, ControlMap::IsLookingControlsEnabled, UserEvents, UserEvents::USER_EVENT_FLAG, UserEvents::kLooking: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls, PlayerControls::data, PlayerControlsData, moveInputVec, lookInputVec, NiPoint2, x, y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESGlobal, TESGlobal::value, kSittingAngleLimit, Setting, Setting::data, Setting::Data, Setting::Data::f, Setting::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function7517d0: GUESS(low); the name the merged unit skyrim_shared/actors/PlayerCharacter_69f950.h uses
// g_player3230778, g_controlMap31a5690, g_playerControls31a5698, g_secondsSinceLastFrame3275608: GUESS(low)
// Adapted bodies: BSClamp, after the cited sibling body.
// g_sittingReturnSpeed20ba048, g_sittingTurnSpeed20ba060, g_sittingMaxRotation20ba078, unk00, unk18, unk20, unk28, unk30: GUESS(low)
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// BGSDefaultObjectManager, BSTSingletonImplicit: EXE_RTTI; the class as in the merged skyrim_shared/forms/BGSApparatus_286e20.h
// BGSDefaultObjectManager::objects, BGSDefaultObjectManager::objectInit, BGSDefaultObjectManager::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::ObjectIfReady, kDefaultObjectSlots, slot, singleton: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view: the slots after the destructor are left out.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

template <class T>
struct BSTSingletonImplicit
{
};

class BGSDefaultObjectManager : public TESForm, public BSTSingletonImplicit<BGSDefaultObjectManager>
{
public:
    // The number of default object slots in this build.
    static constexpr std::uint32_t kDefaultObjectSlots = 0x174;

    BGSDefaultObjectManager();
    ~BGSDefaultObjectManager() override;

    // The manager is built the first time any thread asks for it.
    static BGSDefaultObjectManager* GetSingleton()
    {
        static BGSDefaultObjectManager singleton;
        return &singleton;
    }

    // A slot's object once the data files have filled it; nothing before.
    TESForm* ObjectIfReady(std::uint32_t slot) const { return objectInit[slot] ? objects[slot] : nullptr; }

    // 020
    TESForm* objects[kDefaultObjectSlots];
    // BC0
    bool objectInit[kDefaultObjectSlots];
};
static_assert(0xD38 == sizeof(BGSDefaultObjectManager), "size of the default object manager in the CrashLogger layout");

// Keeps a value between two bounds.
template <class T>
inline void BSClamp(T& arValue, T aMin, T aMax)
{
    if (arValue > aMax) {
        arValue = aMax;
    } else if (arValue < aMin) {
        arValue = aMin;
    }
}

// Partial view: a game setting that holds a float.
class Setting
{
public:
    union Data
    {
        float f;
    };

    std::uint64_t unk00;  // 00
    Data          data;   // 08
    const char*   name;   // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting g_sittingReturnSpeed20ba048;  // data at 0x20ba048
extern Setting g_sittingTurnSpeed20ba060;    // data at 0x20ba060
extern Setting g_sittingMaxRotation20ba078;  // data at 0x20ba078

extern float g_secondsSinceLastFrame3275608;  // data at 0x3275608

// Partial view: a global variable of the data files.
class TESGlobal : public TESForm
{
public:
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    float         value;  // 34
};
static_assert(offsetof(TESGlobal, value) == 0x34, "TESGlobal::value offset");

// The default object that holds the largest look angle while sitting.
constexpr std::uint32_t kSittingAngleLimit = 1;

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0,
    kIsSitting = 3
};

struct ActorState1
{
    std::uint32_t   unk00 : 14;
    SIT_SLEEP_STATE sitSleepState : 4;
    std::uint32_t   unk18 : 14;
};

// Partial view: the player.
class PlayerCharacter
{
public:
    bool Function7517d0() const;  // callee at 0x7517d0

    SIT_SLEEP_STATE GetSitSleepState() const { return actorState1.sitSleepState; }

    std::uint8_t unk00[0xC8];  // 00
    ActorState1  actorState1;  // C8
};
static_assert(offsetof(PlayerCharacter, actorState1) == 0xC8, "PlayerCharacter::actorState1 offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// Partial view: the groups of controls that can be switched off.
struct UserEvents
{
    enum USER_EVENT_FLAG : std::uint32_t
    {
        kLooking = 1 << 1
    };
};

// Partial view: which groups of controls the player may use.
class ControlMap
{
public:
    // Whether the player may look around.
    bool IsLookingControlsEnabled() const { return (enabledControls & UserEvents::kLooking) != 0; }

    std::uint8_t  unk00[0x120];     // 000
    std::uint32_t enabledControls;  // 120
};
static_assert(offsetof(ControlMap, enabledControls) == 0x120, "ControlMap::enabledControls offset");

extern ControlMap* g_controlMap31a5690;  // data at 0x31a5690

struct NiPoint2
{
    float x;  // 0
    float y;  // 4
};

// Partial view: the movement and look input of this frame.
struct PlayerControlsData
{
    NiPoint2 moveInputVec;  // 00
    NiPoint2 lookInputVec;  // 08
};

// Partial view: the player's control handler.
class PlayerControls
{
public:
    std::uint8_t       unk00[0x24];  // 00
    PlayerControlsData data;         // 24
};
static_assert(offsetof(PlayerControls, data) == 0x24, "PlayerControls::data offset");

extern PlayerControls* g_playerControls31a5698;  // data at 0x31a5698

// Partial view: the camera state of the first person view.
class FirstPersonState
{
public:
    void UpdateSittingRotation();  // compared: 0x8f57c0

    std::uint8_t unk00[0x68];      // 00
    float        sittingRotation;  // 68
};
static_assert(offsetof(FirstPersonState, sittingRotation) == 0x68, "FirstPersonState::sittingRotation offset");

// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_b_f4.cpp:167
// PlayerCamera::StartFurnitureMode, FurnitureCameraState::bPathTo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, ActorHandle, PlayerCamera, PlayerCamera::cameraTarget, PlayerCamera::cameraStates, PlayerCamera::allowAutoVanityMode, TESCamera, TESCamera::SetState, a_state, TESCamera::currentState, TESCameraState, TESCameraState::id, CameraState, kFirstPerson, kFurniture, kAnimated, kThirdPerson, ThirdPersonState, PlayerInputHandler, PlayerInputHandler::inputEventHandlingEnabled, PlayerControls, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this function uses is declared
// PlayerCamera::HasFurnitureCameraStateNowOrQueued, PlayerCamera::SetCameraState: CRASHLOGGER_PDB(59818@2026.10.24)
// FurnitureCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged unit FurnitureCameraState_8f69b0.h has the members this view leaves unnamed
// TESFurniture, TESFurniture::entryPointDataArray, TESFurniture::workBenchData, TESObjectACTI, TESObjectACTI::soundLoop, TESObjectACTI::soundActivate, TESObjectACTI::waterForm, TESObjectACTI::flags, WorkBenchData, WorkBenchData::benchType, WorkBenchData::usesSkill, BGSKeywordForm, BGSKeywordForm::HasKeyword, a_keyword, BGSKeywordForm::keywords, BGSKeywordForm::numKeywords, BGSKeyword, TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, NiNPShortPoint3, x, y, z, BOUND_DATA, boundMin, boundMax, boundData, TESBoundAnimObject, TESFullName, fullName, TESModelTextureSwap, model, textures, addons, numTextures, numAddons, alternateTextures, numAlternateTextures, BGSDestructibleObjectForm, BGSDestructibleObjectForm::data, DestructibleObjectData, BGSOpenCloseForm, BGSSoundDescriptorForm, TESWaterForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kKeywordFurnitureForces1stPerson, kKeywordFurnitureForces3rdPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); numbers in its list of default objects
// GetDefaultObject, a_index: GUESS(low); as in the merged unit skyrim_shared/actors/Actor_6d6520.h
// gTargetHandle3230774, PlayerCamera::Function8fb750: GUESS(low); as in the merged unit PlayerCamera_8f8d80.h
// g_player3230778, PlayerCharacter::CallPlayer748d10, a_flag: GUESS(low); as in the merged unit FirstPersonState_8f46d0.h
// g_playerControls31a5698: GUESS(low); as in the merged unit ThirdPersonState_8fd4e0.h
// PlayerControls::Function7af580, a_handler, FurnitureCameraState::Function8f69b0, a_furniture, a_id, unk*, Unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;

using ActorHandle = BSPointerHandle<Actor>;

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

class BGSKeyword : public TESForm
{
};

class BGSSoundDescriptorForm;
class TESWaterForm;

constexpr std::int32_t kKeywordFurnitureForces1stPerson = 180;
constexpr std::int32_t kKeywordFurnitureForces3rdPerson = 181;

TESForm* GetDefaultObject(std::int32_t a_index);  // callee at 0x154440

class NiNPShortPoint3
{
public:
    std::int16_t x;  // 00
    std::int16_t y;  // 02
    std::int16_t z;  // 04
};

// The box around an object.
struct BOUND_DATA
{
    NiNPShortPoint3 boundMin;  // 00
    NiNPShortPoint3 boundMax;  // 06
};

class TESBoundAnimObject : public TESForm
{
public:
    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    const char* fullName;  // 08
};

class TESModelTextureSwap
{
public:
    virtual ~TESModelTextureSwap();  // 00

    const char*    model;                 // 08
    void*          textures;              // 10
    std::uint32_t* addons;                // 18
    std::uint16_t  numTextures;           // 20
    std::uint16_t  numAddons;             // 22
    std::uint32_t  unk24;                 // 24
    void*          alternateTextures;     // 28
    std::uint32_t  numAlternateTextures;  // 30
    std::uint32_t  unk34;                 // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

struct DestructibleObjectData;

class BGSDestructibleObjectForm
{
public:
    virtual ~BGSDestructibleObjectForm();  // 00

    DestructibleObjectData* data;  // 08
};

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();  // 00
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();                                      // 00
    virtual void Unk01();                                           // 01
    virtual void Unk02();                                           // 02
    virtual void Unk03();                                           // 03
    virtual bool HasKeyword(const BGSKeyword* a_keyword) const;  // 04

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t unk14;        // 14
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

class TESObjectACTI :
    public TESBoundAnimObject,         // 00
    public TESFullName,                // 30
    public TESModelTextureSwap,        // 40
    public BGSDestructibleObjectForm,  // 78
    public BGSOpenCloseForm,           // 88
    public BGSKeywordForm              // 90
{
public:
    BGSSoundDescriptorForm* soundLoop;      // A8
    BGSSoundDescriptorForm* soundActivate;  // B0
    TESWaterForm*           waterForm;      // B8
    std::uint16_t           flags;          // C0
    std::uint16_t           unkC2;          // C2
    std::uint32_t           unkC4;          // C4
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

class TESFurniture : public TESObjectACTI
{
public:
    struct WorkBenchData
    {
        std::uint8_t benchType;  // 00
        std::uint8_t usesSkill;  // 01
    };

    std::uint64_t entryPointDataArray[3];  // C8
    WorkBenchData workBenchData;           // E0
};
static_assert(offsetof(TESFurniture, workBenchData) == 0xE0, "TESFurniture::workBenchData offset");

enum CameraState : std::uint32_t
{
    kFirstPerson = 0,
    kFurniture = 5,
    kAnimated = 8,
    kThirdPerson = 9
};

class TESCamera;

class TESCameraState
{
public:
    virtual ~TESCameraState();  // 00

    std::uint32_t unk08;   // 08
    std::uint32_t unk0C;   // 0C
    TESCamera*    unk10;   // 10
    CameraState   id;      // 18
    std::uint32_t unk1C;   // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();  // 00

    bool inputEventHandlingEnabled;  // 08
};

// Partial view.
class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
};

// Partial view: the members between are in the merged unit named above.
class FurnitureCameraState : public TESCameraState
{
public:
    void Function8f69b0(const TESFurniture* a_furniture);  // callee at 0x8f69b0

    float unk20[7];  // 20
    bool  bPathTo;   // 3C
};
static_assert(offsetof(FurnitureCameraState, bPathTo) == 0x3C, "FurnitureCameraState::bPathTo offset");

class PlayerControls
{
public:
    void Function7af580(PlayerInputHandler* a_handler);  // callee at 0x7af580
};

class PlayerCharacter
{
public:
    void CallPlayer748d10(bool a_flag);  // callee at 0x748d10
};

extern PlayerControls*  g_playerControls31a5698;
extern PlayerCharacter* g_player3230778;
extern std::uint32_t    gTargetHandle3230774;

class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    void SetState(TESCameraState* a_state);  // callee at 0x558f90

    std::uint64_t   unk08[4];      // 08
    TESCameraState* currentState;  // 28
    std::uint64_t   unk30;         // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class PlayerCamera : public TESCamera
{
public:
    void StartFurnitureMode(const TESFurniture* a_furniture);  // compared: 0x8f95b0

    bool            HasFurnitureCameraStateNowOrQueued() const;  // callee at 0x8f9500
    TESCameraState* SetCameraState(CameraState a_id);            // callee at 0x8fc920
    void            Function8fb750();                            // callee at 0x8fb750

    std::uint32_t   unk38;                // 038
    ActorHandle     cameraTarget;         // 03C
    std::uint64_t   unk40[15];            // 040
    TESCameraState* cameraStates[13];     // 0B8
    std::uint64_t   unk120[8];            // 120
    bool            allowAutoVanityMode;  // 160
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");
static_assert(offsetof(PlayerCamera, allowAutoVanityMode) == 0x160, "PlayerCamera::allowAutoVanityMode offset");

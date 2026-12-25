// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; CrashLogger PDB layout; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, then adapted from it (the point asks for a percentage); names from it are labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgscamerashot.cpp:330 (BGSCameraShot::GetTargetPos)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_5_f2.cpp:91 (the later form of BGSCameraShot::GetTargetPos)
// BGSCameraShot, BGSCameraShot::data, CAMERA_SHOT_DATA, CAMERA_SHOT_DATA::targetPercentBetweenActors, VATS, VATSMode, VATS_MODE, kNone, kKillCam, PlayerCamera, PlayerCamera::cameraTarget, PlayerCamera::rigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, without the bases
// BGSCameraShot::targetNode, BGSCameraShot::cameraNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSCameraShot::hasRotationKeys: GUESS(low); named and typed as in the merged BGSCameraShot_318f20.h
// g_zeroPoint331c458: GUESS(low); named as in the merged bsaudio/SoundInfo_e3ae0.h
// PlayerCamera::UpdateCameraRigidBodyPos: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCamera::Function8f9310: GUESS(low); named as in PlayerCamera_8f8c70.h
// BGSCameraShot::GetTargetPos, VATSLocation::VATS_GetTargetPercentagePos (VATS::GetTargetPercentagePos here): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// g_vats31a5720, g_playerCamera31a5478: GUESS(low); named as in ActorUpdater_7839c0.h and BGSSaveLoadManager_6231f0.h
// a_percentage, a_x, a_y, a_z, VATS::unk00, PlayerCamera::unk000, PlayerCamera::unk040, BGSCameraShot::unk00, BGSCameraShot::unk84, BGSCameraShot::unk98, CAMERA_SHOT_DATA::unk00, CAMERA_SHOT_DATA::unk28: GUESS(low)
// BGSCameraShot::unkA8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiObject_eeae90.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"
#include "../../skyrim_shared/refs/BSHandleRefObject_21a4280.h"

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

class Actor;

enum class VATS_MODE : std::uint32_t
{
    kNone = 0,
    kKillCam = 4
};

// Partial view: only the mode and the call the units use are named.
class VATS
{
public:
    // The point at a percentage of the way between the two actors.
    NiPoint3 GetTargetPercentagePos(float a_percentage);  // callee at 0x808490

    std::uint8_t unk00[0x20];  // 00
    VATS_MODE    VATSMode;     // 20
};
static_assert(offsetof(VATS, VATSMode) == 0x20, "VATS::VATSMode offset");

extern VATS* g_vats31a5720;  // data at 0x31a5720

// Partial view: the base classes are part of unk000.
class PlayerCamera
{
public:
    void UpdateCameraRigidBodyPos();                       // 0x8fb0c0
    void Function8f9310(float a_x, float a_y, float a_z);  // callee at 0x8f9310

    std::uint8_t            unk000[0x3C];  // 000
    BSPointerHandle<Actor>  cameraTarget;  // 03C
    std::uint8_t            unk040[0xE8];  // 040
    NiPointer<bhkRigidBody> rigidBody;     // 128
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera::cameraTarget offset");
static_assert(offsetof(PlayerCamera, rigidBody) == 0x128, "PlayerCamera::rigidBody offset");

extern PlayerCamera* g_playerCamera31a5478;  // data at 0x31a5478

struct CAMERA_SHOT_DATA
{
    std::uint8_t unk00[0x24];                 // 00
    float        targetPercentBetweenActors;  // 24
    float        unk28;                       // 28
};
static_assert(sizeof(CAMERA_SHOT_DATA) == 0x2C, "CAMERA_SHOT_DATA size");

class BGSCameraShot
{
public:
    NiPoint3 GetTargetPos();  // compared: 0x319f60

    std::uint8_t     unk00[0x58];      // 00
    CAMERA_SHOT_DATA data;             // 58
    std::uint8_t     unk84[0xC];       // 84
    NiAVObject*      targetNode;       // 90
    std::uint8_t     unk98[0x8];       // 98
    NiAVObject*      cameraNode;       // A0
    std::uint8_t     unkA8[0x8];       // A8
    std::int8_t      hasRotationKeys;  // B0
};
static_assert(offsetof(BGSCameraShot, targetNode) == 0x90, "BGSCameraShot::targetNode offset");
static_assert(offsetof(BGSCameraShot, cameraNode) == 0xA0, "BGSCameraShot::cameraNode offset");
static_assert(offsetof(BGSCameraShot, hasRotationKeys) == 0xB0, "BGSCameraShot::hasRotationKeys offset");

// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; CrashLogger PDB layout; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, then adapted from it (the point asks for a percentage); names from it are labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgscamerashot.cpp:330 (BGSCameraShot::GetTargetPos)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_5_f2.cpp:91 (the later form of BGSCameraShot::GetTargetPos)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:53 (the copy constructor and operator= of NiPoint3)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator=)
// BGSCameraShot, BGSCameraShot::data, CAMERA_SHOT_DATA, CAMERA_SHOT_DATA::targetPercentBetweenActors, NiPoint3, x, y, z, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiAVObject, NiAVObject::local, NiAVObject::world, VATS, PlayerCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, without the bases
// BGSCameraShot::targetNode, BGSCameraShot::cameraNode: CRASHLOGGER_PDB(59818@2026.10.24)
// NiMatrix3::ToEulerAnglesXYZ, a_x, a_y, a_z: SYMBOLS(tesv-2013-map); declared in gamebryo/nimain/NiMatrix3_eddc30.h
// BGSCameraShot::hasRotationKeys: GUESS(low); named and typed as in the merged BGSCameraShot_318f20.h
// g_zeroPoint331c458: GUESS(low); named as in the merged bsaudio/SoundInfo_e3ae0.h
// PlayerCamera::Function8f9310: GUESS(low); named as in PlayerCamera_8f8c70.h
// BGSCameraShot::GetTargetPos, VATSLocation::VATS_GetTargetPercentagePos (VATS::GetTargetPercentagePos here): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// g_vats31a5720, g_playerCamera31a5478: GUESS(low); named as in ActorUpdater_7839c0.h and BGSSaveLoadManager_6231f0.h
// a_percentage, BGSCameraShot::unk00, BGSCameraShot::unk84, BGSCameraShot::unk98, CAMERA_SHOT_DATA::unk00, CAMERA_SHOT_DATA::unk28, NiAVObject::unk00: GUESS(low)
// BGSCameraShot::unkA8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiMatrix3_eddc30.h"

class NiPoint3
{
public:
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
    // Copies the three parts one by one.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

class NiTransform
{
public:
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiAVObject
{
public:
    std::uint8_t unk00[0x48];  // 00
    NiTransform  local;        // 48
    NiTransform  world;        // 7C
};
static_assert(offsetof(NiAVObject, world.translate) == 0xA0, "NiAVObject::world translation offset");

class VATS
{
public:
    // The point at a percentage of the way between the two actors.
    NiPoint3 GetTargetPercentagePos(float a_percentage);  // callee at 0x808490
};
extern VATS* g_vats31a5720;  // data at 0x31a5720

class PlayerCamera
{
public:
    void Function8f9310(float a_x, float a_y, float a_z);  // callee at 0x8f9310
};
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

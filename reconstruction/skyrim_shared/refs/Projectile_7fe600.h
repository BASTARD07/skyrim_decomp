// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, GetPowerSpeedMult, GetWeaponSpeedMult, linearVelocity, shooter, speedMult, BGSProjectile, BGSProjectileData, speed: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the speed is at 0x88 in the base form
// GetLinearVelocity, a_velocity, OBJ_REFR, objectReference, angle, location, TESForm, TESObjectREFR, ObjectRefHandle, Actor, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the actor types need only the reference base
// VATS, VATS_MODE, kKillCam, VATSMode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/ai/ActorProcess_7277f0.h
// ObjectRefPtr, SetLaunchVelocity7fe600, g_vats31a5720, g_actor31df300, g_player3230778: GUESS(low); the globals named as in other merged units
// NiPoint3: from gamebryo/nimain/NiTransform_73c5c0.h, labelled there; BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandle_194880.h, labelled there
// GetShooter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the accessor is in skyrim_shared/refs/Projectile_7e1e60.h, credited there
#pragma once

#include "Projectile_7e1e60.h"
#include "Projectile_7ff6a0.h"

#include <cstddef>
#include <cstdint>

class Actor : public TESObjectREFR
{
};

class PlayerCharacter : public Actor
{
};

using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class VATS
{
public:
    enum VATS_MODE : std::uint32_t
    {
        kKillCam = 4
    };

    std::uint64_t unk00[4];  // 00
    VATS_MODE     VATSMode;  // 20
};
static_assert(offsetof(VATS, VATSMode) == 0x20, "VATS::VATSMode offset");

extern VATS*            g_vats31a5720;    // data at 0x31a5720
extern Actor*           g_actor31df300;   // data at 0x31df300, the player's actor
extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7fe600 Projectile::Function7fe600
#include "Projectile_7fe600.h"

// Sets the projectile's velocity from its angles and its speed; a shot of the player outside the kill camera also takes over the player's own movement on the ground plane.
void Projectile::Function7fe600()
{
    const float baseSpeed = static_cast<BGSProjectile*>(data.objectReference)->data.speed;
    const float speed = baseSpeed * GetPowerSpeedMult() * GetWeaponSpeedMult() * speedMult;

    // Up is a negative pitch.
    const float pitch = -data.angle.x;
    const float pitchSine = std::sin(pitch);
    const float pitchCosine = std::cos(pitch);

    // How far the shot moves: on the ground, which the heading shares out below, and in height.
    const NiPoint3 length(pitchCosine * speed, pitchCosine * speed, pitchSine * speed);

    const float headingSine = std::sin(data.angle.z);
    const float headingCosine = std::cos(data.angle.z);
    linearVelocity.x = length.x * headingSine;
    linearVelocity.y = length.y * headingCosine;
    linearVelocity.z = length.z;

    const ObjectRefHandlePtr owner(GetShooter());
    const TESObjectREFR* const shooterReference = owner.get();
    if (shooterReference && shooterReference == g_actor31df300 && g_vats31a5720->VATSMode != VATS::VATS_MODE::kKillCam) {
        NiPoint3 playerVelocity(0.0f, 0.0f, 0.0f);
        g_player3230778->GetLinearVelocity(playerVelocity);
        linearVelocity.x += playerVelocity.x;
        linearVelocity.y += playerVelocity.y;
    }
}

// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the angle helper is used as in the merged skyrim/camera/Exit_998970.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7fe600 Projectile::Function7fe600
#include "Projectile_7fe600.h"

// Sets the projectile's velocity from its angles and its speed; a shot of the player outside the kill camera also takes over the player's own movement on the ground plane.
void Projectile::Function7fe600()
{
    const float baseSpeed = static_cast<BGSProjectile*>(data.objectReference)->data.speed;
    const float speed = baseSpeed * GetPowerSpeedMult() * GetWeaponSpeedMult() * speedMult;

    // The pitch, up being negative; the helper is used as in the merged PickPosition_94e3d0.cpp.
    const __m128 pitch = _mm_set_ss(-data.angle.x);
    // guess: both results, the sine and the cosine, come back in one vector.
    const __m128 pitchSinCos = Function15a8050(_mm_cvtss_f32(pitch));
    // The sine is the first number of it.
    const float pitchSin = _mm_cvtss_f32(pitchSinCos);
    // The cosine is the second number of it.
    const float pitchCos = _mm_cvtss_f32(_mm_shuffle_ps(pitchSinCos, pitchSinCos, 1));

    // How far the shot moves along the ground, for both directions, and upwards.
    NiPoint3 length;
    length.x = pitchCos * speed;
    length.y = pitchCos * speed;
    length.z = pitchSin * speed;

    // The heading, in the same way.
    const __m128 heading = _mm_set_ss(data.angle.z);
    // guess: its sine and its cosine in one vector again.
    const __m128 headingSinCos = Function15a8050(_mm_cvtss_f32(heading));
    // The first number, the sine.
    const float headingSin = _mm_cvtss_f32(headingSinCos);
    // The second number, the cosine.
    const float headingCos = _mm_cvtss_f32(_mm_shuffle_ps(headingSinCos, headingSinCos, 1));
    linearVelocity.x = length.x * headingSin;
    linearVelocity.y = length.y * headingCos;
    linearVelocity.z = length.z;

    const ObjectRefHandlePtr owner(GetShooter());
    if (owner && owner.get() == g_actor31df300 && g_vats31a5720->VATSMode != VATS::VATS_MODE::kKillCam) {
        NiPoint3 playerVelocity;
        g_player3230778->GetLinearVelocity(playerVelocity);
        linearVelocity.x += playerVelocity.x;
        linearVelocity.y += playerVelocity.y;
    }
}

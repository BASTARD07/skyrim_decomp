// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x800160 Projectile::AimAtPoint
// Adapted bodies: AimAtPoint and the inline members it uses, from the cited f4_decomp file (CC0-1.0), the further bodies as the header lists them; operator- and Length also have the form of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 and :129 (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_2_f2.cpp:67
// kMaxPitch, kMaxTurn: GUESS(low); 89 degrees in radians and the turn limit of a projectile that falls
#include "Projectile_800160.h"

constexpr float kMaxPitch = 1.5533431f;
constexpr float kMaxTurn = 2.5f;

// Turns the projectile towards a point; one with gravity keeps its pitch and does not turn too far at once.
void Projectile::AimAtPoint(const NiPoint3& arTargetLocation)
{
    NiPoint3 direction = arTargetLocation - data.location;
    direction.Unitize();
    float fXAngle = data.angle.x;
    float fGravity = static_cast<BGSProjectile*>(data.objectReference)->GetGravity();
    if (fGravity == 0.0f) {
        fXAngle = -std::atan(direction.z / (1.0f - direction.z * direction.z));
    }
    float fZAngle = direction.GetPolarAngle();
    if (fGravity == 0.0f || std::fabs(fZAngle - data.angle.z) <= kMaxTurn) {
        Function2f0e20(fZAngle);
    }
    float fAngle;
    if (fXAngle < -kMaxPitch) {
        fAngle = -kMaxPitch;
    } else {
        fAngle = kMaxPitch;
        if (fXAngle <= kMaxPitch) {
            fAngle = fXAngle;
        }
    }
    SetRotationX(fAngle);
}

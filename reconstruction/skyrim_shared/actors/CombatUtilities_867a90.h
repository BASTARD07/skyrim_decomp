// Source exposure: mixed (sibling source; CrashLogger PDB names; community declarations; merged units of this project; run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; the arc angle step from a merged unit of this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatUtilities::ComputeProjectileTime and BGSProjectile::GetGravity, from the sibling lines below; CombatUtilities::ComputeProjectileArcAngle, from the merged skyrim_shared/actors/CombatUtilities_867700.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_f_f2.cpp:196 (ComputeProjectileTime), :158 (GetGravity)
// CombatUtilities, ComputeProjectileTime, GetGravity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CrashLogger gives the name ComputeProjectileTime to the last step at 0x867870
// ComputeProjectileArcAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProjectile: EXE_RTTI STANDIN; partial view
// BGSProjectileData, flags, gravity, data, IsGrenade: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view; the flags and the types beside them are read here as one word, as in the merged skyrim/ai/ActorProcess_6ffc40.h
// NiPoint3: from gamebryo/nimain/NiPoint3_2dfa60.h, Setting: from skyrim/ai/combat/Setting.h, labelled there; TESBoundObject, TESFullName, TESModel, BGSPreloadable, BGSDestructibleObjectForm: from skyrim_shared/forms/TESBoundObject_262530.h, labelled there
// g_highArcSpeedScaleSetting: GUESS(low); as in the merged skyrim/ai/ActorProcess_6ffc40.h
// g_worldGravity3254bc0: GUESS(low)
// a_distance, a_height, a_projectileSpeed, a_gravityAcceleration, a_highArc, speedSquared, scaledDistance, discriminant, kGrenadeBit, root, inverse, low, high, slope, kUnreachableAngle: GUESS(low); as in the merged CombatUtilities_867700
// a_projectile, a_start, a_target, a_speed, delta, distance, angle, kNoGravity: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../skyrim/ai/combat/Setting.h"
#include "../forms/TESBoundObject_262530.h"

// How a projectile behaves. Partial view.
struct BGSProjectileData
{
    std::uint32_t flags;    // 00, the projectile type starts at bit 16
    float         gravity;  // 04
};

class BGSProjectile :
    public TESBoundObject,            // 00
    public TESFullName,               // 30
    public TESModel,                  // 40
    public BGSPreloadable,            // 68
    public BGSDestructibleObjectForm  // 70
{
public:
    static constexpr std::uint32_t kGrenadeBit = 17;

    bool IsGrenade() const { return ((data.flags >> kGrenadeBit) & 1) != 0; }

    // A grenade always falls under the full pull.
    float GetGravity() const { return IsGrenade() ? 1.0f : data.gravity; }

    BGSProjectileData data;  // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

extern Setting g_highArcSpeedScaleSetting;  // data at 0x20a47e8
extern float   g_worldGravity3254bc0;       // data at 0x3254bc0, turns the pull of a projectile into an acceleration

class CombatUtilities
{
public:
    // The launch angle that reaches the given distance and height: of two, the steeper or the flatter one; without one, an eighth of a turn.
    static float ComputeProjectileArcAngle(float a_distance, float a_height, float a_projectileSpeed, float a_gravityAcceleration, bool a_highArc)  // the function at 0x867700
    {
        constexpr float kUnreachableAngle = 0.7853982f;

        const float speedSquared = a_projectileSpeed * a_projectileSpeed;
        const float scaledDistance = a_distance * a_gravityAcceleration;
        const float discriminant = speedSquared * speedSquared - (2.0f * a_height * speedSquared + scaledDistance * a_distance) * a_gravityAcceleration;
        if (discriminant > 0.0f) {
            const float root = std::sqrt(discriminant);
            const float inverse = 1.0f / scaledDistance;
            const float low = (speedSquared - root) * inverse;
            const float high = (root + speedSquared) * inverse;
            const float slope = a_highArc ? (high > low ? high : low) : (high < low ? high : low);
            return std::atan(slope);
        }
        return kUnreachableAngle;
    }

    static float ComputeProjectileTime(const BGSProjectile* a_projectile, const NiPoint3& a_start, const NiPoint3& a_target, bool a_highArc, float a_speed);  // compared: 0x867a90
};

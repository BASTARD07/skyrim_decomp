// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map; CrashLogger PDB names; the executable's run-time type information).
// hkbBehaviorGraph::GlobalTransitionData: CRASHLOGGER_PDB(59818@2026.10.24); conflicting name at 0x7ff6a0, the class here follows the run-time type information
// Code origin: declarations as labelled below; GetBaseProjectile, which casts the placed object, comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProjectile, BGSProjectileData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSProjectile::data, speed, coneSpread, collisionRadius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fMostCommonRadius1S, fMostCommonRadius2S, fMostCommonRadius3S, spPreCachedShape1S, spPreCachedShape2S, spPreCachedShape3S, spAtLargeCachedShapeS: SYMBOLS(fo4-pdb); as the comments of the sibling file cited in the .cpp give them
// GetBaseProjectile, unk*: GUESS(low)
// BGSDestructibleObjectForm, BGSPreloadable, bhkSphereShape, NiPointer, Projectile, Setting, TESBoundObject, TESFullName, TESModel: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/bhkSphereShape_7e1e60.h"
#include "../../bsmain/Setting_965d00.h"
#include "../forms/TESBoundObject_262530.h"
#include "Projectile_7e1e60.h"

// The radii that many projectiles have, and the shapes made for them.
extern Setting                   fMostCommonRadius1S;    // data at 0x20b9488
extern Setting                   fMostCommonRadius2S;    // data at 0x20b94a0
extern Setting                   fMostCommonRadius3S;    // data at 0x20b94b8
extern NiPointer<bhkSphereShape> spPreCachedShape1S;     // data at 0x3252988
extern NiPointer<bhkSphereShape> spPreCachedShape2S;     // data at 0x3252990
extern NiPointer<bhkSphereShape> spPreCachedShape3S;     // data at 0x3252998
extern NiPointer<bhkSphereShape> spAtLargeCachedShapeS;  // data at 0x32529a0

// Partial view of the settings of a kind of projectile.
struct BGSProjectileData
{
    std::uint32_t unk00[2];         // 00
    float         speed;            // 08
    std::uint32_t unk0C[23];        // 0C
    float         coneSpread;       // 68
    float         collisionRadius;  // 6C
};
static_assert(offsetof(BGSProjectileData, speed) == 0x08, "BGSProjectileData::speed offset");
static_assert(offsetof(BGSProjectileData, collisionRadius) == 0x6C, "BGSProjectileData::collisionRadius offset");

// Partial view of a kind of projectile.
class BGSProjectile :
    public TESBoundObject,            // 00
    public TESFullName,               // 30
    public TESModel,                  // 40
    public BGSPreloadable,            // 68
    public BGSDestructibleObjectForm  // 70
{
public:
    BGSProjectileData data;  // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

// Returns the base form that supplies the projectile settings.
inline BGSProjectile* Projectile::GetBaseProjectile() const
{
    return static_cast<BGSProjectile*>(data.objectReference);
}

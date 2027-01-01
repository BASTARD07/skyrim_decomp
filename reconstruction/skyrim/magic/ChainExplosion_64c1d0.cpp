// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x64c1d0 ChainExplosion::LaunchProjectile
// Adapted bodies: ChainExplosion::LaunchProjectile from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4.cpp:938 (CC0-1.0)
#include "ChainExplosion_64c1d0.h"

// Fires the next projectile at the current target; when it is a beam, the explosion listens for its impact and waits.
void ChainExplosion::LaunchProjectile()
{
    if (!pOriginalProjectileBase) {
        return;
    }

    const ActorHandlePtr     target(GetCurrentTarget());
    const ObjectRefHandlePtr owner(GetActorOwner());

    Projectile::LaunchData launchData;
    launchData.desiredTarget = target.get();
    launchData.origin = NextProjectileOrigin;
    launchData.projectileBase = pOriginalProjectileBase;

    const float gravityFactor =
        pOriginalProjectileBase->data.TestFlag(BGSProjectileData::kGrenadeBit) ? 1.0f : pOriginalProjectileBase->data.gravity;
    const NiPoint3 angles = GetAngleToProjectedTarget(NextProjectileOrigin, target.get(), pOriginalProjectileBase->GetSpeed(),
                                                      gravityFactor, LOS_LOCATION_FEET);
    launchData.angleX = angles.x;
    launchData.angleZ = angles.z;
    launchData.shooter = owner.get();

    TESObjectCELL* const cell = target.get() ? target->parentCell : owner.get() ? owner->parentCell : nullptr;
    launchData.parentCell = cell;
    launchData.spell = pSpell;
    launchData.castingSource = eCastingSource;
    launchData.chainShatter = true;
    launchData.useOrigin = true;
    launchData.autoAim = false;
    launchData.deferInitialization = true;
    launchData.power = fProjectilePower;

    const ProjectileHandle    handle = Projectile::Launch(launchData);
    const ProjectileHandlePtr projectile(handle);
    if (projectile.get() && projectile->IsBeamProjectile()) {
        hProjectile = handle;
        BeamProjectile* const beam = static_cast<BeamProjectile*>(projectile.get());
        beam->AddEventSink(this);
        beam->Function7f9e40();
        beam->flags |= Projectile::kFading;
        bWaiting = true;
        fTimer = 1.0f;
    }
}

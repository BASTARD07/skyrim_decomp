// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through TESForm.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7dfe20 BeamProjectile::BeamProjectile
// CI hash: 0x7dfe20 ??0BeamProjectile@@QEAA@PEBVBGSProjectile@@@Z
// Adapted bodies: none
#include "BeamProjectile_7dfe20.h"

// Constructs a beam projectile from its projectile data: first the base projectile, then the
// event source, then the complete object's vftables. The form type marks it a projectile and
// the trailing byte is copied from the projectile data.
BeamProjectile::BeamProjectile(const BGSProjectile* a_projectile)
    : Projectile(), BSTEventSource<BeamProjectileImpactEvent>()
{
    unk240 = a_projectile->unkA2;
    formType = static_cast<FormType>(0x42);
}

// Source exposure: mixed (the image's run-time type information; community declarations, sibling symbol-file names and CrashLogger PDB names through the included headers; the pinned image listing). Includes ConcreteExplosionFactory_64b120.h, labelled there
// Code origin: the constructor is adapted from the merged unit unmapped/support/ChainExplosion_64b370; everything else is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x64b120 ConcreteExplosionFactory<ChainExplosion, 1>::Create
// CI hash: 0x64b120 ?Create@?$ConcreteExplosionFactory@VChainExplosion@@$00@@UEAAPEAVExplosion@@AEBUExplosionData7e3470@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// g_chainExplosionScaleStep, cause, hit: GUESS(low)
// Adapted bodies: ChainExplosion::ChainExplosion, from unmapped/support/ChainExplosion_64b370.cpp
#include "ConcreteExplosionFactory_64b120.h"

// How much of its scale a chain explosion loses with each target. data at 0x20aaf28
extern const float g_chainExplosionScaleStep;

// Takes the source, the strength and the projectile over from the projectile that set it off, or starts with its own;
// an actor that was hit is the first target.
inline ChainExplosion::ChainExplosion(const ExplosionData7e3470& a_data) :
    Explosion(a_data),
    position{ a_data.position.x, a_data.position.y, a_data.position.z },  // NOTE: original copies the coordinates one by one
    target(nullptr),
    projectile(nullptr),
    unk188(a_data.unk28),
    castingSource(kNoSource),
    index(0),
    scale(1.0f),
    strength(1.0f),
    active(false)
{
    ExplosionCause* const cause = a_data.cause;
    const Projectile* const hit = cause ? cause->slots->asProjectile(cause) : nullptr;
    if (hit) {
        castingSource = hit->castingSource;
        strength = hit->range;
        projectile = hit->GetBaseObject();
    } else {
        castingSource = a_data.caster ? a_data.caster->GetCastingSource() : kNoSource;
        strength = 1.0f;  // NOTE: original sets it a second time to the value that it has
        projectile = a_data.definition->spawnProjectile;
    }

    if (a_data.target) {
        Function64c130(a_data.target->formType == FormType::ActorCharacter ? a_data.target : nullptr);
        scale -= g_chainExplosionScaleStep;
    }
}

// Builds a chain explosion from the data.
template <>
Explosion* ConcreteExplosionFactory<ChainExplosion, 1>::Create(const ExplosionData7e3470& a_explosionData)
{
    return new ChainExplosion(a_explosionData);
}

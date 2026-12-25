// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling destructors; members, offsets, order and calls corrected from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc9df0.cpp:1082
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:49602
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:9476
// 0x7f8e30 Projectile::~Projectile
// Adapted bodies: Projectile::~Projectile, from the cited sibling destructors (CC0-1.0); its helpers are listed in the header
#include "Projectile_7f8e30.h"

// Takes the projectile out of everything that still knows it, then lets go of what it holds.
Projectile::~Projectile()
{
    AutoMemContext context(kProjectileContext);

    delete unk150;
    unk150 = nullptr;
    {
        AutoMemContext phantomContext(kPhantomContext);
        unk0E8.reset();
    }
    Function17fcd0(nullptr, true);

    if (sndCountdown.IsValid()) {
        sndCountdown.Stop();
        if (sndCountdown.IsValid()) {
            sndCountdown.Functioncc9dd0();
        }
    }
    sndHandle.Stop();
    sndHandle.Functioncc9dd0();

    if (g_vats31a5720) {
        if (g_vats31a5720->firstProjectile == this) {
            g_vats31a5720->SetFirstProjectile(nullptr);
        }
        if (g_vats31a5720->lastProjectile == this) {
            g_vats31a5720->SetLastProjectile(nullptr);
        }
    }

    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> target{BSPointerHandle<TESObjectREFR>(desiredTarget)};
    if (TestFlag(kActiveInInventoryBit) && target) {
        Actor* const actor = target->AsActor();
        if (actor && actor->currentProcess) {
            actor->currentProcess->SetPlantedExplosive(false);
        }
        target->RemoveItem(data.objectReference, 1, ITEM_REMOVE_REASON::kRemove, nullptr, nullptr, nullptr, nullptr);
    }

    if (light) {
        g_shadowSceneNode20d68b0->RemoveLight(light.get());
        light.reset();
    }
    RemoveImpacts();
    if (!g_dataHandler219ded8->Function1c2280()) {
        g_combatManager3254a78->GetThreatMap()->RemoveThreat(this);
    }
    delete unk148;
    unk148 = nullptr;
    unk118.reset();
    actorCause.reset();
    TESObjectREFR::Predestroy();
}

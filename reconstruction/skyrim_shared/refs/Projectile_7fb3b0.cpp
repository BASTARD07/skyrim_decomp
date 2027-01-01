// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_d_f4.cpp:314
// 0x7fb3b0 Projectile::LoadGame
// Adapted bodies: Projectile::LoadGame from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_d_f4.cpp:314 (CC0-1.0)
// kProjectileContext, kNoReferenceVersion, context, causeID, hasEntry, impactCount, impact, savedSource: GUESS(low); the other names are labelled in the header
#include "Projectile_7fb3b0.h"

// The allocation context of projectiles.
constexpr std::uint32_t kProjectileContext = 0x6D;
// Saves before this version also hold the id of a reference after the casting source.
constexpr std::uint8_t kNoReferenceVersion = 11;

// Reads the projectile from a save.
void Projectile::LoadGame(BGSLoadFormBuffer* a_buf)
{
    AutoMemContext context(kProjectileContext);

    TESObjectREFR::LoadGame(a_buf);
    a_buf->LoadValue(flags);
    a_buf->LoadValue(power);
    a_buf->LoadValue(range);
    a_buf->LoadValue(speedMult);
    a_buf->LoadValue(livingTime);
    a_buf->LoadValue(weaponDamage);
    a_buf->LoadValue(transparency);
    a_buf->LoadValue(explosionTimer);
    a_buf->LoadValue(blinkTimer);

    weaponSource = LoadForm<TESObjectWEAP>(a_buf);
    ammoSource = LoadForm<TESAmmo>(a_buf);
    LoadReferenceHandle17a940(a_buf, &shooter);
    LoadReferenceHandle17a940(a_buf, &desiredTarget);
    a_buf->LoadDataEndian(&velocity, sizeof(velocity), sizeof(float));
    a_buf->LoadValue(distanceMoved);
    a_buf->LoadValue(unk1CC);
    LoadBlock637eb0(a_buf, &followOffset.rotate, sizeof(followOffset.rotate));
    a_buf->LoadDataEndian(&followOffset.translate, sizeof(followOffset.translate), sizeof(float));
    a_buf->LoadValue(followOffset.scale);
    a_buf->LoadValue(unk1B0);
    a_buf->LoadValue(unk1B4);

    std::int32_t causeID = -1;
    a_buf->LoadValue(causeID);
    actorCause = FreeFunction_441fb0(causeID);

    bool hasEntry = false;
    a_buf->LoadValue(hasEntry);
    if (hasEntry) {
        inventoryEntry = new InventoryEntryData();
        inventoryEntry->LoadGame(a_buf, nullptr);
        // an entry whose object no longer exists is of no use
        if (!inventoryEntry->object) {
            inventoryEntry->DestroyExtraLists();
            delete inventoryEntry;
            inventoryEntry = nullptr;
        }
    }

    const std::uint32_t impactCount = a_buf->Function637e10();
    for (std::uint32_t i = 0; i < impactCount; ++i) {
        ImpactData* impact = new ImpactData();
        impact->LoadGame(a_buf);
        // without its 3D the projectile has to go through the hit again
        if (!Get3D2()) {
            impact->processed = false;
        }
        impacts.AddTail(impact);
    }

    a_buf->LoadDataEndian(&linearVelocity, sizeof(linearVelocity), sizeof(float));
    explosion = LoadForm<BGSExplosion>(a_buf);
    a_buf->LoadValue(scale);
    spell = LoadForm<MagicItem>(a_buf);

    if (a_buf->GetVersion() < kNoReferenceVersion) {
        std::uint32_t savedSource;
        a_buf->LoadValue(savedSource);
        // the id has to be read to get past it; nothing keeps the reference any more
        LoadForm<TESObjectREFR>(a_buf);
        castingSource = savedSource;
    } else {
        a_buf->LoadValue(castingSource);
    }
}

// Source exposure: mixed (a Fallout 4 sibling source; community headers; the executable's run-time type information; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing: the physics library is an older one there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7e2e50 ConeProjectile::CheckEnvironment
// Adapted bodies: ConeProjectile::CheckEnvironment, from the file below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fa9170.cpp:240
// CheckEnvironment, hitLocation, hitNormal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// maxDistance, waterDistance, radius, nearWater, world, material, kEnvironmentLayers, start, waterHeight, pick, shooterHandle, shooterRef, actor, filter, length, way, collector, hit, output, collidable, difference, distance, collection, shapeKey: GUESS(low)
#include "ConeProjectile_7e2e50.h"

// The layers that count as something below the cone.
constexpr std::uint64_t kEnvironmentLayers = 0x22E06;

// Every now and then, looks for the ground or water below and shows what the cone does to it.
void ConeProjectile::CheckEnvironment(float a_delta)
{
    const float maxDistance = fConeProjectileEnvironmentDistance20a9df8.GetFloat();
    environmentTimer += a_delta;
    if (environmentTimer >= fConeProjectileEnvironmentTimer20a9de0.GetFloat()) {
        environmentTimer = 0.0f;
        const float radius = collisionShape->GetRadius();
        NiPoint3    start = data.location;
        bool        nearWater = false;
        float       waterHeight = 0.0f;
        float       waterDistance = FLT_MAX;
        if (parentCell->GetWaterHeight(start, waterHeight)) {
            waterDistance = fabsf(start.z + radius - waterHeight);
            nearWater = maxDistance >= waterDistance;
        }

        bhkWorld*   world = parentCell->GetbhkWorld();
        bhkPickData pick;
        g_collisionFilter21a3e00->SetLayerBitfield(static_cast<int>(COL_LAYER::kUnused1), kEnvironmentLayers);

        const ObjectRefHandle shooterHandle(shooter);
        const ObjectRefPtr    shooterRef(shooterHandle);
        const Actor*          actor = nullptr;
        if (shooterRef) {
            actor = shooterRef->formType == FormType::ActorCharacter ? static_cast<const Actor*>(shooterRef.get()) : nullptr;
        }
        const std::uint32_t filter = (actor ? actor->GetCollisionFilterInfo().GetSystemGroup() : g_collisionFilter21a3e00->GetNewSystemGroup()) << 16;

        const float    length = radius + maxDistance;
        const NiPoint3 way = NiPoint3(0.0f, 0.0f, -1.0f) * length;
        pick.rayInput.filterInfo = filter | static_cast<std::uint32_t>(COL_LAYER::kUnused1);
        pick.SetStart(ToHavok(start));
        pick.ray = ToHavok(way);

        hkpAllRayHitTempCollector collector;
        pick.SetCollector(&collector);
        bool hit = false;
        if (world->PickObject(pick)) {
            const hkpWorldRayCastOutput output = collector.hits._data[0];
            const hkpCollidable*        collidable = output.rootCollidable;
            const NiPoint3              hitLocation = start + output.hitFraction * way;
            // taken part by part: the shared operator- goes through a copy, which gives another order of the steps
            const NiPoint3              difference(start.x - hitLocation.x, start.y - hitLocation.y, start.z - hitLocation.z);
            const float                 distance = sqrtf(difference.SqrLength());
            if (!nearWater || distance <= waterDistance) {
                const NiPoint3            hitNormal = ToNiPoint3(output.normal);
                const hkpShapeCollection* collection = Function1051cc0(collidable);
                const std::uint32_t       shapeKey = collection ? collection->GetFirstKey() : hkpShapeRayCastOutput::kInvalidShapeKey;
                const BGSMaterialType*    material = GetMaterialAtImpact(nullptr, hitLocation, collidable, shapeKey);
                SpawnCollisionEffects(nullptr, hitLocation, hitNormal, material ? material->materialID : 0, true);
                flags &= ~kAddedVisualEffectOnGround;
                hit = true;
            }
        }
        if (!hit && nearWater) {
            start.z = waterHeight;
            BGSWaterCollisionManager::PlaySplashEffects((1.0f - (maxDistance - waterDistance) / maxDistance) * radius * fConeProjectileWaterScaleMult20a9e10.GetFloat(), start);
        }
    }
}

// Source exposure: mixed (the pinned image listing; the New Vegas and Fallout 4 sibling decompilations; community declarations; merged units of this project).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through the included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7e7c00 Explosion::RunLOSPick
// Adapted bodies: Explosion::RunLOSPick from the two siblings; the choice of the collision group from skyrim_shared/refs/ConeProjectile_7e2920.cpp; the choice of the collector from skyrim_shared/refs/ConeProjectile_7e2c80.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/explosion_o2_variant_od_oy_noo2_variant.cpp:816
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140faf550.cpp:201
// kUnk24: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there a mask, here the place of that bit
// blocked, hit: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// targetLocation, filter, collector, hitOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ObjectRefPtr, kBlockingLayers, toTarget, node, world, pick, actor, handle, owner, i: GUESS(low)
#include "Explosion_7e7c00.h"

using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// The layers that stand in the way of a blast.
constexpr std::uint64_t kBlockingLayers = 0x26206;

// guess: marks something that a blast can break.
constexpr std::uint32_t kUnk24 = 24;

// Casts a ray from the blast to the middle of the target and looks for something in between.
bool Explosion::RunLOSPick(NiPoint3 a_origin, TESObjectREFR* a_target)
{
    if (HasFlag(GetExplosionBase()->data.flags, BGSExplosionData::kIgnoreLOSCheck)) {
        return true;
    }

    NiAVObject* node = a_target ? a_target->Get3D2() : nullptr;
    if (a_target == g_actor31df300) {
        node = g_player3230778->Get3D1(false);
    }
    if (!node || node->worldBound.m_iRadiusAsInt == 0) {
        return false;
    }
    bhkWorld* const world = a_target->parentCell ? a_target->parentCell->GetbhkWorld() : nullptr;
    if (!world) {
        return false;
    }

    g_collisionFilter21a3e00->SetLayerBitfield(static_cast<int>(COL_LAYER::kUnused0), kBlockingLayers);
    const NiPoint3 targetLocation = node->worldBound.center;

    bhkPickData   pick;
    Actor* const  actor = a_target->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_target) : nullptr;
    std::uint32_t filter;
    if (actor && actor->GetCharController()) {
        filter = actor->GetCharController()->GetFilter().GetSystemGroup() << 16;
    } else {
        filter = g_collisionFilter21a3e00->GetNewSystemGroup() << 16;
    }
    a_origin += closestPointNormal * g_fExplosionLOSBufferDistance20a9d20.GetFloat();
    pick.rayInput.filterInfo = filter | static_cast<std::uint32_t>(COL_LAYER::kUnused0);
    pick.SetStart(ToHavok(a_origin));
    pick.SetEnd(ToHavok(targetLocation));

    hkpAllRayHitTempCollector collector;
    pick.allRayHitTempCollector = &collector;
    pick.allRayHitCollector = nullptr;
    pick.closestRayHitCollector = nullptr;
    bool blocked = false;
    world->PickObject(pick);
    for (std::int32_t i = 0; !blocked && i < collector.hits._size; ++i) {
        const hkpWorldRayCastOutput hit = collector.hits.GetAt(i);
        const NiPoint3              toTarget(targetLocation.x - a_origin.x, targetLocation.y - a_origin.y, targetLocation.z - a_origin.z);
        const NiPoint3              hitOffset = toTarget * hit.hitFraction;
        if (closestPointNormal.z >= -0.98 || sqrtf(hitOffset.SqrLength()) >= g_fExplosionLOSBuffer20a9ca8.GetFloat()) {
            const BSPointerHandle<TESObjectREFR> handle = hOwner;
            const ObjectRefPtr                   owner(handle);
            if (!owner || !HasFlag(owner->formFlags, kUnk24)) {
                blocked = true;
            }
        }
    }
    return !blocked;
}

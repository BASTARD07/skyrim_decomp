// Near miss: 73.5 alignment distance | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x697510 PlayerCharacter::Function697510
// Adapted bodies: none
#include "include/697510/PlayerCharacter_697510.h"

#include <cmath>
#include <xmmintrin.h>

// Starts the debris and explosion of a dismembered body part and builds its detached model node.
NiAVObject* PlayerCharacter::Function697510(
    std::uint32_t a_limb,
    NiAVObject* a_limbNode,
    const NiTransform* a_transform,
    bool a_spawnEffects)
{
    NiAVObject* result = nullptr;

    BGSBodyPartData* data = nullptr;
    if (bodyPartOverride != nullptr && this == g_actor31df300) {
        data = bodyPartOverride;
    }
    TESRace* const actorRace = race;
    if (data == nullptr && actorRace != nullptr) {
        data = actorRace->GetBodyPartData();
    }
    if (data == nullptr) {
        data = defaultBodyPartData;
    }
    if (data == nullptr) {
        return result;
    }

    if (parentCell == nullptr) {
        return result;
    }
    BGSBodyPart* const part = data->GetBodyPart(static_cast<int>(a_limb));
    if (part == nullptr) {
        return result;
    }
    if ((part->data.flags & 8) == 0) {
        return result;
    }

    if (a_spawnEffects) {
        if (part->data.explosion != nullptr) {
            SpawnExplosionData explodeData;
            explodeData.pExplosionBase = part->data.explosion;
            explodeData.pCell = parentCell;
            explodeData.Origin = a_transform->translate;
            explodeData.Rotation = a_limbNode->world.rotate;
            Explosion::SpawnExplosion(explodeData);
        }
        BGSDebris* const debris = static_cast<BGSDebris*>(part->data.explosionGenericDebris);
        if (debris != nullptr) {
            const std::uint8_t count = part->data.explosionGenericDebrisCount;
            if (count != 0) {
                const float debrisScale = part->data.explosionGenericDebrisScale;
                debris->SpawnDebris(parentCell, a_transform->translate, count, GetScale() * debrisScale);
            }
        }
    }

    if (part->explosionSpecialDebris.ModelName.HasValue() == 0 || a_limbNode == nullptr) {
        return result;
    }

    NiPointer<NiNode> model;
    LoadArgs args = { 0, 3, true, false, true, true };
    const char* const path = part->explosionSpecialDebris.GetModelPath();
    if (Functionfc92c0(path, model, args) == 0 && model.get() != nullptr) {
        NiCloningProcess cloning;
        NiAVObject* const cloned = static_cast<NiAVObject*>(model->Clone(cloning));

        NiTransform inverse;
        inverse.translate = NiPoint3(0.0f, 0.0f, 0.0f);
        Get3D2()->world.Invert(inverse);
        NiTransform transformed;
        transformed = inverse * a_limbNode->world;
        cloned->local = transformed;
        const __m128 scaleBits = _mm_load_ss(&part->data.explosionSpecialDebrisScale);
        const __m128 absScale = _mm_and_ps(scaleBits, _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)));
        cloned->local.scale = _mm_cvtss_f32(absScale);

        result = cloned;
    }
    return result;
}

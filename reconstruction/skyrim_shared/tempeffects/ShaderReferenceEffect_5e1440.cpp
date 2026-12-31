// Source exposure: mixed (the pinned image listing; community declarations and one body; sibling names of fnv_decomp; CrashLogger PDB names; run-time type information; merged units).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e1440 ShaderReferenceEffect::Function5e1440
// RaceUsesGeometryEmitter, a_reference, keyword, actor, race, emitter, root, extent, reference, isRootActor, isActivator: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "ShaderReferenceEffect_5e1440.h"

// Whether the reference is an actor of a race whose particles start from its geometry.
inline bool RaceUsesGeometryEmitter(const TESObjectREFR* a_reference)
{
    const Actor* const   actor = a_reference->formType == FormType::ActorCharacter ? static_cast<const Actor*>(a_reference) : nullptr;
    const TESRace* const race = actor ? actor->GetRace() : nullptr;
    if (race) {
        const BGSKeyword* const keyword = static_cast<const BGSKeyword*>(BGSDefaultObjectManager::GetSingleton()->GetObject(DEFAULT_OBJECT::kKeywordUseGeometryEmitter));
        return keyword && race->HasKeyword(keyword);
    }
    return false;
}

// Makes the emitter that fits the target of the effect and hands it to the particle shader.
BSParticleShaderObjectEmitter* ShaderReferenceEffect::Function5e1440(BSParticleShaderProperty* a_property)
{
    BSParticleShaderObjectEmitter* emitter = nullptr;
    NiAVObject* const              root = GetAttachRoot();
    if (controller && controller->GetUseParticleAttachExtent()) {
        const float extent = controller->GetParticleAttachExtent();
        emitter = new BSParticleShaderRayEmitter(extent);
    } else {
        const TargetPointer reference(target);
        if (reference) {
            const bool isRootActor = controller ? controller->GetIsRootActor() : false;
            const bool isActivator = reference->objectReference ? reference->objectReference->formType == kFormTypeActivator : false;
            if (isRootActor || isActivator) {
                if ((target.handle == g_playerHandle3230774.handle && (flags & kVisible) == 0) || RaceUsesGeometryEmitter(reference.get())) {
                    emitter = new BSParticleShaderGeometryEmitter();
                } else {
                    emitter = new BSParticleShaderCollisionEmitter();
                }
            } else if (root->AsGeometry()) {
                emitter = new BSParticleShaderGeometryEmitter();
            }
        }
    }
    if (emitter) {
        emitter->CollectObjects(root, static_cast<std::uint16_t>(effectData->sceneGraphEmitDepthLimit), 0, Function5e18b0);
        emitter->targetRoot = root;
        a_property->Function1533280(emitter);
        emitter->Function1534ef0();
    }
    return emitter;
}

// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_e_o2.cpp:601
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x49e410 TESPackage::GetPackageRadiusActorToRefTarget
// Adapted bodies: TESPackage::GetPackageRadiusActorToRefTarget (momusdigital/f4_decomp, CC0-1.0)
#include "TESPackage_49e410.h"

// The reference as an actor, or null when it is something else.
inline Actor* AsActor(TESObjectREFR* a_ref)
{
    return a_ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_ref) : nullptr;
}

// How near the actor has to come to its current target: a fixed distance for furniture and markers, else the value of the
// package's target, else the size of the target plus the actor's reach. Without a target, or with no distance found, the
// default radius.
float TESPackage::GetPackageRadiusActorToRefTarget(Actor* a_actor, bool) const
{
    constexpr std::int32_t kFurnitureRadius = 10;
    constexpr std::int32_t kMarkerRadius = 20;

    Actor* const      actor = AsActor(a_actor);
    const RefrPointer target(a_actor->GetCurrentTarget());
    std::int32_t      radius = 0;
    if (target) {
        if (target->Function2ffa40()) {
            radius = kFurnitureRadius;
        } else if (target->data.objectReference == g_form31df270 || target->data.objectReference == g_testCharacterBase31df268) {
            radius = kMarkerRadius;
        } else {
            // NOTE: original; the actor is not tested here although it is tested further down.
            const TESPackage* const package = actor->extraList.GetPackage();
            if (packData.packType == PACKAGE_PROCEDURE_TYPE::kInGameDialogue && package && package->packTarg) {
                radius = package->packTarg->GetTargValue();
            } else if (packTarg && procedureType != static_cast<std::int32_t>(PACKAGE_PROCEDURE_TYPE::kSpectator)) {
                radius = packTarg->GetTargValue();
            }
            if (!radius) {
                Actor* const targetActor = AsActor(target.get());
                if (!targetActor) {
                    radius = static_cast<std::int32_t>(target->Function2eeba0());
                    const FormType type = target->data.objectReference->formType;
                    if (type != FormType::Activator && type != FormType::Container && type != FormType::Static && type != FormType::StaticCollection && actor) {
                        const float reach = actor->Function6874a0();
                        radius += static_cast<std::int32_t>(reach);
                        float height = actor->Function687450() + actor->data.location.z - reach;
                        if (height > target->data.location.z) {
                            height -= target->data.location.z;
                            if (height < a_actor->GetBoundMax().z * 0.5f) {
                                radius += static_cast<std::int32_t>(a_actor->GetBoundMax().z * 0.5f);
                            }
                        }
                    }
                }
            }
        }
    }
    return radius ? static_cast<float>(radius) : g_minLocationRadius.value.f;
}

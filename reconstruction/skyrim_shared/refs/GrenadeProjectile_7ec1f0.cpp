// Source exposure: mixed (community declarations; sibling sources named by the origin check only; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the handle lookup and its pointer are copied from skyrim_shared/refs/BSPointerHandleLookup.h
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7ec1f0 GrenadeProjectile::Function7ec1f0
#include "GrenadeProjectile_7ec1f0.h"

// Records the impact of the grenade on a body; a grenade that an actor threw and that has no explosion range of its own then goes off after the actor's own delay at the latest.
void GrenadeProjectile::Function7ec1f0(ControllerBody1066240* a_body, const NiPoint3& a_point, const NiPoint3& a_direction)
{
    if (!a_body) {
        return;
    }

    if (Get3D(a_body)) {
        const ObjectRefHandlePtr owner(GetShooter());
        if (owner) {
            Actor* const actor = owner->formType == FormType::ActorCharacter ? static_cast<Actor*>(owner.get()) : nullptr;
            if (actor && GetExplosionProximity() == 0.0f) {
                const float delay = Function4202f0(&actor->actorValueOwner);
                if (GetExplosionTimer() > delay) {
                    explosionTimer = delay;
                }
            }
        }

        const NiPointer<TESObjectREFR> hit(TESObjectREFR::FindReferenceFor3D(Get3D(a_body)));
        BodyLink1048140* const link = a_body->Slot10();
        AddImpact(hit.get(), a_point, a_direction, link ? &link->collidable : nullptr, kNoIndex, false);
    }
}

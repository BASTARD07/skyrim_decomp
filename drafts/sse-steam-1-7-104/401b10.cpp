// Near miss: 91.48% | register-schedule
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, read through declaration lines only; CrashLogger PDB names and layouts; the merged units named in the header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// 0x401b10 LoadedAreaBound::ReturnCharacters
// Adapted bodies: WorldLock from bshavok/bhkRigidBody.h, with only the read path (MIT).
#include "include/401b10/LoadedAreaBound_401b10.h"

// Moves every character of the list whose box is not fully inside the bound back to a place inside it.
void LoadedAreaBound::ReturnCharacters(const hkAabb& a_bound, const hkArray<hkpWorldObject*>& a_entities, ahkpWorld* a_world)
{
    for (std::int32_t i = 0; i < a_entities._size; ++i) {
        hkpWorldObject* entity = a_entities._data[i];
        if (!entity->collidable.shape) {
            continue;
        }
        hkAabb aabb;
        {
            WorldLock lock(a_world->GetOwner(), WorldLockMode::kRead);
            a_world->broadPhase->GetAabb(&entity->collidable.broadPhaseHandle, aabb);
        }
        if (a_bound.Contains(aabb) && aabb.Overlaps(a_bound)) {
            continue;
        }
        if (entity->collidable.broadPhaseHandle.GetLayer() != kCharController) {
            continue;
        }
        TESObjectREFR* ref = TESHavokUtilities::FindCollidableRef(entity->collidable);
        if (!ref) {
            continue;
        }
        Actor* actor = ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(ref) : nullptr;
        if (actor) {
            NiPoint3 position(0.0f, 0.0f, 0.0f);
            PlaceInside(actor, actor->data.location, position);
            actor->SetPosition(position, true);
            if (actor->Function675310()) {
                actor->Function675310()->flags &= ~kStuckQuad;
            }
        }
    }
}

// Near miss: 81.35% | control-flow
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x757ef0 PlayerCharacter::Function757ef0
// Adapted bodies: none
#include "include/757ef0/PlayerCharacter_757ef0.h"

bool PlayerCharacter::Function757ef0(NiPoint3* a_out, TESObjectREFR* a_actor, bool a_useBone, bool a_flattenZ)
{
    NiPoint3 translation;
    translation.x = g_defaultTranslationX331c458;
    translation.y = g_defaultTranslationY331c45c;
    translation.z = g_defaultTranslationZ331c460;

    Value7023c0* const value = this->fieldF8->Function7023c0();
    NiPoint3 point;
    point.x = value->values[0];
    point.y = value->values[1];
    point.z = value->values[2];

    TESObjectREFR* const asActor = a_actor ? a_actor->AsActor() : nullptr;
    if (asActor) {
        const std::uint32_t state = asActor->postureFlags;
        if ((state & 0x3C000u) == 0x8000u
            || (state & 0x3C000u) == 0x10000u
            || (state & 0x3C000u) == 0x18000u
            || (state & 0x3C000u) == 0x20000u) {
            const float scale = a_actor->GetScale();
            if (scale != 0.0f) {
                const float invScale = 1.0f / scale;
                point.x *= invScale;
                point.y *= invScale;
            }
        }
    }

    if (a_flattenZ) {
        point.z = 0.0f;
    }

    if (a_useBone) {
        NiAVObject* const root = this->vtable->slot378(this, 0);
        NiAVObject* const bone = NiAVObject::GetBoneFromName(root, Function1544f0(), true);
        if (bone) {
            const NiMatrix3 rotation = bone->rotation;
            Functioneded80(rotation, translation, 1, &point, a_out);
            return true;
        }
        return false;
    }

    a_out->z = point.z;
    a_out->x = point.x;
    a_out->y = point.y;
    return true;
}

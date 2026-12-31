// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling sources; community headers; CrashLogger PDB names; the executable's run-time type information; merged units, among them one adapted from a Fallout 3 sibling body; what is labelled in the included headers).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GrenadeProjectile::AddImpact, GrenadeProjectile::ProcessBounce and Normalize7ece60 (two helpers there) from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_9_f5.cpp:453
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fb9600.cpp:95
// length, value, bits, exponent, mantissa, reflectedVelocity, axis, object, impact: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// updateData, a_ref, inverse, incoming: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7ece60 Normalize7ece60
// 0x7ec990 GrenadeProjectile::AddImpact
#include "GrenadeProjectile_7ec990.h"

// Scales a point to the length one; the zero point stays as it is. The root of the length comes from a table.
// Defined beside its caller, as in the cited sibling file, because the caller in the image relies on what this body leaves alone;
// the merged unmapped/support/Globals_7ece60 has the same function on a point type of its own, declared in no header.
void Normalize7ece60(NiPoint3& a_point)
{
    union
    {
        float         value;
        std::uint32_t bits;
    } length;
    float inverse;
    length.value = a_point.x * a_point.x + a_point.y * a_point.y + a_point.z * a_point.z;
    if (length.bits == 0) {
        inverse = 0.0f;
    } else {
        std::int16_t  exponent = static_cast<std::int16_t>((length.bits >> 23) - 127);
        std::uint32_t mantissa = length.bits & 0x7FFFFF;
        if (exponent & 1) {
            mantissa |= 0x800000;  // an odd exponent leaves a factor of two to the root
        }
        exponent >>= 1;
        length.bits = g_squareRoots331d980[mantissa >> 16] | ((exponent + 127) << 23);
        inverse = 1.0f / length.value;
    }
    a_point.x *= inverse;
    a_point.y *= inverse;
    a_point.z *= inverse;
}

// Puts the grenade beside the place it hit and sends it on in the mirrored direction.
inline bool GrenadeProjectile::ProcessBounce()
{
    if (!HasNoImpact()) {
        NiAVObject* object = Get3D2();
        ImpactData& impact = *impacts.item;
        object->Function104cc30(true, false);
        object->localTranslate = impact.desiredTargetLoc + impact.negativeVelocity * object->worldBoundRadius;
        NiUpdateData updateData = {};
        object->UpdateObjectUpwards(updateData);
        NiPoint3 reflectedVelocity = g_pointOrigin331c458;
        const NiPoint3 axis(object->worldRotate[0][1], object->worldRotate[1][1], object->worldRotate[2][1]);
        NiPoint3 incoming = axis * -1.0f;
        Normalize7ece60(incoming);
        Normalize7ece60(impact.negativeVelocity);
        reflectedVelocity = (impact.negativeVelocity * impact.negativeVelocity.Dot(incoming) - incoming) * 2.0f + incoming;
        reflectedVelocity *= GetBaseProjectile()->speed;
        object->Function404e40(reflectedVelocity, true);
    }
    return true;
}

// Records the first hit only. A grenade that hits an actor stops; one that hits something else at once bounces off.
ImpactData* GrenadeProjectile::AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, bool a_arg7)
{
    ImpactData* impact = nullptr;
    if (HasNoImpact() && CheckImpactTarget_8002d0(a_ref, a_collidable, this, data.objectReference)) {
        impact = Projectile::AddImpact(a_ref, a_targetLoc, a_velocity, a_collidable, a_arg6, a_arg7);
        if (impact) {
            if (a_ref && a_ref->As<Actor>()) {
                Get3D2()->Function404e40(g_pointOrigin331c458, true);
            } else if (livingTime == 0.0f) {
                ProcessBounce();
                flags |= kBounced;
            }
        }
    }
    return impact;
}

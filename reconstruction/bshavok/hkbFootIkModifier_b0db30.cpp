// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbFootIkModifier_b0db30.h, hkbContext_ad4a90.h and FreeFunction_3fa250.h, the sources named there; unmapped/support/FreeFunction_aa46d0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionaa46d0: from unmapped/support/FreeFunction_aa46d0.h, labelled there
// character, data, g_vector19ba670, hkQsTransform, hkbContext, hkbGeneratorOutput, kWorldFromModel, modelUpMS, setup: from bshavok/hkbContext_ad4a90.h, labelled there
// AngleOf, GetAxis, IsNear3, Normalize3, Rotate, SetProduct, SetShortestRotation: from bshavok/FreeFunction_3fa250.h, labelled there
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb0db30 hkbFootIkModifier_b0db30::AlignToGround
// CI hash: 0xb0db30 ?AlignToGround@hkbFootIkModifier_b0db30@@QEAAXAEBVhkbContext@@PEAVhkbRaycastInterface@@AEAVhkbGeneratorOutput@@M@Z
#include "hkbFootIkModifier_b0db30.h"

#include "../unmapped/support/FreeFunction_aa46d0.h"
#include "hkbContext_ad4a90.h"
#include "FreeFunction_3fa250.h"

// Turns the model so that its up axis follows the ground under the feet.
void hkbFootIkModifier_b0db30::AlignToGround(const hkbContext& a_context, hkbRaycastInterface* a_raycast, hkbGeneratorOutput& a_output, float a_share)
{
    if (a_share > 0.0f) {
        // First the normal of the ground, later the axis of the turn.
        hkVector4 direction = g_vector19ba670;
        const hkQsTransform& worldFromModel = *a_output.GetTrackData<hkQsTransform>(hkbGeneratorOutput::kWorldFromModel);
        FindGroundNormal(a_context, worldFromModel, a_raycast, direction);
        const hkVector4 modelUp = a_context.character->setup->data->modelUpMS;
        hkVector4 up;
        up.quad = Rotate(worldFromModel.rotation.vec.quad, modelUp.quad);
        Normalize3(up);
        if (!IsNear3(direction, up, 0.1f)) {
            hkQuaternion turn;
            SetShortestRotation(turn, up, direction);
            if (AngleOf(turn) > 0.0f) {
                GetAxis(turn, direction);
                Functionaa46d0(alignWithGroundRotation.vec.quad.m128_f32, direction.quad.m128_f32, AngleOf(turn) * a_share);
                hkQuaternion& rotation = a_output.GetTrackData<hkQsTransform>(hkbGeneratorOutput::kWorldFromModel)->rotation;
                SetProduct(rotation, alignWithGroundRotation, rotation);
            }
        }
    }
}

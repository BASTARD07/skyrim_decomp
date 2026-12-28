// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbFootIkDriver_ad4a90.h, hkbContext_ad4a90.h and FreeFunction_3fa250.h, the sources named there; unmapped/support/FreeFunction_aa46d0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionaa46d0: from unmapped/support/FreeFunction_aa46d0.h, labelled there
// character, data, g_vector19ba670, hkQsTransform, hkbContext, hkbGeneratorOutput, kWorldFromModel, modelUpMS, setup: from bshavok/hkbContext_ad4a90.h, labelled there
// AngleOf, GetAxis, IsNear3, Normalize3, Rotate, SetProduct, SetShortestRotation: from bshavok/FreeFunction_3fa250.h, labelled there
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xad4a90 hkbFootIkDriver::AlignToGround
// CI hash: 0xad4a90 ?AlignToGround@hkbFootIkDriver@@QEAAXAEBVhkbContext@@PEAVhkbRaycastInterface@@AEAVhkbGeneratorOutput@@AEBUhkbFootIkGains_ad4a90@@@Z
#include "hkbFootIkDriver_ad4a90.h"

#include "../unmapped/support/FreeFunction_aa46d0.h"
#include "hkbContext_ad4a90.h"
#include "FreeFunction_3fa250.h"

// Turns the model so that its up axis follows the ground under the feet.
void hkbFootIkDriver::AlignToGround(const hkbContext& a_context, hkbRaycastInterface* a_raycast, hkbGeneratorOutput& a_output, const hkbFootIkGains_ad4a90& a_gains)
{
    if (a_gains.groundRotationShare > 0.0f) {
        // First the normal of the ground, later the axis of the turn.
        hkVector4 direction = g_vector19ba670;
        const hkQsTransform& worldFromModel = *a_output.GetTrackData<hkQsTransform>(hkbGeneratorOutput::kWorldFromModel);
        FindGroundNormal(a_context, worldFromModel, a_raycast, direction);
        const hkVector4 modelUp = a_context.character->setup->data->modelUpMS;
        hkVector4 up;
        up.quad = Rotate(worldFromModel.rotation.vec.quad, modelUp.quad);
        Normalize3(up);
        if (!IsNear3(direction, up, 0.001f)) {
            hkQuaternion turn;
            SetShortestRotation(turn, up, direction);
            if (AngleOf(turn) > 0.0f) {
                GetAxis(turn, direction);
                Functionaa46d0(groundRotation.vec.quad.m128_f32, direction.quad.m128_f32, AngleOf(turn) * a_gains.groundRotationShare);
                hkQuaternion& rotation = a_output.GetTrackData<hkQsTransform>(hkbGeneratorOutput::kWorldFromModel)->rotation;
                SetProduct(rotation, groundRotation, rotation);
            }
        }
    }
}

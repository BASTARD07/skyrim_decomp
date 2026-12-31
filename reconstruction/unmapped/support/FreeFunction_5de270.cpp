// Source exposure: mixed (the pinned image listing; declarations in skyrim_shared/refs/BSPointerHandleLookup.h and unmapped/support/Owner21eab0_21eab0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5de270 ShaderReferenceEffect_5de270::ShaderReferenceEffect_5de270
// Adapted bodies: none.
#include "FreeFunction_5de270.h"

// Constructs a shader reference effect from a controller, sets initial flags, and requests addon models.
ShaderReferenceEffect_5de270::ShaderReferenceEffect_5de270(Controller_5de270* a_controller) :
    ReferenceEffect_5de270(a_controller),
    wornObject100(nullptr),
    effectShaderData110(nullptr),
    alphaTimer120(0.0f),
    addonAlpha124(1.0f),
    addonScale128(1.0f),
    effectShaderAge12C(0.0f),
    flags130(0),
    pushCount134(0)
{
    effectData108 = a_controller->GetEffectData();

    const BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_5de270>> targetRef(target38);
    if (targetRef.get() == g_player_5de270) {
        PlayerNode_5de270* playerNode = g_player_5de270->Get3D(false);
        if (playerNode != nullptr && (playerNode->flagsF4 & 1u) == 0) {
            flags130 |= 1u;
        } else {
            flags130 &= ~1u;
        }
    } else {
        flags130 &= ~1u;
    }

    if (!a_controller->GetAllowsEffect()) {
        flags130 |= 0x80u;
    }

    if (effectData108 != nullptr && effectData108->addonList118 != nullptr) {
        const AddonNode_5de270* node = effectData108->addonList118->GetHead();
        if (node != nullptr) {
            do {
                if (node->next08 == nullptr && node->item00 == nullptr) {
                    break;
                }
                ModelHandle_5de270 handle;
                DemandParams_5de270 params{0, 3, true, false, true, true};
                if (RequestModel_5de270(node->item00->modelPath08, &handle, &params) == 0) {
                    modelHandles078.PushMoved(static_cast<ModelHandle_5de270&&>(handle));
                }
                node = node->next08;
            } while (node != nullptr);
        }
    }
}

// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1578ad0 Function1578ad0
// Adapted bodies: none
#include "FreeFunction_1578ad0.h"

// Chooses blending and alpha test for a surface from its alpha property and its opacity.
void Function1578ad0(BSEffectShader*, const NiAlphaProperty* a_alphaProperty, const BSShaderProperty* a_property, bool a_alphaTest)
{
    std::uint8_t blend = 0;
    std::uint8_t test = 0;
    if (a_alphaProperty) {
        if (a_alphaTest && IsAlphaTested_1578ad0(a_alphaProperty)) {
            test = 1;
        }
        if (a_alphaProperty->GetAlphaBlending()) {
            blend = 1;
        }
    }

    if (a_property->alpha < 1.0f || blend) {
        if (blend) {
            if (GetSourceFactor_1578ad0(a_alphaProperty) == kSourceAlpha && GetDestinationFactor_1578ad0(a_alphaProperty) == kInverseSourceAlpha) {
                g_state157a5a0.SetBlendMode(kBlendNormal);
            } else if ((GetSourceFactor_1578ad0(a_alphaProperty) == kSourceAlpha && GetDestinationFactor_1578ad0(a_alphaProperty) == kOne) ||
                       (GetSourceFactor_1578ad0(a_alphaProperty) == kOne && GetDestinationFactor_1578ad0(a_alphaProperty) == kOne)) {
                g_state157a5a0.SetBlendMode(kBlendAdditive);
            } else if ((GetSourceFactor_1578ad0(a_alphaProperty) == kZero && GetDestinationFactor_1578ad0(a_alphaProperty) == kSourceColor) ||
                       (GetSourceFactor_1578ad0(a_alphaProperty) == kDestinationColor && GetDestinationFactor_1578ad0(a_alphaProperty) == kZero)) {
                g_state157a5a0.SetBlendMode(kBlendMultiply);
            } else if (GetSourceFactor_1578ad0(a_alphaProperty) == kSourceAlpha && GetDestinationFactor_1578ad0(a_alphaProperty) == kInverseDestinationAlpha) {
                g_state157a5a0.SetBlendMode(kBlendAdditive);
            } else if (GetSourceFactor_1578ad0(a_alphaProperty) == kDestinationColor && GetDestinationFactor_1578ad0(a_alphaProperty) == kInverseSourceAlpha) {
                g_state157a5a0.SetBlendMode(kBlendDestinationColor);
            }
        } else {
            g_state157a5a0.SetBlendMode(kBlendNormal);
        }
        g_state157a5a0.SetAlphaTest(test != 0);
    } else if (test) {
        g_state157a5a0.SetBlendMode(kBlendNone);
        g_state157a5a0.SetAlphaTest(true);
    } else {
        g_state157a5a0.SetBlendMode(kBlendNone);
    }
}

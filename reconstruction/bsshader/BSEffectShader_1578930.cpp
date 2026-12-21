// Source exposure: mixed (pinned image listing; CrashLogger PDB name; merged shadow-state layout).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1578930 BSEffectShader::SetAlphaTestRef
// Adapted bodies: none
#include "BSEffectShader_1578930.h"

namespace
{
constexpr float kInvByteMax = 1.0f / 255.0f;
}

// Scales the alpha property threshold by the material alpha, truncates to an unsigned 32-bit
// value, normalizes by 1/255, and updates the global shadow state threshold if changed.
void BSEffectShader::SetAlphaTestRef(const NiAlphaProperty* a_alphaProp, const BSShaderMaterial* a_material)
{
    const std::uint32_t scaled = static_cast<std::uint32_t>(
        static_cast<float>(a_alphaProp->alphaThreshold) * a_material->alpha);
    const float ref = static_cast<float>(scaled) * kInvByteMax;
    if (g_shadowState20cfc00.alphaThreshold != ref) {
        g_shadowState20cfc00.updateFlags |= RendererShadowState::kAlphaTestRefDirtyBit;
        g_shadowState20cfc00.alphaThreshold = ref;
    }
}

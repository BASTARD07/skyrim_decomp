// Source exposure: mixed (pinned image listing; CrashLogger PDB name; merged shadow-state layout).
// Code origin: original reconstruction from the pinned image listing; shadow-state layout follows BSShaderAccumulator_151ef40.h.
// SPDX-License-Identifier: CC0-1.0
// BSEffectShader, BSEffectShader::SetAlphaTestRef: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAlphaProperty, BSShaderMaterial, RendererShadowState, g_shadowState20cfc00: GUESS(low)
// alphaThreshold, alpha, updateFlags, unk00, unk04, kAlphaTestRefDirtyBit, kInvByteMax: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiAlphaProperty
{
    std::uint8_t unk00[0x32];     // 00
    std::uint8_t alphaThreshold;  // 32
};
static_assert(offsetof(NiAlphaProperty, alphaThreshold) == 0x32, "NiAlphaProperty::alphaThreshold offset");

struct BSShaderMaterial
{
    std::uint8_t unk00[0x30];  // 00
    float alpha;               // 30
};
static_assert(offsetof(BSShaderMaterial, alpha) == 0x30, "BSShaderMaterial::alpha offset");

struct RendererShadowState
{
    static constexpr std::uint32_t kAlphaTestRefDirtyBit = 0x200u;

    std::uint32_t updateFlags;  // 00
    std::uint8_t unk04[0xB4];   // 04
    float alphaThreshold;       // B8
};
static_assert(offsetof(RendererShadowState, updateFlags) == 0x00, "RendererShadowState::updateFlags offset");
static_assert(offsetof(RendererShadowState, alphaThreshold) == 0xB8, "RendererShadowState::alphaThreshold offset");

extern RendererShadowState g_shadowState20cfc00;

class BSEffectShader
{
public:
    void SetAlphaTestRef(const NiAlphaProperty* a_alphaProp, const BSShaderMaterial* a_material);  // compared: 0x1578930
};

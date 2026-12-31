// Source exposure: mixed (the pinned image listing; the sources of the included headers).
// Code origin: original; the listing and the declarations of the included headers only
// SPDX-License-Identifier: CC0-1.0
// Function1578ad0, BlendFactor_1578ad0, BlendMode_1578ad0, kOne, kZero, kSourceColor, kDestinationColor, kSourceAlpha, kInverseSourceAlpha, kInverseDestinationAlpha: GUESS(low)
// kBlendNone, kBlendNormal, kBlendAdditive, kBlendDestinationColor, kBlendMultiply, IsAlphaTested_1578ad0, GetField_1578ad0, GetSourceFactor_1578ad0, GetDestinationFactor_1578ad0: GUESS(low)
// a_shader, a_property, a_alphaProperty, a_alphaTest, a_mask, a_position, blend, test: GUESS(low)
// Every other name comes from the included headers and is labelled there.
#pragma once

#include <cstdint>

#include "bsshader/BSEffectShader_1557090.h"
#include "bsshader/BSParticleShader_157a5a0.h"

// How a color is weighted when it is mixed with the one behind it.
enum BlendFactor_1578ad0
{
    kOne = 0,
    kZero = 1,
    kSourceColor = 2,
    kDestinationColor = 4,
    kSourceAlpha = 6,
    kInverseSourceAlpha = 7,
    kInverseDestinationAlpha = 9
};

// The ways of mixing that the renderer knows.
enum BlendMode_1578ad0 : std::uint32_t
{
    kBlendNone = 0,
    kBlendNormal = 1,
    kBlendAdditive = 2,
    kBlendDestinationColor = 3,
    kBlendMultiply = 4
};

// Tells whether pixels below a threshold are left out.
inline bool IsAlphaTested_1578ad0(const NiAlphaProperty* a_property)
{
    return ((a_property->alphaFlags >> 9) & 1) != 0;
}

// Returns a group of bits from the flags of an alpha property.
inline std::uint16_t GetField_1578ad0(const NiAlphaProperty* a_property, std::uint16_t a_mask, std::uint16_t a_position)
{
    return (a_property->alphaFlags & a_mask) >> a_position;
}

// Returns the weight of the new color.
inline BlendFactor_1578ad0 GetSourceFactor_1578ad0(const NiAlphaProperty* a_property)
{
    return static_cast<BlendFactor_1578ad0>(GetField_1578ad0(a_property, 0x1E, 1));
}

// Returns the weight of the color behind.
inline BlendFactor_1578ad0 GetDestinationFactor_1578ad0(const NiAlphaProperty* a_property)
{
    return static_cast<BlendFactor_1578ad0>(GetField_1578ad0(a_property, 0x1E0, 5));
}

// Chooses blending and alpha test for a surface from its alpha property and its opacity.
void Function1578ad0(BSEffectShader* a_shader, const NiAlphaProperty* a_alphaProperty, const BSShaderProperty* a_property, bool a_alphaTest);  // compared: 0x1578ad0

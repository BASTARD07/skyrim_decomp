// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x41d990 Function41d990
// Adapted bodies: none
#include "FreeFunction_41d990.h"

// Scales and shifts a_index, subtracts from g_base41d990, multiplies by g_factor41d990, and calls Function1d6e40(0.0f, value).
float Function41d990(std::int32_t a_index)
{
    const float value = (g_base41d990 - (static_cast<float>(a_index) * g_scale41d990 + g_bias41d990)) * g_factor41d990;
    return Function1d6e40(0.0f, value);
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the statements follow the merged look-alike 0x441780.
// SPDX-License-Identifier: CC0-1.0
// 0x441890 Function441890
// CI hash: 0x441890 ?Function441890@@YAMIM_N0@Z
// Adapted bodies: the compared body, from the scaling steps of the merged FreeFunction_441780.cpp
#include "FreeFunction_441890.h"

// Scales a value by the factors that apply to its category index and to the two flags.
float Function441890(std::uint32_t a_index, float a_value, bool a_flagB, bool a_flagA)
{
    float value = a_value;
    if (a_index <= 4u) {
        float scaled = (a_flagA && a_index <= 2u) ? (g_multA_441780 * value) : value;
        if (a_flagB && a_index <= 2u) {
            scaled *= g_multB_441780;
        }
        value = scaled;
    }
    if (!a_flagB) {
        value *= g_multC_441780;
    }
    return value;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe4c750 Functione4c750
// Adapted bodies: none.
#include "FreeFunction_e4c750.h"

// Scale the input amount by the modifier and any enabled extra factor.
float Functione4c750(const Calculatione4c750* data)
{
    float result = data->input->amount / g_divisore4c750;
    const float multiplier = data->modifier->multiplier;
    if (multiplier != 1.0f)
        result *= multiplier;
    const Optionse4c750* options = data->options;
    if (options->flags & 4)
        result *= options->factor / g_divisore4c750;
    return result;
}

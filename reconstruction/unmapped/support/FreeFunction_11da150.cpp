// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11da150 Function11da150
// Adapted bodies: none.
#include "FreeFunction_11da150.h"

// Evaluate a scaled sample and return the updated result.
float Function11da150(void* context, float a, float b, float x, float y, float z, float scale)
{
    Sample_11da150 sample{g_initial_11da150, scale, x, y, z};
    Evaluate_11da150(context, &sample, a, b);
    return sample.result;
}

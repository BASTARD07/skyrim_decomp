// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe5c70 Functione5c70
// Adapted bodies: none.
#include "FreeFunction_e5c70.h"

// Forwards the shared global float value across four lanes to Helper_ef8a30.
void Functione5c70()
{
    const float value = g_scale_e5c70;
    Helper_ef8a30(&g_target_e5c70, value, value, value, value);
}

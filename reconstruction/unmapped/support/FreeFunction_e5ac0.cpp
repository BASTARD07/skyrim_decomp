// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe5ac0 Functione5ac0
// Adapted bodies: none.
#include "FreeFunction_e5ac0.h"

// Invokes Helper_ef8a30 on g_obj_e5ac0 with g_val_e5ac0 passed to all four float parameters.
void Functione5ac0()
{
    const float val = g_val_e5ac0;
    Helper_ef8a30(&g_obj_e5ac0, val, val, val, val);
}

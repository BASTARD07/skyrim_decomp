// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x33ebd0 Function33ebd0
// Adapted bodies: none
#include "FreeFunction_33ebd0.h"

// Writes g_const_1b5be38 when a_id matches g_singleton_3230778->idAFC, otherwise 0.0.
bool Function33ebd0(void* a_unused, std::uint32_t a_id, void* a_unused2, double* a_out)
{
    (void)a_unused;
    (void)a_unused2;
    *a_out = 0.0;
    *a_out = (a_id == g_singleton_3230778->idAFC) ? g_const_1b5be38 : 0.0;
    return true;
}

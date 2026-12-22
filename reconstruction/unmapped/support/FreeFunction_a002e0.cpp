// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa002e0 Functiona002e0
// Adapted bodies: none
#include "FreeFunction_a002e0.h"

// Calls Callee6dce10(g_mgr31a42f8, a_ctx, a_target) when a_target is non-null, else slot 0x10.
void Functiona002e0(Targeta002e0* a_obj, std::uint32_t a_val, void* a_ctx, void* a_target)
{
    if (a_target) {
        Callee6dce10(g_mgr31a42f8, a_ctx, a_target);
        return;
    }
    a_obj->Slot10(&g_data1995358, a_val, 2u);
}

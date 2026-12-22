// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa02570 Functiona02570
// Adapted bodies: none
#include "FreeFunction_a02570.h"

// Forwards non-null a_target to Function69d450, otherwise dispatches g_data_1995af0 through slot 0x10.
void Functiona02570(
    Obj_a02570* a_self,
    std::uint32_t a_val,
    void* a_ctx,
    void* a_target,
    bool a_flag)
{
    if (a_target != nullptr)
    {
        Function69d450(a_ctx, a_target, a_flag ? 1U : 0U);
    }
    else
    {
        a_self->vtbl->dispatch(a_self, &g_data_1995af0, a_val, 2U);
    }
}

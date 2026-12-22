// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe054f0 Functione054f0
// Adapted bodies: none
#include "FreeFunction_e054f0.h"

// Looks up a_src->field10 in a_ctx->ptrB8 when flags00 matches 0x50 and returns the node's ptr18.
void* Functione054f0(const Src_e054f0* a_src, const Ctx_e054f0* a_ctx)
{
    if ((a_src->flags00 & 0x50U) == 0U)
    {
        return nullptr;
    }

    Node_e054f0* node = Functione033a0(a_ctx->ptrB8, &a_src->field10);
    if (node == nullptr)
    {
        return nullptr;
    }
    return node->ptr18;
}

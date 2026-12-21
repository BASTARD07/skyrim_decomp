// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0xa96fb0 Functiona96fb0
// Adapted bodies: none
#include "FreeFunction_a96fb0.h"

// guess: Release the nested pointer and object via callback unk38, then clear unk28; return -2 if required pointers are null.
int Functiona96fb0(ContextA96fb0* ctx)
{
    if (ctx == nullptr || ctx->unk28 == nullptr || ctx->unk38 == nullptr)
    {
        return -2;
    }
    if (ctx->unk28->unk38 != nullptr)
    {
        ctx->unk38(ctx->unk40, ctx->unk28->unk38);
    }
    ctx->unk38(ctx->unk40, ctx->unk28);
    ctx->unk28 = nullptr;
    return 0;
}

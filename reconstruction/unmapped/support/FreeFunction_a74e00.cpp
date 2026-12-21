// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in header
// SPDX-License-Identifier: CC0-1.0
// 0xa74e00 Functiona74e00
// Adapted bodies: none
#include "FreeFunction_a74e00.h"

// Calls the imported flush function when the imported getter returns the address of marker70.
void Functiona74e00(Contexta74e00* ctx)
{
    if (ImportGeta74e00() == &ctx->marker70) {
        ImportFlusha74e00(ctx, ctx->size88, ctx->size88, ctx->cap90);
    }
}

// Source exposure: mixed (the pinned image listing; names from the included ScopedEffectFactory.h and ScopedCtx_147420.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x666d30 Function666d30
// Adapted bodies: none.
#include "FreeFunction_666d30.h"

// Allocates and constructs a DerivedEffect_666d30 instance under the 0x5F memory context tag.
DerivedEffect_666d30* Function666d30(Actor_666d30* a_caster, void* a_magicItem, void* a_effect)
{
    ScopedCtx_147420 ctx(0x5Fu);
    return new DerivedEffect_666d30(a_caster, a_magicItem, a_effect);
}

// Source exposure: mixed (the pinned image listing; names from the included leaves/ScopedEffectFactory.h, whose own labels cite CrashLogger PDB function boundaries and names; names from leaves/ScopedCtx_147420.h, which ScopedEffectFactory.h includes, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x5c51c0 Owner5c51c0::Function5c51c0
// CI hash: 0x5c51c0 ?Function5c51c0@Owner5c51c0@@SAPEAUDerived_5c51c0@@PEAX00@Z
// Adapted bodies: none.
#include "Owner5c51c0_5c51c0.h"

// Allocates and builds one effect from the three arguments, with the allocation context 0x5f held.
Derived_5c51c0* Owner5c51c0::Function5c51c0(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5c51c0(a, b, c);
}

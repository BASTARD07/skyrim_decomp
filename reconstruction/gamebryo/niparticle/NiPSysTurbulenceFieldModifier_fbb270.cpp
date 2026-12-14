// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfbb270 NiPSysTurbulenceFieldModifier::Functionfbb270
// Adapted bodies: none
#include "NiPSysTurbulenceFieldModifier_fbb270.h"

// Not compared on its own: Functionfbb270 runs it in place, and the compiler emits the vftable here.
NiPSysTurbulenceFieldModifier::NiPSysTurbulenceFieldModifier()
    : unk50(0)
{
    unk58 = -FLT_MAX;
    unk54 = 10000.0f;
}

NiPSysTurbulenceFieldModifier* NiPSysTurbulenceFieldModifier::Functionfbb270()
{
    MemoryScope scope;
    return new NiPSysTurbulenceFieldModifier;
}

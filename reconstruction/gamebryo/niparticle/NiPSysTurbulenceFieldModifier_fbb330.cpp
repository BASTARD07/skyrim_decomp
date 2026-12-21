// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfbb330 NiPSysTurbulenceFieldModifier::Functionfbb330
// CI hash: 0xfbb330 ??0NiPSysTurbulenceFieldModifier@@QEAA@PEAX00MEMM@Z
// Adapted bodies: none
#include "NiPSysTurbulenceFieldModifier_fbb330.h"

#include <cfloat>

// Builds the field modifier base first, then sets the derived vtable and
// the frequency fields, deriving the inverse frequency from the input.
NiPSysTurbulenceFieldModifier::NiPSysTurbulenceFieldModifier(
    void* a_arg2,
    void* a_arg3,
    void* a_arg4,
    float a_arg5,
    std::uint8_t a_arg6,
    float a_arg7,
    float a_frequency)
    : NiPSysFieldModifier(a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7)
{
    frequency = a_frequency;
    unk58 = -FLT_MAX;
    if (!(frequency >= 0.0001f)) {
        inverseFrequency = 10000.0f;
    } else {
        inverseFrequency = 1.0f / frequency;
    }
}

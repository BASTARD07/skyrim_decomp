// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f3680 Character::Function8f3680
// CI hash: 0x8f3680 ?Function8f3680@Character@@QEAAMXZ
// Adapted bodies: none
#include "Character_8f3680.h"

float Character::Function8f3680()
{
    const float other = Call8f1ad0();
    const float defensive = GetDefensiveMult();
    return Interpolate(defensive - other, gRangeLow20a2050, gRangeMid20a2068, gRangeHigh20a2080);
}

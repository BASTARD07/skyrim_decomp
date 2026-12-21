// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7dfda0 FlameProjectile::sub_140733A50
// CI hash: 0x7dfda0 ??0FlameProjectile@@QEAA@XZ
// Adapted bodies: none
#include "FlameProjectile_7dfda0.h"

// Constructs a FlameProjectile subobject, clears flag240, and sets its form type to 0x42.
FlameProjectile::FlameProjectile()
{
    flag240 = 0;
    formType = 0x42;
}

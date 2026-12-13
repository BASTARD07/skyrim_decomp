// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x203fb0 Obj203fb0::Function203fb0
// CI hash: 0x203fb0 ?Function203fb0@Obj203fb0@@QEBA_NPEBV1@@Z
// Adapted bodies: none.
#include "Obj203fb0.h"

// Compares this object's 0x20 bytes with another object's.
bool Obj203fb0::Function203fb0(const Obj203fb0* a_arg1) const
{
    const auto result = Callee15a9804(this, a_arg1, 0x20);
    return result != 0;
}

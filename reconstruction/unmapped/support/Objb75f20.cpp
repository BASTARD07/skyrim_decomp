// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xb743b0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xb75f20 Objb75f20::Functionb75f20
#include "Objb75f20.h"

// Tests both frames.
Boolb75f20 Objb75f20::Functionb75f20() const
{
    return first.IsOrthonormal(0.001f) && second.IsOrthonormal(0.001f);
}

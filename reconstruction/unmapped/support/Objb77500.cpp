// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xb743b0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xb77500 Objb77500::Functionb77500
#include "Objb77500.h"

// Tests both frames.
Boolb77500 Objb77500::Functionb77500() const
{
    return first.IsOrthonormal(0.001f) && second.IsOrthonormal(0.001f);
}

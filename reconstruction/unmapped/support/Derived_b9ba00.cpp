// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb9ba00 Derived_b9ba00::~Derived_b9ba00
// CI hash: 0xb9ba00 ??1Derived_b9ba00@@UEAA@XZ
#include "Derived_b9ba00.h"

// Empty destructor body lets member destructors release ref20 and items before Base_b9ba00 restores the vftable.
Derived_b9ba00::~Derived_b9ba00()
{
}

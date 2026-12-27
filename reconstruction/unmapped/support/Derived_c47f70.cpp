// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc47f70 Derived_c47f70::~Derived_c47f70
// CI hash: 0xc47f70 ??1Derived_c47f70@@UEAA@XZ
#include "Derived_c47f70.h"

// Empty destructor body lets member destructors clear b, a, and ref10 in reverse order.
Derived_c47f70::~Derived_c47f70()
{
}

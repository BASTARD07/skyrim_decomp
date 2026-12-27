// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xae02c0 Derived_ae02c0::~Derived_ae02c0
// CI hash: 0xae02c0 ??1Derived_ae02c0@@UEAA@XZ
#include "Derived_ae02c0.h"

// Empty destructor body lets member destructors release ref20 and items before Base_ae02c0 restores the vftable.
Derived_ae02c0::~Derived_ae02c0()
{
}

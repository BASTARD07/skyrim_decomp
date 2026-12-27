// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xae1460 Derived_ae1460::~Derived_ae1460
// CI hash: 0xae1460 ??1Derived_ae1460@@UEAA@XZ
#include "Derived_ae1460.h"

// Empty destructor body lets member destructors clear b and a in reverse order.
Derived_ae1460::~Derived_ae1460()
{
}

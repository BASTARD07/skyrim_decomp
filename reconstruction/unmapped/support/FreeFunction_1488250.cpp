// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1488250 Poly00::~Poly00
// CI hash: 0x1488250 ??1Poly00@@UEAA@XZ
// Adapted bodies: none
#include "FreeFunction_1488250.h"

// Release bound script lists under the policy lock before destroying the table.
Poly00::~Poly00()
{
    BSSpinLockGuard guard(lock);
    table.Clear(ClearScripts_1488250{});
}

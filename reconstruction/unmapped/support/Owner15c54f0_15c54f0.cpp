// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x15c54f0 Owner15c54f0::Function15c54f0
// CI hash: 0x15c54f0 ?Function15c54f0@Owner15c54f0@@SAXXZ
// Adapted bodies: none.
#include "Owner15c54f0_15c54f0.h"

#include "Area15f90c0.h"

// Passes the fixed area to the other function while the global pointer is null.
void Owner15c54f0::Function15c54f0()
{
    const Area15f90c0 area = { 1220.0f, 680.0f, 2620.0f, 1480.0f };
    if (!g_unk369acd8) {
        Function15f90c0(area);
    }
}

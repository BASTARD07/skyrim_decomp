// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x598c90 Function598c90
// Adapted bodies: none
#include "FreeFunction_598c90.h"

// Releases the global handle if active, resets it to -1, and invokes the follow-up routine.
void Function598c90()
{
    std::int64_t handle = g_handle20b43c0;
    if (handle != -1) {
        Helper5f6ab0(g_ctx32049c0, handle);
        g_handle20b43c0 = -1;
    }
    Helper5985d0();
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x152dc30 Function152dc30
// Adapted bodies: none.
#include "FreeFunction_152dc30.h"

// Clear pending state and flag any difference between mode three and the applied mode.
void Function152dc30()
{
    if (g_pending_152dc30) {
        g_pending_152dc30 = 0;
        g_flags_152dc30 |= 0x80;
    }
    if (g_mode_152dc30 != 3) {
        g_mode_152dc30 = 3;
        if (g_applied_152dc30 != 3)
            g_flags_152dc30 |= 4;
        else
            g_flags_152dc30 &= ~4u;
    }
    Update_152dc30();
}

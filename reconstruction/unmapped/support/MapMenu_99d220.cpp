// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x99d220 MapMenu::sub_1408E5900
// Adapted bodies: none
#include "MapMenu_99d220.h"

// Under TLS context 0x46, updates flag bit 2, toggles movie visibility, and dispatches mode 1 or 3.
void MapMenu::sub_1408E5900(bool a_enable)
{
    ScopedTls_99d220 guard(0x46);
    if (a_enable) {
        flags1C |= 4u;
        movie->SetVisible(1);
        g_mgrB_99d220->Dispatch(&g_ctxHolder_99d220->subB8, 1, nullptr);
    } else {
        flags1C &= ~4u;
        movie->SetVisible(0);
        g_mgrB_99d220->Dispatch(&g_ctxHolder_99d220->subB8, 3, nullptr);
    }
}

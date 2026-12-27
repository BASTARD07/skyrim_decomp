// Source exposure: mixed (CrashLogger PDB names; names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8f5ed0 FreeCameraState_8f5ed0::OnExitState
// CI hash: 0x8f5ed0 ?OnExitState@FreeCameraState_8f5ed0@@QEAAXXZ
// CrashLogger names 0x8f5ed0 FreeCameraState::OnExitState.
#include "FreeCameraState_8f5ed0.h"

// Removes the input sink, restores saved float globals, and updates cursor state if g_menuControls_8f5ed0 is non-null.
void FreeCameraState_8f5ed0::OnExitState()
{
    if (g_playerControls_8f5ed0)
        RemoveSink_8f5ed0(g_playerControls_8f5ed0, this ? &sink : nullptr, 0);
    g_curX_8f5ed0 = g_savedX_8f5ed0;
    g_curY_8f5ed0 = g_savedY_8f5ed0;
    if (g_menuControls_8f5ed0)
        UpdateCursor_8f5ed0(g_menuControls_8f5ed0, g_cursorParam1_8f5ed0, g_cursorParam2_8f5ed0);
}

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x101c660 State::Function101c660
// CI hash: 0x101c660 ?Function101c660@State@@QEAAXPEAUNiCamera@@I@Z
// Adapted bodies: none
#include "State_101c660.h"

// Look up or initialize cached camera state for a_camera and apply it with the camera viewport and flags.
void State::Function101c660(NiCamera* a_camera, std::uint32_t a_flags)
{
    CameraStateData* state = FindCameraState(a_camera, (a_flags & 1u) != 0);

    if (!state) {
        state = &g_defaultCameraState;
        BuildCameraStateData(state, a_camera, (a_flags & 1u) != 0, ((a_flags >> 9) & 1u) != 0);
    }

    ApplyCameraStateData(state, &a_camera->viewPort, a_flags);
}

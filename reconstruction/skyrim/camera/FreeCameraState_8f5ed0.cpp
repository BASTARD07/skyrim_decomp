// Source exposure: mixed (pinned image listing; authorized sibling hints; community name list).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// GetTranslation: Sibling source: fo4-private@1b765c70 src/Game/AI/Camera/FreeCameraState.cpp:25
// FreeCameraState, FreeCameraState::GetTranslation: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8f5ed0 FreeCameraState::OnExitState
#include "FreeCameraState_8f5ed0.h"

// OnExitState: the exit path returns the mover to its target, resets both zoom globals and then
// hands the camera state back to its owner.
void FreeCameraState::OnExitState()
{
    if (gCameraMover != nullptr) {
        ResetMoverDistance(gCameraMover, this != nullptr ? &translation : nullptr);
    }
    gZoomSpeed = 0.05f;
    gZoomTarget = 0.15f;
    if (gCameraState != nullptr) {
        SetZoomLimits(gCameraState, gMoverDistanceMin, gMoverDistanceMax);
    }
}

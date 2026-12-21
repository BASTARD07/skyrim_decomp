// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x665640 SceneGraph::SceneGraph
#include "SceneGraph_665640.h"

SceneGraph::SceneGraph()
    : customNearDistance(0.0f), customFarDistance(0.0f), useCustomNear(false), useCustomFar(false)
{
    SetCameraFOV(kDefaultCameraFOV, true, nullptr, false);
}

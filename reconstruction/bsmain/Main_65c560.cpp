// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x65c560 Main::Function65c560
// Adapted bodies: none
#include "Main_65c560.h"

// Allocates the menu scene graph and publishes it to the global pointer.
void Main::Function65c560()
{
    SceneGraph* sceneGraph = new SceneGraph("Menu", true, false);
    g_sceneGraph = sceneGraph;
}

// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: original, from the pinned image listing and community declarations; the start value of the global is read from the pinned image
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x971760 RaceSexMenu::Function971760
// Adapted bodies: none in this file; the included header names its own
// current: GUESS(low)
#include "RaceSexMenu_971760.h"

// At rest until the menu starts the first move. guess: the one definition belongs here, because this unit starts the moves; the header declares it for the others.
CameraMove g_cameraMove20bb890 = { 0, {}, {}, 0.0f, 0.0f, true };

// Sends the menu's camera to one of its two places, from the other one or from where a running move has brought it.
void RaceSexMenu::Function971760(bool a_second)
{
    if (!g_cameraMove20bb890.finished) {
        CameraPlace current;
        g_cameraMove20bb890.Function9737c0(current);
        g_cameraMove20bb890.Start(current, a_second ? g_cameraPlace3258520 : g_cameraPlace3258500, g_cameraMoveTime20bb830);
    } else {
        g_cameraMove20bb890.Start(a_second ? g_cameraPlace3258500 : g_cameraPlace3258520,
                                  a_second ? g_cameraPlace3258520 : g_cameraPlace3258500, g_cameraMoveTime20bb830);
    }
}

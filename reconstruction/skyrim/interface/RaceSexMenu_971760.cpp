// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: original, from the pinned image listing and community declarations; the start value of the global is read from the pinned image
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x971760 RaceSexMenu::Function971760
// Adapted bodies: none in this file; the included header names its own
// current: GUESS(low)
#include "RaceSexMenu_971760.h"

// At rest until the menu starts the first move. Defined here because the image keeps it on the 16-byte boundary that an
// object of this size gets where it is defined.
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

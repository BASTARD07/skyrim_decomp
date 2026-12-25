// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: original, from the listing and community declarations, except the copying members of NiPoint3, which follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x971760 RaceSexMenu::Function971760
// Adapted bodies: the copy constructor and operator= of NiPoint3, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT)
#include "RaceSexMenu_971760.h"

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

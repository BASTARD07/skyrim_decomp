// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x65c310 Main::Function65c310
// Adapted bodies: none
#include "Main_65c310.h"

void Main::Function65c310(bool a_arg)
{
    bool flag = a_arg;
    if (g_flag65c310) {
        flag = true;
    }
    if (g_ptr65c310) {
        Functioncf98d0(g_ptr65c310);
    }
    Functionceea80();
    if (flag) {
        Functionce3a50(&g_timeManager65c310);
        std::int64_t delta = Functionce8430(&g_timeManager65c310) - g_timeManager65c310.unk08;
        Functionce36b0(&g_timeManager65c310, static_cast<std::int64_t>(static_cast<double>(delta) / static_cast<double>(g_freq65c310)));
        if (g_playerControls65c310) {
            Function7ae910(g_playerControls65c310);
        }
    } else {
        if (g_playerControls65c310) {
            Function7ae8b0(g_playerControls65c310);
        }
        Functionce3ab0(&g_timeManager65c310);
    }
    Function57f8c0(flag);
    field13 = flag;
}

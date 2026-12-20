// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x747490 TESObjectREFR::Function747490
// Adapted bodies: none.
#include "TESObjectREFR_747490.h"

void TESObjectREFR::Function747490(void* a_second, std::uint32_t a_third)
{
    void* first = Function69dcd0(a_second);
    void* second = Function69dcd0(this);
    const std::uint32_t index = Function3a4e00(second, first);
    if (index != a_third) {
    Event747490 event;
    Function530990(&event, this, a_second, g_table747490[a_third], g_table747490[index]);
    void* manager = Function36dc90();
    Function5339b0(manager, g_global747490, &event);
    Data747490 data{first, a_third, index};
    Function76cb10(Function76f150(), &data);
    }
}

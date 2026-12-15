// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f6340 TESObjectREFR::sub_14029BBF0
// Adapted bodies: none
#include "TESObjectREFR_2f6340.h"

// When the manager global and the object at offset 0x40 exist, dispatch on
// the virtual slot at 0xE8 and the argument; with no argument, also run the
// extra handler when the object's type byte is 0x1D.
void TESObjectREFR::sub_14029BBF0(void* a_arg)
{
    if (!g_unk21A05A8) {
        return;
    }
    if (!unknown40) {
        return;
    }
    if (Slot1D()) {
        if (a_arg) {
            g_unk21A05A8->Function4c96a0(this);
        } else {
            g_unk21A05A8->Function4c9730(this);
        }
    }
    if (!a_arg && unknown40->unknown1A == 0x1D) {
        g_unk21A05A8->Function4c9c70(this);
    }
}

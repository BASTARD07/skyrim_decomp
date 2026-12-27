// Source exposure: mixed (the pinned image listing and its run-time type information; through NiFormArray.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x673760 IdleOwner673760::HasIdle
// CI hash: 0x673760 ?HasIdle@IdleOwner673760@@QEAA_NPEAVTESIdleForm@@@Z
// Adapted bodies: none
#include "IdleOwner673760.h"

// Tells whether one of the two idle lists of the action holds the topmost parent of an idle.
bool IdleOwner673760::HasIdle(TESIdleForm* a_idle)
{
    if (a_idle) {
        while (a_idle->parent) {
            a_idle = a_idle->parent;
        }
        const TESForm* const root = a_idle;
        ActionIdles* const idles = g_idleRegistry21a05f0->Function3b8da0(action);
        if (idles) {
            for (std::uint32_t i = 0; i < idles->unk00.used; ++i) {
                if (idles->unk00.GetFormAt(i) == root) {
                    return true;
                }
            }
            for (std::uint32_t i = 0; i < idles->unk20.used; ++i) {
                if (idles->unk20.GetFormAt(i) == root) {
                    return true;
                }
            }
        }
    }
    return false;
}

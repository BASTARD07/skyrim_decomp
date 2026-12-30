// Source exposure: mixed (the pinned image listing; through the header, community declarations, CrashLogger PDB names, names from the FO4 symbol files of sibling builds and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f00a0 AIProcess::~AIProcess
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// CI hash: 0x6f00a0 ??1AIProcess@@QEAA@XZ
// Adapted bodies: none
#include "AIProcess_6f00a0.h"

// Takes the levels apart from the one of actors close to the player down to the one every process has, then the package and the
// cached values. The lists, the equipped forms and the queue go with the object.
AIProcess::~AIProcess()
{
    if (high) {
        if (g_player3230778 && g_player3230778->currentProcess == this) {
            // NOTE: original asks and makes no use of the answer.
            g_dataHandler219ded8->IsClearingData();
        }
        Function6f4b40();
        delete high;
        high = nullptr;
    }
    if (middleHigh) {
        Function71a600(middleHigh);
        Function7211e0();
        delete middleHigh;
        middleHigh = nullptr;
    }
    if (middleLow) {
        delete middleLow;
        middleLow = nullptr;
    }
    currentPackage.Clear();
    Function71a3b0();
    if (cachedValues) {
        delete cachedValues;
        cachedValues = nullptr;
    }
}

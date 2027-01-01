// Source exposure: mixed (pinned image listing and shared project headers with CommonLibSSE-NG declarations and lock routines, run-time type information, sibling code and names, 2013 symbol map and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x116ba60 Obj116ba60::Function116ba60
// Adapted bodies: none in this unit. The included lock helpers are credited in their own headers and units.
// CI hash: 0x116ba60 ?Function116ba60@Obj116ba60@@QEAA_NPEAVIMenu@@AEAV?$BSTArrayIterator@V?$GPtr@VIMenu@@@@@@@Z
#include "Obj116ba60.h"

// Leave the caller's position unchanged unless the menu is on the stack.
bool Obj116ba60::Function116ba60(IMenu* target, Position& result)
{
    AcquireSpinLock1169700(g_spinLock333b050);
    bool found = false;
    for (Position pos = stack.Begin(); !found && stack.QSize() && pos != stack.End(); ++pos) {
        if ((*pos)._ptr == target) {
            result = pos;
            found = true;
        }
    }
    g_spinLock333b050.Unlock();
    return found;
}

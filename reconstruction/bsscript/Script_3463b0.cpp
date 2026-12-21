// Source exposure: mixed (community declarations; 2013 map names; the pinned image listing; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; reduced declaration views.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3463b0 Script::ClearAllProfilerTimers
// CI hash: 0x3463b0 ?ClearAllProfilerTimers@Script@@SAXXZ
// Adapted bodies: none
#include "Script_3463b0.h"

// Resets the profiler timer of every loaded script; the visitor can end the walk early.
void Script::ClearAllProfilerTimers()
{
    TESDataHandler* handler = TESDataHandler::singleton;
    if (handler) {
        for (BSTArrayIterator<TESForm*> it = handler->formArrays[kScriptFormType].Begin();
             it != handler->formArrays[kScriptFormType].End();) {
            if (ClearProfilerTimersFunctor(static_cast<Script&>(**it)) != kKeepVisiting) {
                it = handler->formArrays[kScriptFormType].End();
            } else {
                ++it;
            }
        }
    }
}

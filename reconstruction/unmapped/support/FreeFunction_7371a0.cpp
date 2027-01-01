// Source exposure: mixed (community declarations, 2013 map names and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7371a0 Function7371a0
// Adapted bodies: none
#include "FreeFunction_7371a0.h"

// Records the name of every loaded footstep; the walk would end early if the recording function asked for it, which it never does.
void Function7371a0(Obj737040*)
{
    AutoMemContext context(kFootstepContext);
    TESDataHandler* handler = TESDataHandler::singleton;
    for (BSTArrayIterator<TESForm*> it = handler->formArrays[kFootstepFormType].Begin();
         it != handler->formArrays[kFootstepFormType].End();) {
        if (Function_737270(reinterpret_cast<Obj737270&>(**it)) != kKeepVisiting) {
            it = handler->formArrays[kFootstepFormType].End();
        } else {
            ++it;
        }
    }
}

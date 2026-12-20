// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x358700 GameFunctions::PickIdle
// Adapted bodies: none
#include "GameFunctions_358700.h"

// Asks the object at 0x21a05f0 to act for the calling actor and the reference its process names.
// Succeeds whether or not that returns something.
bool GameFunctions::PickIdle(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                             ScriptLocals*, double&, std::uint32_t&)
{
    Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
    if (actor && actor->currentProcess) {
        const ObjectRefHandlePtr target(actor->currentProcess->Function6e9700());
        if (g_shutdownTarget21a05f0->Function3b91d0(actor, target.get(), nullptr)) {
            return true;
        }
    }
    return true;
}

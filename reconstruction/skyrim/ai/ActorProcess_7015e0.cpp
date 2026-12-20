// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7015e0 ActorProcess::GetReanimator
// Adapted bodies: none
#include "ActorProcess_7015e0.h"

Actor* ActorProcess::GetReanimator()
{
    Actor* result = nullptr;
    if (high) {
        const ActorHandle& handle = high->reanimateCaster;
        NiPointer<Actor> caster;
        BSPointerHandleManagerInterface<Actor>::GetSmartPointer(handle, caster);
        __nop();  // NOP: matches post-call EH state boundary
        result = caster.get();
    }
    return result;
}

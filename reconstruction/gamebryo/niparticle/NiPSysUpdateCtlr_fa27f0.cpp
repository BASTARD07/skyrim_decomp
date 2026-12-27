// Source exposure: mixed (the pinned image listing; community headers; a CrashLogger PDB name; F3 and F4 sibling names in the header's resemblance credits only).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa27f0 NiPSysUpdateCtlr::Update
// CI hash: 0xfa27f0 ?Update@NiPSysUpdateCtlr@@UEAAXAEAUNiUpdateData@@@Z
// Adapted bodies: none known.
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "NiPSysUpdateCtlr_fa27f0.h"

// Advances the particle system this controller is attached to. The key range is opened for the scaled time and emptied again afterwards.
void NiPSysUpdateCtlr::Update(NiUpdateData& a_data)
{
    SetCycleType(kClamp);
    loKeyTime = -FLT_MAX;
    hiKeyTime = FLT_MAX;

    NiPSysEmitterCtlr* emitterCtlr = nullptr;
    NiPSysEmitter*     emitter = nullptr;
    for (NiTimeController* controller = target->controllers; controller; controller = controller->next) {
        if (NiObject::IsKindOf(&g_niPSysEmitterCtlrRTTI, controller)) {
            emitterCtlr = static_cast<NiPSysEmitterCtlr*>(controller);
            emitter = emitterCtlr->modifier;
            break;
        }
    }

    // A looping emitter that was not updated for longer than its particles live has nothing to catch up on.
    if (lastTime != -FLT_MAX && emitterCtlr && emitterCtlr->GetCycleType() == kLoop && a_data.time - lastTime > emitter->lifeSpan) {
        lastTime = a_data.time;
    }

    const bool skip = ShouldSkipUpdate(a_data.time);
    loKeyTime = 0.0f;
    hiKeyTime = 0.0f;
    if (target && !skip) {
        static_cast<NiParticleSystem*>(target)->UpdateSystem(scaledTime);
    }
}

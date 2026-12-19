// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6d3c80 Actor_6d3c80::SetRefraction_14062F480
// ApplyRefraction: GUESS(low)
// Adapted bodies: none
#include "Actor_6d3c80.h"

// Applies refraction to the 3D scene graph and extra data list after clamping enable when power is non-positive.
static void ApplyRefraction(Actor_6d3c80* a_actor, bool a_enable, float a_power, float a_refraction)
{
    if (a_enable && !(a_power > 0.0f)) {
        a_enable = false;
    }
    a_actor->Get3D2()->SetRefraction(a_enable, a_power, false);
    ExtraDataList_6d3c80* list = &a_actor->extraList;
    if (list) {
        list->SetRefraction(a_enable, a_refraction);
    }
}

// Applies refraction power to the actor's 3D object and records the refraction state in its extra data list.
void Actor_6d3c80::SetRefraction_14062F480(bool a_enable, float a_refraction)
{
    float power = a_refraction;
    if (a_enable && !(a_refraction > 0.0f) && currentProcess) {
        power = currentProcess->GetRefractionPower();
    }
    ApplyRefraction(this, a_enable, power, a_refraction);
}

// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x7a9e60 MovementPlannerAgentWarp::Func12_1407013C0
// Adapted bodies: none
#include "MovementPlannerAgentWarp_7a9e60.h"

void MovementPlannerAgentWarp::Func12_1407013C0(MovementSource15290b0* a_source)
{
    Function7aa5f0();
    LastFailureLocation.Function11b81e0(a_source);
    WarpLocation.Function11b81e0(a_source);
    a_source->Slot01(&fWarpTimer);

    std::uint32_t formId;
    a_source->Slot12(&formId);
    TESForm* form = TESForm::LookupByID(formId);
    TESForm* selected = nullptr;
    if (form && form->formType == 0x3E)
    {
        selected = form;
    }
    pActor = selected;

    std::uint32_t state;
    a_source->Slot04(&state);
    eState = state;
    a_source->Slot04(&uiPathFailureCount);
    if (eState == 2)
    {
        eState = 1;
    }
}

// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4d7130 Pathing::Function4d7130
// Adapted bodies: none
#include "Pathing_4d7130.h"

// The form ID of the reference the global handle names, or zero when the handle is empty or names the actor at 0x31df300.
std::uint32_t Pathing::Function4d7130() const
{
    std::uint32_t formID = 0;
    RefrPointer17ebe0 refr(g_handle3230770);
    if (refr && refr.get() != g_actor31df300) {
        formID = refr->formID;
    }
    return formID;
}

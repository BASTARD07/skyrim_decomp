// Source exposure: mixed (pinned image and cited public declarations; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7f300 NiLookAtController::Functionf7f300
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// NiTimeController, NiLookAtController, NiObject, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController::CopyMembers: GUESS(low); direct base call observed at 0xEF7CF0
// lookAtFlags, lookAt, Functionf7f300: GUESS(low)
#include "NiLookAtController_f7f300.h"

void NiLookAtController::Functionf7f300(NiLookAtController* a_dest, NiCloningProcess& a_cloning)
{
    NiTimeController::CopyMembers(a_dest, a_cloning);
    std::uint16_t flags = lookAtFlags;
    a_dest->lookAtFlags = flags;
    if (lookAtFlags & 1) {
        a_dest->lookAtFlags = static_cast<std::uint16_t>(flags | 1);
    } else {
        a_dest->lookAtFlags = static_cast<std::uint16_t>(flags & 0xFFFE);
    }
    a_dest->lookAtFlags = static_cast<std::uint16_t>(a_dest->lookAtFlags ^ ((a_dest->lookAtFlags ^ lookAtFlags) & 0x6));
    a_dest->lookAt = lookAt;
}

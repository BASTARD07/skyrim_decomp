// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1081250 bhkRigidBodyT::SaveBinary
// Adapted bodies: none
#include "bhkRigidBodyT_1081250.h"

void bhkRigidBodyT::SaveBinary(NiStream& a_stream)
{
    bool wasLocked;
    RigidBodyWorldState* state = LockBody(&wasLocked);
    state->pos50 = pos50;
    const RigidBodyTransformBlock rot = rot40;
    state->rot60 = rot;
    SaveRigidBodyBase(a_stream);
    UnlockBody(wasLocked);
}
